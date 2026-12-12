#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08ab3670(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[7] == 0u); ctx.r[9] = ctx.r[6] + 0u; if (_take) { goto L_08ab36e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[10] = ctx.r[5] << 2;
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[11] = ctx.r[6] & 0x0004u; if (_take) { goto L_08ab36e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = ctx.r[10] + ctx.r[2];
    ctx.r[7] = ctx.r[9] + 0u;
    { bool _take = (ctx.r[11] != 0u); ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); if (_take) { goto L_08ab36cc; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(40));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08ab6fa8(ctx); return; }
L_08ab36cc:;
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504)); ctx.r[31] = 0x08ab36d8u; sub_08aac908(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab36e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(37);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab36f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-448);
    g_mem->write32(ctx.r[29] + uint32_t(408), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(436), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(432), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(428), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(424), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(420), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(416), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(412), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(404), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(400), ctx.r[16]); if (_take) { goto L_08ab39c8; } }
    { bool _take = (int32_t(ctx.r[6]) <= 0); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ab39cc; } }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[6]);
    { ctx.r[6] = 0u + uint32_t(400); ctx.r[31] = 0x08ab3748u; sub_08b2b5b4(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[7] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[8]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab378c; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[9] = 0u + 0u;
L_08ab3760:;
    { bool _take = (int32_t(ctx.r[7]) > 0); ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0)); if (_take) { goto L_08ab3990; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = ctx.r[7] << 2;
L_08ab3770:;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_08ab377c:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_08ab3780:;
    { bool _take = (ctx.r[9] != ctx.r[8]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08ab3760; } }
    ctx.r[5] = ctx.r[7] + 0u;
L_08ab378c:;
    ctx.r[23] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    ctx.r[30] = 0x08c00000u;
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[7]);
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[30] + uint32_t(-2544);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(76);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ab37b8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08ab39fc; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab37d4u; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    g_mem->write32(ctx.r[18] + uint32_t(12), 0u);
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(100));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[16] = ctx.r[3] + uint32_t(72);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4)); if (_take) { goto L_08ab3814; } }
    ctx.r[5] = 0u + 0u;
L_08ab3804:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08ab3804; } }
    ctx.r[7] = ctx.r[5] + 0u;
L_08ab3814:;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[7] << 2;
    ctx.r[6] = ctx.r[30] + uint32_t(-2544);
    ctx.r[7] = 0u + uint32_t(93);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab382cu; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08ab39fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[16] == ctx.r[3]); ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); if (_take) { goto L_08ab3854; } }
L_08ab3848:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08ab3848; } }
L_08ab3854:;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[30] + uint32_t(-2544);
    ctx.r[7] = 0u + uint32_t(98);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3868u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08ab39fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[4]) <= 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ab3a18; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08ab3880:;
    ctx.r[3] = ctx.r[19] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[22] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[22] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(28));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08ab3a0c; }
    ctx.r[21] = 0u + 0u;
    { ctx.r[20] = 0u + 0u; goto L_08ab38bc; }
L_08ab38a8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(28));
L_08ab38ac:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(4); if (_take) { goto L_08ab3a04; } }
L_08ab38bc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[3] = ctx.r[3] & 0x0080u;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(28)); goto L_08ab38ac; }
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[9]) > 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ab3b0c; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
L_08ab38e8:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    ctx.r[9] = ctx.r[9] << 2;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[5] + ctx.r[9];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
    ctx.r[5] = 0u | 0x9c40u;
    ctx.r[6] = ctx.r[30] + uint32_t(-2544);
    ctx.r[7] = 0u + uint32_t(145);
    ctx.r[8] = 0u + 0u;
    { ctx.r[16] = ctx.r[16] + ctx.r[9]; ctx.r[31] = 0x08ab3918u; sub_08aeebec(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[3] = ctx.r[17] << 2; if (_take) { goto L_08ab39fc; } }
    ctx.r[7] = g_mem->read32(ctx.r[22] + uint32_t(168));
    ctx.r[2] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
L_08ab3944:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(44));
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(-1); if (_take) { goto L_08ab38a8; } }
L_08ab3968:;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab3968; } }
    { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(28)); goto L_08ab38ac; }
L_08ab3990:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[3] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ab39b4; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_08ab3780; }
L_08ab39ac:;
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08ab377c; } }
L_08ab39b4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    if (ctx.r[4] != ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08ab39ac; }
    { ctx.r[2] = ctx.r[7] << 2; goto L_08ab3770; }
L_08ab39c8:;
    ctx.r[2] = 0u + uint32_t(37);
L_08ab39cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(436));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(432));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(428));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(424));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(420));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(416));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(412));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(408));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(404));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(400));
    { ctx.r[29] = ctx.r[29] + uint32_t(448); return; }
L_08ab39fc:;
    { ctx.r[2] = 0u + uint32_t(44); goto L_08ab39cc; }
L_08ab3a04:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08ab3a0c:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ab3880; }
L_08ab3a18:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[20] = 0u + 0u; if (_take) { goto L_08ab3b04; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[16] = 0u + uint32_t(10000);
    ctx.r[22] = 0u + uint32_t(-1);
L_08ab3a30:;
    ctx.r[21] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[4] + ctx.r[21];
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[19] + 0u;
L_08ab3a48:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[4] != ctx.r[16]); ctx.r[5] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08ab3a48; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[30] + uint32_t(-2544);
    ctx.r[7] = 0u + uint32_t(191);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3a80u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ab39fc; } }
    ctx.r[3] = ctx.r[19] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(10000);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08ab3aa0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08ab3ab4; } }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_08ab3ab4:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    if (ctx.r[5] != ctx.r[7]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08ab3aa0; }
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[22]);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[30] + uint32_t(-2544);
    ctx.r[7] = 0u + uint32_t(218);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3ae8u; sub_08aee3fc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[3] = ctx.r[4] + ctx.r[21];
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[17]); if (_take) { goto L_08ab3a30; } }
L_08ab3b04:;
    { ctx.r[2] = 0u + 0u; goto L_08ab39cc; }
L_08ab3b0c:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08ab3b3c; } }
L_08ab3b1c:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[17] == ctx.r[9]); ctx.r[3] = ctx.r[17] << 2; if (_take) { goto L_08ab38e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab3b1c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08ab3944; }
L_08ab3b3c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { ctx.r[3] = 0u + 0u; goto L_08ab3944; }
}

void sub_08ab3b48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ab3b98; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[7] + uint32_t(0), 0u); if (_take) { goto L_08ab3b8c; } }
    ctx.r[3] = 0u + 0u;
L_08ab3b78:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab3b78; } }
    if (ctx.r[3] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08ab3ba8; }
L_08ab3b8c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ab3b90:;
    ctx.r[2] = 0u + uint32_t(90);
    if (ctx.r[3] != 0) { ctx.r[2] = 0u; }
L_08ab3b98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ab3b9c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab3ba8:;
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab3bdc; } }
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08ab3c10; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[4] == ctx.r[3]) { ctx.r[4] = 0u + 0u; goto L_08ab3be0; }
L_08ab3bc4:;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[4] = ctx.r[3] + uint32_t(-4); goto L_08ab3c14; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ab3bc4; } }
    ctx.r[2] = 0u + 0u;
L_08ab3bdc:;
    ctx.r[4] = 0u + 0u;
L_08ab3be0:;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]); if (_take) { goto L_08ab3b8c; } }
    if (ctx.r[6] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ab3b90; }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ab3bf8u; sub_08ab67a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ab3b9c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(90);
    { if (ctx.r[3] != 0) { ctx.r[2] = 0u; } goto L_08ab3b9c; }
L_08ab3c10:;
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
L_08ab3c14:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[4] + 0u; if (_take) { goto L_08ab3be0; } }
    { ctx.r[2] = 0u + 0u; goto L_08ab3bdc; }
}

void sub_08ab3c24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ab3c60; } }
L_08ab3c40:;
    ctx.r[17] = 0u + 0u;
L_08ab3c44:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08ab3c48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab3c60:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[2] ^ 0x002fu;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[2] + ctx.r[5];
L_08ab3c74:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(47);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = (0u < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08ab3c90; } }
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] != 0u); ctx.r[3] = 0u + uint32_t(47); if (_take) { goto L_08ab3d10; } }
L_08ab3c90:;
    ctx.r[16] = ctx.r[4] + 0u;
L_08ab3c94:;
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ab3ca4; } }
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08ab3ca4:;
    { /* nop */ ctx.r[31] = 0x08ab3cacu; sub_08af8384(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab3c40; } }
    if (ctx.r[17] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32)); goto L_08ab3d4c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    if (ctx.r[2] == ctx.r[4]) { ctx.r[17] = 0u + 0u; goto L_08ab3c44; }
    { bool _take = (int32_t(ctx.r[3]) <= 0); /* nop */ if (_take) { goto L_08ab3d28; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ab3c44; } }
    ctx.r[5] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = 0u + 0u;
L_08ab3cec:;
    { bool _take = (ctx.r[5] == ctx.r[3]); /* nop */ if (_take) { goto L_08ab3d28; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab3cec; } }
    { ctx.r[17] = 0u + 0u; goto L_08ab3c44; }
L_08ab3d08:;
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ab3ca4; } }
L_08ab3d10:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[6] = (0u < ctx.r[2]) ? 1u : 0u; if (_take) { goto L_08ab3d08; } }
    { /* nop */ goto L_08ab3c94; }
L_08ab3d28:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[4] + uint32_t(-4); if (_take) { goto L_08ab3c40; } }
L_08ab3d30:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08ab3c48; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab3c74; } }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08ab3c48; }
L_08ab3d4c:;
    ctx.r[4] = ctx.r[18] + uint32_t(32);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ab3c44; } }
    { bool _take = (int32_t(ctx.r[3]) <= 0); /* nop */ if (_take) { goto L_08ab3d90; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[4] == ctx.r[2]) { ctx.r[2] = ctx.r[17] + 0u; goto L_08ab3c48; }
    ctx.r[5] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = 0u + 0u;
L_08ab3d74:;
    { bool _take = (ctx.r[3] == ctx.r[5]); /* nop */ if (_take) { goto L_08ab3d90; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab3d74; } }
    { ctx.r[17] = 0u + 0u; goto L_08ab3c44; }
L_08ab3d90:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + uint32_t(-4); if (_take) { goto L_08ab3c40; } }
    { /* nop */ goto L_08ab3d30; }
}

void sub_08ab3da0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[7] = 0u + uint32_t(266);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0x08c30000u;
    ctx.r[5] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0x08c00000u;
    ctx.r[6] = ctx.r[22] + uint32_t(-2544);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08ab3dfcu; sub_08aee7dc(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08ab3ff0; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab3e10u; sub_08ab2464(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[17] + uint32_t(20), 0u); if (_take) { goto L_08ab3e7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[6] = ctx.r[22] + uint32_t(-2544);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[7] = 0u + uint32_t(282);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3e60u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08ab4020; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab3e7cu; sub_08b2aa84(ctx); }
L_08ab3e7c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040)); if (_take) { goto L_08ab3ec0; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = ctx.r[22] + uint32_t(-2544);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[7] = 0u + uint32_t(294);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3ea4u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08ab4020; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab3ec0u; sub_08b2aa84(ctx); }
L_08ab3ec0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040)); if (_take) { goto L_08ab3fa4; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = ctx.r[22] + uint32_t(-2544);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[7] = 0u + uint32_t(306);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3ee8u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08ab4020; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[20] = 0u + 0u; if (_take) { goto L_08ab3fa4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
L_08ab3f00:;
    ctx.r[19] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab3f94; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ab3f40; } }
L_08ab3f28:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab3f28; } }
    ctx.r[5] = ctx.r[7] + uint32_t(1);
L_08ab3f40:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040));
    ctx.r[21] = ctx.r[5] << 2;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[22] + uint32_t(-2544);
    ctx.r[7] = 0u + uint32_t(326);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3f64u; sub_08aeebec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[16] = ctx.r[16] + ctx.r[19];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[6] = ctx.r[21] + 0u; if (_take) { goto L_08ab4020; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab3f90u; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_08ab3f94:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08ab3f00; }
L_08ab3fa4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(23040)); if (_take) { goto L_08ab3fe8; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[6] = ctx.r[22] + uint32_t(-2544);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[7] = 0u + uint32_t(340);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab3fccu; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08ab4020; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab3fe8u; sub_08b2aa84(ctx); }
L_08ab3fe8:;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[17]);
L_08ab3ff0:;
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
L_08ab4020:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab4028u; sub_08ab2484(ctx); }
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
    ctx.r[2] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ab405c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = 0u + uint32_t(32);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ab4094; } }
    ctx.r[2] = 0u | 0xc350u;
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ab40b0; } }
L_08ab4094:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab40b0:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2544);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(571);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ab40d8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab4118; } }
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[16]);
L_08ab40e4:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08ab4094; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab40f8u; sub_08acf6c0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab4118:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ab4120u; sub_08acf10c(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[16]); goto L_08ab40e4; }
    { /* nop */ ctx.r[31] = 0x08ab4130u; sub_08b279ac(ctx); }
    sub_08ab4130(ctx);
}

void sub_08ab4130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[3] = (0u < ctx.r[6]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[9]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), 0u); if (_take) { goto L_08ab4188; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = 0u + uint32_t(37); if (_take) { goto L_08ab435c; } }
L_08ab4188:;
    ctx.r[6] = (0u < ctx.r[20]) ? 1u : 0u;
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = ctx.r[21] | ctx.r[20]; if (_take) { goto L_08ab4390; } }
L_08ab4194:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(37); if (_take) { goto L_08ab435c; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08ab433c; } }
L_08ab41a4:;
    { bool _take = (ctx.r[6] != 0u); /* nop */ if (_take) { goto L_08ab464c; } }
L_08ab41ac:;
    ctx.r[3] = 0x08c30000u;
L_08ab41b0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(48));
    ctx.r[7] = 0u + uint32_t(1083);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[2] + uint32_t(-2544);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab41d4u; sub_08aeebec(ctx); }
    ctx.r[30] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(44); if (_take) { goto L_08ab435c; } }
    { bool _take = (int32_t(ctx.r[20]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_08ab4248; } }
    ctx.r[23] = ctx.r[29] + uint32_t(8);
    ctx.r[18] = 0u + 0u;
L_08ab41f0:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[6] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[23] + 0u; ctx.r[31] = 0x08ab420cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab42e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(100));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(180));
    { ctx.r[10] = ctx.r[29] + 0u; ctx.r[31] = 0x08ab4238u; sub_08ab3310(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08ab4680; } }
    { bool _take = (ctx.r[20] != ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08ab41f0; } }
L_08ab4248:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(23040));
    ctx.r[3] = 0x08c00000u;
    ctx.r[5] = ctx.r[21] + ctx.r[5];
    ctx.r[6] = ctx.r[3] + uint32_t(-2544);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[7] = 0u + uint32_t(1103);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab4274u; sub_08aeebec(ctx); }
    ctx.r[23] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(44); if (_take) { goto L_08ab42e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(100));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[23]);
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(180)); ctx.r[31] = 0x08ab429cu; sub_08b2aa84(ctx); }
    ctx.r[20] = ctx.r[22] + 0u;
    { bool _take = (int32_t(ctx.r[21]) > 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ab43f0; } }
L_08ab42a8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab44ac; } }
L_08ab42b4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c30000u; if (_take) { goto L_08ab42e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2512);
    ctx.r[7] = 0u + uint32_t(245);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab42e0u; sub_08aee3fc(ctx); }
L_08ab42e0:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[7] = 0u + uint32_t(245); if (_take) { goto L_08ab435c; } }
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2512);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab4308u; sub_08aee3fc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08ab433c:;
    { bool _take = (int32_t(ctx.r[21]) <= 0); ctx.r[4] = ctx.r[22] + 0u; if (_take) { goto L_08ab41a4; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab43a0; } }
L_08ab4358:;
    ctx.r[16] = 0u + uint32_t(37);
L_08ab435c:;
    ctx.r[2] = ctx.r[16] + 0u;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08ab4390:;
    { bool _take = (ctx.r[17] != 0u); /* nop */ if (_take) { goto L_08ab4194; } }
    { ctx.r[16] = 0u + uint32_t(37); goto L_08ab435c; }
L_08ab43a0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[21] == ctx.r[3]); /* nop */ if (_take) { goto L_08ab41a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab43a0; } }
    { ctx.r[16] = 0u + uint32_t(37); goto L_08ab435c; }
L_08ab43c4:;
    if (ctx.r[5] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08ab43e8; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08ab43d0:;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[23];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08ab43e8:;
    { bool _take = (ctx.r[21] == ctx.r[18]); ctx.r[20] = ctx.r[20] + uint32_t(4); if (_take) { goto L_08ab42a8; } }
L_08ab43f0:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab440cu; sub_08aa29d8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08ab43e8; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08ab43e8; }
    { ctx.r[16] = 0u + 0u; goto L_08ab4440; }
L_08ab442c:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08ab43e8; }
L_08ab4440:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab4454u; sub_08ad3f50(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168)); goto L_08ab442c; }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab4468u; sub_08aa2afc(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168)); goto L_08ab442c; }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[4] = ctx.r[30] + 0u; if (_take) { goto L_08ab43c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[2] == ctx.r[6]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab43c4; } }
L_08ab448c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    if (ctx.r[3] == ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08ab43d0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab448c; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08ab43e8; }
L_08ab44ac:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(23040));
    ctx.r[3] = 0x08c00000u;
    ctx.r[6] = ctx.r[3] + uint32_t(-2544);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1165);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ab44d4u; sub_08aee7dc(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(44); if (_take) { goto L_08ab42b4; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ab44e8u; sub_08ab2464(ctx); }
    ctx.r[5] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ab44fcu; sub_08ab36f4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab4554; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[6]) > 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ab4700; } }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(24));
L_08ab4514:;
    if (int32_t(ctx.r[7]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_08ab4540; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0u + 0u;
L_08ab4524:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[5]) < int32_t(ctx.r[7])) ? 1u : 0u;
    g_mem->write32(ctx.r[2] + uint32_t(36), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab4524; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
L_08ab4540:;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ab4698; } }
L_08ab4548:;
    { bool _take = (int32_t(ctx.r[6]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab4564; } }
L_08ab4550:;
    ctx.r[16] = 0u + 0u;
L_08ab4554:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab455cu; sub_08ab2484(ctx); }
    { /* nop */ goto L_08ab42e0; }
L_08ab4564:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08ab4568:;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(40)); ctx.r[31] = 0x08ab4580u; sub_08ab67a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08ab46dc; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ab4568; }
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ab4550; } }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ab45bc; }
L_08ab45a8:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab4554; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08ab45bc:;
    ctx.r[2] = ctx.r[19] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab45d0u; sub_08aa29d8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ab45a8; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ab45a8; }
    { ctx.r[18] = 0u + 0u; goto L_08ab4604; }
L_08ab45f0:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ab45a8; }
L_08ab4604:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab4618u; sub_08ad3f50(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab45f0; }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab462cu; sub_08aa2afc(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab45f0; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ab4644u; sub_08aa4a70(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab45f0; }
L_08ab464c:;
    { bool _take = (int32_t(ctx.r[20]) <= 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab41ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab4358; } }
L_08ab4660:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    if (ctx.r[20] == ctx.r[3]) { ctx.r[3] = 0x08c30000u; goto L_08ab41b0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab4660; } }
    { ctx.r[16] = 0u + uint32_t(37); goto L_08ab435c; }
L_08ab4680:;
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08ab42e0; }
L_08ab4688:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ab4548; }
L_08ab4698:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[16] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab46acu; sub_08ad3f50(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_08ab4688; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab46d4u; sub_08ad5ca4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_08ab4688; }
L_08ab46dc:;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab46e8u; sub_08ab2484(ctx); }
    { /* nop */ goto L_08ab42e0; }
L_08ab46f0:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_08ab4514; }
L_08ab4700:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[19] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab4718u; sub_08aa29d8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ab46f0; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ab46f0; }
    { ctx.r[18] = 0u + 0u; goto L_08ab474c; }
L_08ab4738:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ab46f0; }
L_08ab474c:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab4760u; sub_08ad3f50(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab4738; }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab4774u; sub_08aa2afc(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab4738; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ab478cu; sub_08aa4e20(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab4738; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab47a0u; sub_08ab2484(ctx); }
L_08ab47a0:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[3] = 0x08c30000u; if (_take) { goto L_08ab47c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2512);
    ctx.r[7] = 0u + uint32_t(245);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab47c8u; sub_08aee3fc(ctx); }
L_08ab47c8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab47d0u; sub_08b279ac(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; goto L_08ab47a0; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ab47a0; } }
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2512);
    ctx.r[7] = 0u + uint32_t(245);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab4808u; sub_08aee3fc(ctx); }
    { /* nop */ goto L_08ab47a0; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[5] = ctx.r[4] + uint32_t(4);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[7] = ctx.r[4] + uint32_t(108);
    ctx.r[2] = ctx.r[2] + uint32_t(-31152);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[6]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]); sub_08ab25d0(ctx); return; }
}

void sub_08ab4850(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[5] = ctx.r[4] + uint32_t(4);
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    ctx.r[7] = ctx.r[4] + uint32_t(108);
    ctx.r[2] = ctx.r[2] + uint32_t(-31152);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[6]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]); sub_08ab25d0(ctx); return; }
}

void sub_08ab4890(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(32), uint16_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(88), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(92), 0u); return; }
}

void sub_08ab48d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab4968; } }
    { /* nop */ ctx.r[31] = 0x08ab4900u; sub_08af82c8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(44); if (_take) { goto L_08ab4950; } }
L_08ab490c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(32), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(34), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
L_08ab4950:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab4968:;
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_08ab490c; }
}

void sub_08ab4970(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(34)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[5] & 0xFFFFu)));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); g_mem->write16(ctx.r[4] + uint32_t(34), uint16_t(ctx.r[2])); if (_take) { goto L_08ab49a0; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(34)));
L_08ab498c:;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    g_mem->write16(ctx.r[3] + uint32_t(34), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44));
    if (ctx.r[3] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(34))); goto L_08ab498c; }
L_08ab49a0:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab49a8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ab49b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
L_08ab49b8:;
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ab49c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ab49c8:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab49d0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ab49e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ab49e4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ab49ec(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ab4a00; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ab4a00:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ab4a08(PspCpuContext& ctx) {
    if (int32_t(ctx.r[5]) < 0) { ctx.r[5] = 0u + uint32_t(37); goto L_08ab4a54; }
    if (ctx.r[6] == 0u) { ctx.r[5] = 0u + uint32_t(37); goto L_08ab4a54; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[4] = ctx.r[4] + uint32_t(64);
    if (ctx.r[4] == ctx.r[3]) { ctx.r[5] = 0u + uint32_t(37); goto L_08ab4a54; }
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08ab4a5c; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab4a50; } }
L_08ab4a3c:;
    { bool _take = (ctx.r[2] == ctx.r[5]); /* nop */ if (_take) { goto L_08ab4a5c; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ab4a3c; } }
L_08ab4a50:;
    ctx.r[5] = 0u + uint32_t(37);
L_08ab4a54:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ab4a5c:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + uint32_t(37); if (_take) { goto L_08ab4a54; } }
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08ab4a54; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28)); goto L_08ab4aa4; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_08ab4ab4; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab4a54; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ab4aa4:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]); return; }
L_08ab4ab4:;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08ab4ac4(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ab4af0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[4] = ctx.r[4] + uint32_t(64);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab4ae8; } }
L_08ab4adc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab4adc; } }
L_08ab4ae8:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
L_08ab4af0:;
    { /* nop */ return; }
}

void sub_08ab4af8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(84), ctx.r[5]); return; }
}

void sub_08ab4b04(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ab4b18; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ab4b18:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ab4b20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[31]);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_08ab4b60; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
L_08ab4b60:;
    { /* nop */ ctx.r[31] = 0x08ab4b68u; sub_08aef3f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ab4b7cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ab4bb4; } }
L_08ab4b8c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ab4bb4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab4bc4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08ab4c24; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[6] = 0u + uint32_t(192); if (_take) { goto L_08ab4be0; } }
    { /* nop */ ctx.r[31] = 0x08ab4be0u; sub_08b2aa84(ctx); }
L_08ab4be0:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ab4b8c; } }
    { /* nop */ ctx.r[31] = 0x08ab4bf8u; sub_08aef450(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ab4c24:;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08ab4c50(PspCpuContext& ctx) {
L_08ab4c50:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ab4cac; } }
L_08ab4c80:;
    ctx.r[2] = 0u + 0u;
L_08ab4c84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab4cac:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab4c84; } }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[4] == 0u); ctx.r[21] = ctx.r[5] + 0u; if (_take) { goto L_08ab4cec; } }
    ctx.r[2] = 0u + uint32_t(47);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08ab4cf0; }
    ctx.r[4] = 0u + uint32_t(47);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_08ab4cd8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(0)))));
    if (ctx.r[2] == ctx.r[4]) { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08ab4cf0; }
    if (ctx.r[2] != 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08ab4cd8; }
L_08ab4cec:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4));
L_08ab4cf0:;
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    ctx.r[20] = ctx.r[16] + uint32_t(-4);
L_08ab4cf8:;
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = ctx.r[21] - ctx.r[19];
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[20]; }
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08ab4c80; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab4d44; } }
    { /* nop */ ctx.r[31] = 0x08ab4d24u; sub_08af8048(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(40)); goto L_08ab4d44; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(0))))); goto L_08ab4d58; }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(40));
L_08ab4d44:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab4cf0; } }
    { ctx.r[20] = ctx.r[16] + uint32_t(-4); goto L_08ab4cf8; }
L_08ab4d58:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab4d8c; } }
    ctx.r[5] = ctx.r[21] + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); goto L_08ab4c50; }
L_08ab4d8c:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[2] = ctx.r[20] + 0u; if (_take) { goto L_08ab4c84; } }
    { ctx.r[2] = 0u + 0u; goto L_08ab4c84; }
}

void sub_08ab4d9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ab4e00; } }
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[18] = ctx.r[4] + uint32_t(64);
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[4] = 0u + uint32_t(37); if (_take) { goto L_08ab4e04; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ab4dd8:;
    ctx.r[17] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ab4decu; sub_08af7fe8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_08ab4e28; }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab4dd8; } }
L_08ab4e00:;
    ctx.r[4] = 0u + uint32_t(37);
L_08ab4e04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab4e28:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ab4e50; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08ab4e60; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ab4e04; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08ab4e04; }
L_08ab4e50:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = 0u + 0u;
    { g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]); goto L_08ab4e04; }
L_08ab4e60:;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08ab4e04; }
}

void sub_08ab4e6c(PspCpuContext& ctx) {
L_08ab4e6c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ab4ed8; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08ab4e94:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ab4ed8; } }
L_08ab4ea8:;
    { /* nop */ ctx.r[31] = 0x08ab4eb0u; goto L_08ab4e6c; }
L_08ab4eb0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ab4f14; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab4e94; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { bool _take = (ctx.r[3] != ctx.r[16]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ab4ea8; } }
L_08ab4ed8:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[17] = ctx.r[17] + uint32_t(52);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab4f10; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ab4eec:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab4ef8u; sub_08a9eda8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ab4f14; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab4eec; } }
    ctx.r[2] = 0u + 0u;
L_08ab4f10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ab4f14:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08ab4eb0u: goto L_08ab4eb0; default: return; } }
}

void sub_08ab4f28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08ab500c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[5] + uint32_t(0), 0u); if (_take) { goto L_08ab5004; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(32))))); goto L_08ab4fc4; }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08ab4f68:;
    ctx.r[6] = ctx.r[2] + uint32_t(4);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[6] == ctx.r[16]); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ab4fc0; } }
L_08ab4f84:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab4f94u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ab5004; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_08ab4f68; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
    ctx.r[3] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[6] != ctx.r[16]); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ab4f84; } }
L_08ab4fc0:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(32)))));
L_08ab4fc4:;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_08ab4fd4; } }
    ctx.r[3] = ctx.r[3] | 0x0008u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
L_08ab4fd4:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(34)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = ctx.r[3] | 0x0001u; if (_take) { goto L_08ab5024; } }
    ctx.r[3] = ctx.r[3] | 0x0002u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab5004:;
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
L_08ab500c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab5024:;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = 0u + 0u; goto L_08ab500c; }
}

void sub_08ab5030(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_08ab5070; } }
    { /* nop */ ctx.r[31] = 0x08ab5060u; sub_08af7dd8(ctx); }
    ctx.r[6] = ctx.r[2] + uint32_t(1);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ab5070u; sub_08aef3f8(ctx); }
L_08ab5070:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab509c; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[5] = 0u + uint32_t(27);
    ctx.r[3] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[6] + ctx.r[2]; ctx.r[31] = 0x08ab509cu; sub_08aef3f8(ctx); }
L_08ab509c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(100); if (_take) { goto L_08ab5100; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(27); ctx.r[31] = 0x08ab50b4u; sub_08aef3f8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(4)); goto L_08ab50e0; }
L_08ab50c0:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab50d0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab5230; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40));
L_08ab50e0:;
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
    ctx.r[3] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[2] = ctx.r[6] + uint32_t(4);
    if (ctx.r[6] == 0) { ctx.r[2] = 0u; }
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ab50c0; } }
L_08ab5100:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[19] = ctx.r[17] + uint32_t(52);
    if (ctx.r[19] == ctx.r[16]) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(64)); goto L_08ab5140; }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ab5114:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab5128u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab5230; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[19] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab5114; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(64));
L_08ab5140:;
    ctx.r[19] = ctx.r[17] + uint32_t(64);
    if (ctx.r[19] == ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(92)); goto L_08ab517c; }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ab5150:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab5164u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab5230; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[19] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab5150; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(92));
L_08ab517c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab5194; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[5] = 0u + uint32_t(29);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab5194u; sub_08aef3f8(ctx); }
L_08ab5194:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(96));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab522c; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + uint32_t(29);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab51b4u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    { bool _take = (int32_t(ctx.r[4]) <= 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab5228; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(96));
L_08ab51c4:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ab5218; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab5204; } }
L_08ab51ec:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab51ec; } }
    ctx.r[6] = ctx.r[5] + uint32_t(1);
L_08ab5204:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[5] = 0u + uint32_t(29); ctx.r[31] = 0x08ab5214u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
L_08ab5218:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(96)); goto L_08ab51c4; }
L_08ab5228:;
    ctx.r[2] = 0u + 0u;
L_08ab522c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ab5230:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ab5248(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08ab5268u; sub_08aa29fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab5284; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ab52b4; } }
    ctx.r[2] = 0u + 0u;
L_08ab5284:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab529c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_08ab52a0:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab5284; } }
L_08ab52b4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[17] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab52c8u; sub_08ad3f50(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab529c; } }
    { /* nop */ ctx.r[31] = 0x08ab52dcu; sub_08aa2afc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab529c; } }
    { /* nop */ ctx.r[31] = 0x08ab52ecu; sub_08a9df58(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ab529c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab5308u; sub_08ad49dc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ab5284; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab5328u; sub_08ad6608(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ab5284; } }
    { /* nop */ ctx.r[31] = 0x08ab5340u; sub_08aa4a70(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab52a0; }
}

void sub_08ab5348(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08ab5374u; sub_08a9deb4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_08ab53bc; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ab539c; } }
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ab5394u; sub_08acf55c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab53a4; } }
L_08ab539c:;
    ctx.r[2] = 0u + 0u;
L_08ab53a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ab53a4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab53bc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[16] + 0u; if (_take) { goto L_08ab53d0; } }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[18] == 0u) { ctx.r[18] = ctx.r[16] + 0u; goto L_08ab53d0; }
L_08ab53d0:;
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab53a0; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
L_08ab53e8:;
    ctx.r[17] = ctx.r[16] << 2;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ab5428; } }
    { /* nop */ ctx.r[31] = 0x08ab5410u; sub_08aa6700(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab53a4; } }
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_08ab5428:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4)); goto L_08ab53e8; }
    { ctx.r[2] = 0u + 0u; goto L_08ab53a0; }
}

void sub_08ab5440(PspCpuContext& ctx) {
L_08ab5440:;
    ctx.r[29] = ctx.r[29] + uint32_t(-1072);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1060), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1056), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { bool _take = (ctx.r[5] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ab549c; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(274);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab5498u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(92), 0u);
L_08ab549c:;
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(1024); ctx.r[31] = 0x08ab54acu; sub_08b2b5b4(ctx); }
    ctx.r[19] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[17] = ctx.r[18] + uint32_t(52);
    ctx.r[20] = 0u + 0u;
    { bool _take = (ctx.r[17] != ctx.r[19]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab55b0; } }
L_08ab54c0:;
    ctx.r[21] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(23040));
    ctx.r[16] = ctx.r[5] << 2;
    ctx.r[22] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[22] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(323);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab54e8u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[2]); if (_take) { goto L_08ab5624; } }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab5500u; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(23040));
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[20]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[22] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(334);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab5520u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]); if (_take) { goto L_08ab5624; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[23] = 0u + 0u; if (_take) { goto L_08ab5658; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
L_08ab5538:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1060)); if (_take) { goto L_08ab5580; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08ab5544:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[16]); if (ctx.r[16] == 0) { ctx.r[4] = 0u; } if (_take) { goto L_08ab557c; } }
L_08ab5554:;
    { /* nop */ ctx.r[31] = 0x08ab555cu; goto L_08ab5440; }
L_08ab555c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab5628; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_08ab5544; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    { bool _take = (ctx.r[3] != ctx.r[16]); if (ctx.r[16] == 0) { ctx.r[4] = 0u; } if (_take) { goto L_08ab5554; } }
L_08ab557c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1060));
L_08ab5580:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1072); switch (ctx.r[31]) { case 0x08ab555cu: goto L_08ab555c; default: return; } }
L_08ab55b0:;
    ctx.r[2] = ctx.r[19] + uint32_t(-4);
L_08ab55b4:;
    ctx.r[16] = 0u + 0u;
    if (ctx.r[19] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(312));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab55d0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1060)); if (_take) { goto L_08ab562c; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[9] = 0u + 0u; if (_take) { goto L_08ab5868; } }
    ctx.r[10] = g_mem->read32(ctx.r[6] + uint32_t(32));
    ctx.r[8] = 0u + uint32_t(256);
    ctx.r[7] = ctx.r[9] << 2;
L_08ab55f4:;
    ctx.r[2] = ctx.r[10] + ctx.r[7];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08ab5608:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ab5854; } }
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(32)); goto L_08ab583c; }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    if (ctx.r[3] != ctx.r[8]) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08ab5608; }
L_08ab5624:;
    ctx.r[2] = 0u + uint32_t(44);
L_08ab5628:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1060));
L_08ab562c:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1072); switch (ctx.r[31]) { case 0x08ab555cu: goto L_08ab555c; default: return; } }
L_08ab5658:;
    ctx.r[20] = 0u + 0u;
    ctx.r[30] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(2504));
L_08ab5664:;
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[17] = 0u + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(180));
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab567cu; sub_08b2b5b4(ctx); }
    ctx.r[11] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { bool _take = (ctx.r[11] == ctx.r[19]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08ab57c8; } }
    ctx.r[12] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[2] = ctx.r[11] + uint32_t(-4);
L_08ab5690:;
    if (ctx.r[11] == 0) { ctx.r[2] = 0u; }
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[9] = g_mem->read32(ctx.r[7] + uint32_t(28));
    if (int32_t(ctx.r[9]) <= 0) { ctx.r[11] = g_mem->read32(ctx.r[11] + uint32_t(0)); goto L_08ab57bc; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[8]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08ab56d0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(44)); goto L_08ab56fc; }
L_08ab56d0:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[9])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab57b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[3] != ctx.r[8]) { ctx.r[4] = ctx.r[6] + 0u; goto L_08ab56d0; }
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(44));
L_08ab56fc:;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[10] = g_mem->read32(ctx.r[12] + uint32_t(180)); if (_take) { goto L_08ab57b8; } }
L_08ab5714:;
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(0));
    { bool _take = (ctx.r[8] == ctx.r[6]); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08ab578c; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[10] + uint32_t(4); if (_take) { goto L_08ab578c; } }
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(184));
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab5790; } }
L_08ab5734:;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[8] == ctx.r[6]); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08ab5798; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[7])) ? 1u : 0u; if (_take) { goto L_08ab579c; } }
    { bool _take = (ctx.r[5] != ctx.r[7]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab5734; } }
L_08ab5758:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1060));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    ctx.r[2] = 0u + uint32_t(86);
    { ctx.r[29] = ctx.r[29] + uint32_t(1072); switch (ctx.r[31]) { case 0x08ab555cu: goto L_08ab555c; default: return; } }
L_08ab578c:;
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(184));
L_08ab5790:;
    ctx.r[9] = ctx.r[10] + 0u;
    ctx.r[5] = 0u + 0u;
L_08ab5798:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[7])) ? 1u : 0u;
L_08ab579c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08ab5758; } }
    if (ctx.r[6] == ctx.r[2]) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08ab5834; }
L_08ab57ac:;
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[8] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08ab5714; } }
L_08ab57b8:;
    ctx.r[11] = g_mem->read32(ctx.r[11] + uint32_t(0));
L_08ab57bc:;
    { bool _take = (ctx.r[11] != ctx.r[19]); ctx.r[2] = ctx.r[11] + uint32_t(-4); if (_take) { goto L_08ab5690; } }
    ctx.r[17] = ctx.r[17] << 2;
L_08ab57c8:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(23040));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(96));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[22] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(386);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ab57f0u; sub_08aee7dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(96));
    ctx.r[7] = g_mem->read32(ctx.r[30] + uint32_t(2504));
    ctx.r[16] = ctx.r[16] + ctx.r[20];
    ctx.r[3] = ctx.r[3] + ctx.r[20];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(180));
    { ctx.r[20] = ctx.r[20] + uint32_t(4); ctx.r[31] = 0x08ab581cu; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[3] = (int32_t(ctx.r[23]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(2504)); goto L_08ab5664; }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ab5538; }
L_08ab5834:;
    { g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[8]); goto L_08ab57ac; }
L_08ab583c:;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
L_08ab5854:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28));
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[9] << 2; if (_take) { goto L_08ab55f4; } }
L_08ab5868:;
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[19]); ctx.r[2] = ctx.r[19] + uint32_t(-4); if (_take) { goto L_08ab55b4; } }
    { ctx.r[5] = ctx.r[20] + 0u; goto L_08ab54c0; }
}

void sub_08ab587c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ab58b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab58bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[2] = 0u + 0u; goto L_08ab58c0; }
L_08ab58a0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab58a0; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
L_08ab58b4:;
    { /* nop */ return; }
L_08ab58bc:;
    ctx.r[2] = 0u + 0u;
L_08ab58c0:;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08ab58c8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ab58f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[4] = ctx.r[4] + uint32_t(52);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab58ec; } }
L_08ab58e0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab58e0; } }
L_08ab58ec:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
L_08ab58f4:;
    { /* nop */ return; }
}

void sub_08ab58fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { bool _take = (ctx.r[17] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); if (_take) { goto L_08ab59a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(8));
L_08ab5950:;
    ctx.r[2] = ctx.r[4] & 0x0800u;
L_08ab5954:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] & 0x0200u; if (_take) { goto L_08ab59f4; } }
    ctx.r[5] = 0u + uint32_t(84);
L_08ab5960:;
    g_mem->write32(ctx.r[20] + uint32_t(0), 0u);
L_08ab5964:;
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
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ab59a0:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(168));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[18] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(96)); if (_take) { goto L_08ab59bc; } }
    { ctx.r[19] = 0u + 0u; goto L_08ab5950; }
L_08ab59bc:;
    ctx.r[2] = ctx.r[4] & 0x0800u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ab5954; } }
    ctx.r[2] = 0x00800000u;
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab5950; } }
L_08ab59d8:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[4]); goto L_08ab5964; }
L_08ab59f4:;
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[4] & 0x0400u; goto L_08ab5aa8; }
    { bool _take = (int32_t(ctx.r[18]) <= 0); ctx.r[5] = 0u + uint32_t(84); if (_take) { goto L_08ab5960; } }
    ctx.r[30] = 0u + uint32_t(-1);
    ctx.r[8] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
L_08ab5a14:;
    if (ctx.r[17] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab5a98; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08ab5a28:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(76));
    ctx.r[2] = (ctx.r[8] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08ab5a54; } }
    if (ctx.r[17] == 0u) { ctx.r[8] = ctx.r[5] + 0u; goto L_08ab5a90; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(136));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[8] = ctx.r[5] + 0u; goto L_08ab5a90; }
L_08ab5a54:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { bool _take = (ctx.r[18] != ctx.r[6]); /* nop */ if (_take) { goto L_08ab5a14; } }
L_08ab5a60:;
    ctx.r[2] = 0u + uint32_t(-1);
L_08ab5a64:;
    { bool _take = (ctx.r[30] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(84); if (_take) { goto L_08ab5960; } }
    if (ctx.r[17] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab5d7c; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[3] = ctx.r[30] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[4]); goto L_08ab5964; }
L_08ab5a90:;
    { ctx.r[30] = ctx.r[6] + 0u; goto L_08ab5a54; }
L_08ab5a98:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ab5a28; }
L_08ab5aa8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x00800000u; if (_take) { goto L_08ab5bec; } }
    { bool _take = (int32_t(ctx.r[18]) <= 0); ctx.r[30] = 0u + uint32_t(-1); if (_take) { goto L_08ab5a60; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = u32_to_f32(0u);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(19268));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[22] = 0u + 0u;
    ctx.r[30] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[23] = 0u + 0u;
L_08ab5ad8:;
    if (ctx.r[17] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab5bc4; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[23];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08ab5aec:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08ab5af8u; sub_08aa018c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ab5964; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08ab5b30; } }
    if (ctx.r[17] == 0u) { ctx.f[20] = ctx.f[0]; goto L_08ab5bbc; }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(136));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.f[20] = ctx.f[0]; goto L_08ab5bbc; }
L_08ab5b30:;
    { bool _take = (ctx.r[22] != 0u); /* nop */ if (_take) { goto L_08ab5bd4; } }
    ctx.f[21] = ctx.f[0];
L_08ab5b3c:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_08ab5b40:;
    { bool _take = (ctx.r[18] != ctx.r[22]); ctx.r[23] = ctx.r[23] + uint32_t(4); if (_take) { goto L_08ab5ad8; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08ab5a64; } }
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
L_08ab5b60:;
    if (ctx.r[17] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab5d6c; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08ab5b74:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(76));
    ctx.r[2] = (ctx.r[5] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08ab5ba8; } }
    if (ctx.r[17] == 0u) { ctx.r[8] = ctx.r[5] + 0u; goto L_08ab5ba4; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(136));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[7] = ctx.r[7] + uint32_t(1); goto L_08ab5bac; }
    ctx.r[8] = ctx.r[5] + 0u;
L_08ab5ba4:;
    ctx.r[30] = ctx.r[7] + 0u;
L_08ab5ba8:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_08ab5bac:;
    { bool _take = (ctx.r[18] != ctx.r[7]); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08ab5b60; } }
    { /* nop */ goto L_08ab5a64; }
L_08ab5bbc:;
    { ctx.r[30] = ctx.r[22] + 0u; goto L_08ab5b30; }
L_08ab5bc4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[23];
    { ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ab5aec; }
L_08ab5bd4:;
    ctx.fcr31 = (ctx.f[21] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); goto L_08ab5b3c; }
    { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08ab5b40; }
L_08ab5bec:;
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ab5c4c; } }
    { bool _take = (int32_t(ctx.r[18]) > 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ab5cd0; } }
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(19268));
    ctx.r[30] = 0u + uint32_t(-1);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_08ab5c0c:;
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08ab5c20; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08ab5c20; }
L_08ab5c20:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ab5c28u; sub_08aa018c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ab5964; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = 0u + uint32_t(84); if (_take) { goto L_08ab5960; } }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_08ab5a64; }
L_08ab5c4c:;
    { bool _take = (int32_t(ctx.r[18]) <= 0); ctx.r[5] = 0u + uint32_t(84); if (_take) { goto L_08ab5960; } }
    ctx.r[30] = 0u + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[7] = 0u + 0u;
L_08ab5c64:;
    if (ctx.r[17] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab5cc0; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08ab5c78:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(76));
    ctx.r[2] = (ctx.r[5] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08ab5ca4; } }
    if (ctx.r[17] == 0u) { ctx.r[8] = ctx.r[5] + 0u; goto L_08ab5cb8; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(136));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[8] = ctx.r[5] + 0u; goto L_08ab5cb8; }
L_08ab5ca4:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { bool _take = (ctx.r[18] != ctx.r[6]); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08ab5c64; } }
    { /* nop */ goto L_08ab5a64; }
L_08ab5cb8:;
    { ctx.r[30] = ctx.r[6] + 0u; goto L_08ab5ca4; }
L_08ab5cc0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ab5c78; }
L_08ab5cd0:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(19268));
    ctx.r[22] = 0u + 0u;
    ctx.r[30] = 0u + uint32_t(-1);
    ctx.r[23] = 0u + 0u;
L_08ab5ce0:;
    if (ctx.r[17] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab5d54; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = ctx.r[23] + ctx.r[2];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08ab5cf4:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[23] = ctx.r[23] + uint32_t(4); ctx.r[31] = 0x08ab5d04u; sub_08aa018c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ab5d64; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08ab5d3c; }
    if (ctx.r[17] == 0u) { ctx.f[20] = ctx.f[0]; goto L_08ab5d4c; }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(136));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.f[20] = ctx.f[0]; goto L_08ab5d4c; }
L_08ab5d38:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_08ab5d3c:;
    { bool _take = (ctx.r[18] != ctx.r[22]); /* nop */ if (_take) { goto L_08ab5ce0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(172)); goto L_08ab5c0c; }
L_08ab5d4c:;
    { ctx.r[30] = ctx.r[22] + 0u; goto L_08ab5d38; }
L_08ab5d54:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[23] + ctx.r[2];
    { ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ab5cf4; }
L_08ab5d64:;
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08ab5964; }
L_08ab5d6c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ab5b74; }
L_08ab5d7c:;
    { ctx.r[3] = ctx.r[30] + 0u; goto L_08ab59d8; }
}

void sub_08ab5d84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[7]); if (_take) { goto L_08ab5dc4; } }
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
L_08ab5dc4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); goto L_08ab5dd0; }
L_08ab5dd0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(0)));
    ctx.r[22] = ctx.r[4] + 0u;
    ctx.r[21] = ctx.r[19] + 0u;
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[23] = 0u + uint32_t(47);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08ab5e08; } }
L_08ab5dec:;
    if (ctx.r[3] == ctx.r[23]) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(40)); goto L_08ab5e58; }
    ctx.r[19] = ctx.r[4] + 0u;
L_08ab5df8:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(0)));
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08ab5dec; } }
L_08ab5e08:;
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_08ab5e0c:;
    if (ctx.r[2] == ctx.r[23]) { ctx.r[19] = ctx.r[4] + 0u; goto L_08ab5df8; }
    ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(52));
L_08ab5e18:;
    ctx.r[17] = ctx.r[22] + uint32_t(52);
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab5f18; } }
L_08ab5e24:;
    ctx.r[2] = 0u + uint32_t(90);
L_08ab5e28:;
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
L_08ab5e58:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); if (_take) { goto L_08ab5e0c; } }
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4));
L_08ab5e64:;
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    ctx.r[20] = ctx.r[16] + uint32_t(-4);
L_08ab5e6c:;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = ctx.r[19] - ctx.r[21];
    if (ctx.r[16] != 0) { ctx.r[18] = ctx.r[20]; }
    ctx.r[5] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08ab5e24; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab5eb8; } }
    { /* nop */ ctx.r[31] = 0x08ab5e98u; sub_08af8048(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(40)); goto L_08ab5eb8; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08ab5ecc; } }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(40));
L_08ab5eb8:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab5e64; } }
    { ctx.r[20] = ctx.r[16] + uint32_t(-4); goto L_08ab5e6c; }
L_08ab5ecc:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[22] = ctx.r[20] + 0u; if (_take) { goto L_08ab5fa4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(0)));
    ctx.r[21] = ctx.r[19] + uint32_t(1);
    ctx.r[4] = ctx.r[21] + 0u;
L_08ab5ee0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] == ctx.r[23]) { ctx.r[19] = ctx.r[4] + 0u; goto L_08ab5df8; }
    { ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(52)); goto L_08ab5e18; }
L_08ab5ef4:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168)); goto L_08ab5f30; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab5f48; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ab5f10:;
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab5e24; } }
L_08ab5f18:;
    ctx.r[3] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ab5ef4; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
L_08ab5f30:;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ab5f10; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ab5f10; }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ab5f48:;
    ctx.r[3] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168)); goto L_08ab5fb8; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168)); goto L_08ab5fb8; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24));
L_08ab5f70:;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08ab5f78u; sub_08af7fe8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ab5f10; }
    { bool _take = (ctx.r[30] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab5f90; } }
    if (ctx.r[16] == 0) { ctx.r[2] = 0u; }
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[2]);
L_08ab5f90:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab5e28; } }
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[22]); goto L_08ab5e28; }
L_08ab5fa4:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(0)));
    ctx.r[21] = ctx.r[19] + uint32_t(1);
    ctx.r[22] = 0u + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; goto L_08ab5ee0; }
L_08ab5fb8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ab5f70; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24)); goto L_08ab5f70; }
}

void sub_08ab5fc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(172));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08ab607c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab6080; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
L_08ab5ffc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(52); if (_take) { goto L_08ab6044; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab6090; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab6090; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
L_08ab6020:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08ab6030u; sub_08ab5d84(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ab6040; } }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(37); if (_take) { goto L_08ab6064; } }
L_08ab6040:;
    ctx.r[4] = ctx.r[17] + uint32_t(52);
L_08ab6044:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
L_08ab6064:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab607c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_08ab6080:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(52); if (_take) { goto L_08ab6044; } }
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24)); goto L_08ab5ffc; }
L_08ab6090:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab6020; } }
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24)); goto L_08ab6020; }
}

void sub_08ab60a0(PspCpuContext& ctx) {
L_08ab60a0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ab6174; } }
    { /* nop */ ctx.r[31] = 0x08ab60d8u; sub_08ad5354(ctx); }
L_08ab60d8:;
    if (ctx.r[17] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08ab61c4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(172));
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_08ab60f8; } }
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    if (ctx.r[16] == 0u) { ctx.r[16] = ctx.r[17] + 0u; goto L_08ab60f8; }
L_08ab60f8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[4] = ctx.r[16] + uint32_t(4);
    ctx.r[3] = ctx.r[18] + uint32_t(52);
    { g_mem->write32(ctx.r[16] + uint32_t(108), 0u); goto L_08ab6114; }
L_08ab610c:;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab6150; } }
L_08ab6114:;
    if (ctx.r[2] != ctx.r[4]) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ab610c; }
    ctx.r[5] = ctx.r[16] + 0u;
    if (ctx.r[20] != 0) { ctx.r[5] = ctx.r[17]; }
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab6130u; sub_08ab5348(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab61a0; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab6144u; sub_08ab5248(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab61a0; } }
L_08ab614c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08ab6150:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ab6248u: goto L_08ab6248; default: return; } }
L_08ab6174:;
    ctx.r[16] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2644)); ctx.r[31] = 0x08ab6180u; sub_08b0a334(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(2600));
    ctx.r[3] = ctx.r[3] + uint32_t(2600);
    if (ctx.r[4] == ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08ab6268; }
L_08ab6194:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2644)); ctx.r[31] = 0x08ab619cu; sub_08b0a358(ctx); }
    ctx.r[3] = 0u + uint32_t(56);
L_08ab61a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ab6248u: goto L_08ab6248; default: return; } }
L_08ab61c4:;
    ctx.r[20] = ctx.r[18] + uint32_t(52);
    if (ctx.r[20] == ctx.r[17]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ab6218; }
    ctx.r[16] = ctx.r[17] + uint32_t(-4);
L_08ab61d4:;
    if (ctx.r[17] == 0) { ctx.r[16] = 0u; }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ab61ecu; sub_08ab5348(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab6280; } }
    { /* nop */ ctx.r[31] = 0x08ab6200u; sub_08ab5248(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab61a0; } }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[20] != ctx.r[17]); ctx.r[16] = ctx.r[17] + uint32_t(-4); if (_take) { goto L_08ab61d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
L_08ab6218:;
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[18] + uint32_t(34), uint16_t(0u)); if (_take) { goto L_08ab614c; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08ab6224:;
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ab622c:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ab614c; } }
    { /* nop */ ctx.r[31] = 0x08ab6248u; goto L_08ab60a0; }
L_08ab6248:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab61a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab6224; } }
    { ctx.r[4] = ctx.r[16] + uint32_t(-4); goto L_08ab622c; }
L_08ab6268:;
    { bool _take = (ctx.r[2] != ctx.r[4]); /* nop */ if (_take) { goto L_08ab6194; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2644)); ctx.r[31] = 0x08ab6278u; sub_08b0a358(ctx); }
    { /* nop */ goto L_08ab60d8; }
L_08ab6280:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08ab61a0; }
}

void sub_08ab6288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), 0u); if (_take) { goto L_08ab62c4; } }
    { /* nop */ ctx.r[31] = 0x08ab62bcu; sub_08aa3530(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ab62dc; } }
L_08ab62c4:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ab62d8u; sub_08ab60a0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08ab62dc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ab62ec(PspCpuContext& ctx) {
L_08ab62ec:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[22] = ctx.r[5] & 0x00ffu;
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08ab6328u; sub_08ab60a0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[20] + uint32_t(52); if (_take) { goto L_08ab659c; } }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(52));
    if (ctx.r[21] == ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(40)); goto L_08ab63e4; }
L_08ab633c:;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    ctx.r[18] = 0u + 0u;
    if (ctx.r[3] != 0) { ctx.r[18] = ctx.r[2]; }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[19] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x08ab6354u; sub_08a9deb4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab63c4; } }
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab63c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
L_08ab6370:;
    ctx.r[17] = ctx.r[16] << 2;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ab63b0; } }
    { /* nop */ ctx.r[31] = 0x08ab6398u; sub_08aa6700(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ab65a0; } }
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_08ab63b0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4)); goto L_08ab6370; }
    ctx.r[4] = ctx.r[18] + 0u;
L_08ab63c4:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ab63d0u; sub_08aa6700(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ab65a0; } }
    { bool _take = (ctx.r[21] != ctx.r[19]); ctx.r[3] = ctx.r[19] + 0u; if (_take) { goto L_08ab633c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(40));
L_08ab63e4:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(64)); goto L_08ab6444; }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ab63f4:;
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08ab642c; } }
L_08ab6404:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08ab640cu; goto L_08ab62ec; }
L_08ab640c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab659c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ab63f4; } }
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { bool _take = (ctx.r[3] != ctx.r[16]); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08ab6404; } }
L_08ab642c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab6440; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ab643cu; goto L_08ab62ec; }
L_08ab643c:;
    g_mem->write32(ctx.r[20] + uint32_t(40), 0u);
L_08ab6440:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(64));
L_08ab6444:;
    ctx.r[17] = ctx.r[20] + uint32_t(64);
    if (ctx.r[17] == ctx.r[4]) { ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(20)); goto L_08ab6494; }
L_08ab6450:;
    ctx.r[2] = ctx.r[4] + uint32_t(-4);
    if (ctx.r[4] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[6]);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[7]);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]); ctx.r[31] = 0x08ab6488u; sub_08ad3a18(ctx); }
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab6450; } }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(20));
L_08ab6494:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[18] = 0x08c30000u; if (_take) { goto L_08ab64b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[17] = 0x08c00000u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(800);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab64b8u; sub_08aee3fc(ctx); }
L_08ab64b8:;
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(92));
    { bool _take = (ctx.r[5] == 0u); ctx.r[18] = 0x08c30000u; if (_take) { goto L_08ab64e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[17] = 0x08c00000u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(805);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab64e0u; sub_08aee3fc(ctx); }
L_08ab64e0:;
    ctx.r[9] = g_mem->read32(ctx.r[20] + uint32_t(96));
    { bool _take = (ctx.r[9] == 0u); ctx.r[2] = ctx.r[20] + uint32_t(4); if (_take) { goto L_08ab6520; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(88));
    { bool _take = (int32_t(ctx.r[4]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab65c4; } }
    ctx.r[18] = 0x08c30000u;
    ctx.r[17] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
L_08ab6504:;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(818);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab651cu; sub_08aee3fc(ctx); }
    ctx.r[2] = ctx.r[20] + uint32_t(4);
L_08ab6520:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(76));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(4));
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08ab656c; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(825);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab656cu; sub_08aee3fc(ctx); }
L_08ab656c:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab659c; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(830);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab6598u; sub_08aee3fc(ctx); }
    ctx.r[2] = 0u + 0u;
L_08ab659c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08ab65a0:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ab640cu: goto L_08ab640c; case 0x08ab643cu: goto L_08ab643c; default: return; } }
L_08ab65c4:;
    ctx.r[18] = 0x08c30000u;
    ctx.r[17] = 0x08c00000u;
    ctx.r[2] = ctx.r[16] << 2;
L_08ab65d0:;
    ctx.r[2] = ctx.r[2] + ctx.r[9];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[17] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(814);
    ctx.r[8] = 0u + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08ab6604; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08ab65fcu; sub_08aee3fc(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[20] + uint32_t(96));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(88));
L_08ab6604:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] << 2; goto L_08ab65d0; }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040)); goto L_08ab6504; }
}

void sub_08ab6618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_08ab672c; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(172));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168)); goto L_08ab6790; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168)); goto L_08ab6790; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64));
L_08ab6660:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ab66d4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(1304);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ab6690u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ab674c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ab66a0u; sub_08ab846c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(172));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168)); goto L_08ab6798; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(168)); goto L_08ab6798; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(64));
L_08ab66c0:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ab66ccu; sub_08ab8524(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = 0u + uint32_t(44); goto L_08ab6750; }
L_08ab66d4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(100)));
    ctx.r[5] = 0u + uint32_t(-3);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x0018u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(244));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x08ab66fcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab672c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(312));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(172));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(120));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[7] + uint32_t(32), ctx.r[17]); ctx.r[31] = 0x08ab6724u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab6770; } }
L_08ab672c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab674c:;
    ctx.r[16] = 0u + uint32_t(44);
L_08ab6750:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab6770:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab677cu; sub_08aa5894(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[2] + 0u; goto L_08ab672c; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ab672c; }
L_08ab6790:;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64)); goto L_08ab6660; }
L_08ab6798:;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(64)); goto L_08ab66c0; }
    { /* nop */ ctx.r[31] = 0x08ab67a8u; sub_08b279ac(ctx); }
    sub_08ab67a8(ctx);
}

void sub_08ab67a8(PspCpuContext& ctx) {
L_08ab67a8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ab683c; } }
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08ab67d4u; sub_08a9deb4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab6820; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab681c; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4));
L_08ab67f0:;
    ctx.r[17] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[6] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ab6878; } }
L_08ab680c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08ab67f0; }
L_08ab681c:;
    ctx.r[2] = 0u + 0u;
L_08ab6820:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ab6824:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ab685cu: goto L_08ab685c; default: return; } }
L_08ab683c:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab6820; } }
    ctx.r[5] = ctx.r[16] + uint32_t(-4);
L_08ab6850:;
    if (ctx.r[16] == 0) { ctx.r[5] = 0u; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08ab685cu; goto L_08ab67a8; }
L_08ab685c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab6824; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[5] = ctx.r[16] + uint32_t(-4); goto L_08ab6850; }
    { ctx.r[2] = 0u + 0u; goto L_08ab6824; }
L_08ab6878:;
    { /* nop */ ctx.r[31] = 0x08ab6880u; sub_08ab6618(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab6824; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab689cu; sub_08aa277c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ab6824; } }
    { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(168)); goto L_08ab680c; }
}

void sub_08ab68ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[16] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08ab68f0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[7] + uint32_t(0), 0u); if (_take) { goto L_08ab6908; } }
L_08ab68d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ab68d4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab68f0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ab68e0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab68f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab6908:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab68d0; } }
L_08ab6918:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab6918; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ab68d4; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[4] == ctx.r[3]) { ctx.r[2] = 0u + 0u; goto L_08ab6964; }
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08ab6990; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab6960; } }
L_08ab694c:;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[4] = ctx.r[3] + uint32_t(-4); goto L_08ab6994; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ab694c; } }
L_08ab6960:;
    ctx.r[2] = 0u + 0u;
L_08ab6964:;
    ctx.r[4] = 0u + 0u;
L_08ab6968:;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]); if (_take) { goto L_08ab68d0; } }
    if (ctx.r[6] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ab68d4; }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ab6980u; sub_08ab67a8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab68d0; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ab68e0; }
L_08ab6990:;
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
L_08ab6994:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[4] + 0u; if (_take) { goto L_08ab6968; } }
    { ctx.r[2] = 0u + 0u; goto L_08ab6964; }
}

void sub_08ab69a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ab6aa8; } }
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ab6aac; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(47); if (_take) { goto L_08ab6aa8; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[20] = ctx.r[5] + 0u; if (_take) { goto L_08ab6a28; } }
    if (ctx.r[4] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08ab6a2c; }
    ctx.r[4] = 0u + uint32_t(47);
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08ab6a14:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(0)))));
    if (ctx.r[2] == ctx.r[4]) { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08ab6a2c; }
    if (ctx.r[2] != 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08ab6a14; }
L_08ab6a28:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4));
L_08ab6a2c:;
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = ctx.r[20] - ctx.r[19];
    ctx.r[4] = ctx.r[3] + uint32_t(4);
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[16]); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08ab6aa8; } }
L_08ab6a4c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab6a80; } }
    { /* nop */ ctx.r[31] = 0x08ab6a60u; sub_08af8048(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(40)); goto L_08ab6a80; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[20] + uint32_t(0))))); goto L_08ab6ad8; }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(40));
L_08ab6a80:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ab6a2c; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = ctx.r[20] - ctx.r[19];
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[4] != ctx.r[16]); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08ab6a4c; } }
L_08ab6aa8:;
    ctx.r[2] = 0u + uint32_t(37);
L_08ab6aac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ab6ab0:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab6ad8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab6b24; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(48); g_hle->dispatchCall(ctx, _tgt); return; }
L_08ab6b24:;
    { bool _take = (ctx.r[23] == 0u); g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[17]); if (_take) { goto L_08ab6b40; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ab6b38u; sub_08ab67a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ab6ab0; } }
L_08ab6b40:;
    { ctx.r[2] = 0u + 0u; goto L_08ab6aac; }
}

void sub_08ab6b48(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] ^ 0x0002u;
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = (ctx.r[5] < uint32_t(1)) ? 1u : 0u;
    ctx.r[3] = (ctx.r[3] < uint32_t(1)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = (ctx.r[5] < uint32_t(2)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[4] + uint32_t(36), 0u); if (_take) { goto L_08ab6cf0; } }
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(172));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[16] + 0u; if (_take) { goto L_08ab6bbc; } }
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[17] == 0u) { ctx.r[17] = ctx.r[16] + 0u; goto L_08ab6bbc; }
L_08ab6bbc:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab6bc8u; sub_08ab67a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab6c08; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab6c3c; } }
L_08ab6bdc:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab6be4u; sub_08aa29d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab6c08; } }
    { bool _take = (ctx.r[22] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); if (_take) { goto L_08ab6c0c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab6c6c; } }
L_08ab6c04:;
    ctx.r[3] = 0u + 0u;
L_08ab6c08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08ab6c0c:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08ab6c3c:;
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x08ab6c44u; sub_08a9ecc8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab6bdc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_08ab6c0c; }
L_08ab6c54:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168));
L_08ab6c58:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_08ab6c08; }
L_08ab6c6c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[18] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab6c80u; sub_08ad3f50(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab6c54; } }
    { /* nop */ ctx.r[31] = 0x08ab6c94u; sub_08aa2afc(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168)); goto L_08ab6c58; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ab6cacu; sub_08aa4e20(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab6cd0u; sub_08ad5ca4(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ab6df8; } }
    { /* nop */ ctx.r[31] = 0x08ab6ce8u; sub_08aa4a70(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(168)); goto L_08ab6c58; }
L_08ab6cf0:;
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[19] = ctx.r[4] + uint32_t(52);
    { bool _take = (ctx.r[19] == ctx.r[18]); ctx.r[2] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08ab6d3c; } }
L_08ab6d00:;
    ctx.r[16] = 0u + 0u;
    if (ctx.r[18] != 0) { ctx.r[16] = ctx.r[2]; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab6d10u; sub_08aa29d8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ab6d34; }
    if (ctx.r[22] == 0u) { ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ab6d34; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ab6ea4; } }
    ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08ab6d34:;
    { bool _take = (ctx.r[19] != ctx.r[18]); ctx.r[2] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08ab6d00; } }
L_08ab6d3c:;
    if (ctx.r[22] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ab6d54; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(88));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ab6f5c; } }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08ab6d54:;
    { bool _take = (ctx.r[17] == ctx.r[18]); ctx.r[30] = (ctx.r[23] >> 3) & 0x1u; if (_take) { goto L_08ab6e30; } }
    { ctx.r[2] = ctx.r[17] + uint32_t(-4); goto L_08ab6d9c; }
L_08ab6d64:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab6d6cu; sub_08aa29d8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ab6d90; }
    if (ctx.r[22] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ab6d90; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ab6f04; } }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08ab6d90:;
    if (ctx.r[17] == ctx.r[18]) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(40)); goto L_08ab6e34; }
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
L_08ab6d9c:;
    ctx.r[16] = 0u + 0u;
    if (ctx.r[17] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(96));
    ctx.r[2] = 0x00400000u;
    if (ctx.r[30] == 0) { ctx.r[2] = 0u; }
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(96), ctx.r[2]);
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab6dc4u; sub_08ab67a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab6dfc; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ab6d64; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab6de0u; sub_08a9deb4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab6d64; } }
    { ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x08ab6df0u; sub_08a9ecc8(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ab6d64; } }
L_08ab6df8:;
    ctx.r[3] = ctx.r[2] + 0u;
L_08ab6dfc:;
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
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08ab6e30:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(40));
L_08ab6e34:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab6c08; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08ab6e40:;
    ctx.r[7] = ctx.r[2] + uint32_t(4);
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ab6e48:;
    ctx.r[3] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[7] == ctx.r[16]); ctx.r[6] = ctx.r[23] + 0u; if (_take) { goto L_08ab6c04; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab6e70u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ab6df8; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_08ab6e40; } }
    { ctx.r[2] = ctx.r[16] + uint32_t(-4); goto L_08ab6e48; }
L_08ab6e8c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_08ab6e90:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ab6d34; }
L_08ab6ea4:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab6eb8u; sub_08ad3f50(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab6e8c; } }
    { /* nop */ ctx.r[31] = 0x08ab6eccu; sub_08aa2afc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ab6e8c; } }
    { /* nop */ ctx.r[31] = 0x08ab6ee4u; sub_08aa4e20(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab6e90; }
L_08ab6eec:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_08ab6ef0:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ab6d90; }
L_08ab6f04:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[19] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab6f18u; sub_08ad3f50(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ab6eec; } }
    { /* nop */ ctx.r[31] = 0x08ab6f2cu; sub_08aa2afc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ab6eec; } }
    { /* nop */ ctx.r[31] = 0x08ab6f44u; sub_08aa4a70(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab6ef0; }
L_08ab6f4c:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(88));
L_08ab6f50:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ab6d54; }
L_08ab6f5c:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(92));
    ctx.r[16] = ctx.r[17] << 2;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab6f74u; sub_08ad3f50(ctx); }
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab6f4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(92));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08ab6f98u; sub_08ad5ca4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(88)); goto L_08ab6f50; }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08ab6dfc; }
}

void sub_08ab6fa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), 0u); if (_take) { goto L_08ab71b8; } }
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = ctx.r[7] & 0x0008u; if (_take) { goto L_08ab71b8; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(96));
    ctx.r[2] = 0x00400000u;
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    g_mem->write32(ctx.r[5] + uint32_t(96), ctx.r[2]);
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08ab7010u; sub_08a9deb4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08ab7130; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(48));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56)); ctx.r[31] = 0x08ab702cu; sub_08acf3f0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab70fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[18] = 0u + 0u;
    ctx.r[21] = 0u + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(100)));
    ctx.r[17] = (ctx.r[2] >> 7) & 0x1u;
L_08ab7048:;
    if (ctx.r[17] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168)); goto L_08ab7080; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(116));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08ab707c; } }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[6] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ab7070u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab70fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08ab707c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(168));
L_08ab7080:;
    { bool _take = (ctx.r[21] == 0u); g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[18]); if (_take) { goto L_08ab7090; } }
    if (ctx.r[17] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(48)); goto L_08ab70b8; }
L_08ab7090:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ab70a0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab70fc; } }
    { bool _take = (ctx.r[21] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ab70d4; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(48));
L_08ab70b8:;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56)); ctx.r[31] = 0x08ab70c8u; sub_08acf680(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab70fc; } }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08ab70d4:;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08ab70e4u; sub_08ab6b48(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab70fc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ab70f4u; sub_08aa4800(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7240; } }
L_08ab70fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08ab7100:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08ab7130:;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab7138u; sub_08ab67a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab70fc; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(8)); if (_take) { goto L_08ab7200; } }
    ctx.r[21] = 0u + 0u;
    ctx.r[23] = ctx.r[29] + uint32_t(4);
    ctx.r[30] = 0u + uint32_t(24);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08ab7160:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[23] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7180; } }
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
L_08ab7180:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[17] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab71a0u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ab721c; }
    { bool _take = (ctx.r[2] == ctx.r[30]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7218; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_08ab7100; }
L_08ab71b8:;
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
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08ab71f0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
L_08ab7200:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08ab7204:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08ab7264; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[17] = (0u < ctx.r[2]) ? 1u : 0u; goto L_08ab7048; }
L_08ab7218:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ab721c:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168)); if (_take) { goto L_08ab71f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08ab7160; }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08ab7204; }
L_08ab7240:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    { ctx.r[8] = ctx.r[21] + 0u; ctx.r[31] = 0x08ab725cu; sub_08aac908(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08ab70fc; }
L_08ab7264:;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ab7278u; sub_08ab58fc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab70fc; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[21] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[17] = (0u < ctx.r[2]) ? 1u : 0u; goto L_08ab7048; }
}

void sub_08ab7294(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[7] == 0u); ctx.r[8] = ctx.r[6] + 0u; if (_take) { goto L_08ab72e0; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = ctx.r[4] + uint32_t(52);
    { bool _take = (ctx.r[3] == ctx.r[5]); g_mem->write32(ctx.r[7] + uint32_t(0), 0u); if (_take) { goto L_08ab72e0; } }
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[6] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08ab72f0; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ab72e0; } }
L_08ab72cc:;
    { bool _take = (ctx.r[6] == ctx.r[2]); /* nop */ if (_take) { goto L_08ab72f0; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ab72cc; } }
L_08ab72e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08ab72e4:;
    ctx.r[2] = 0u + uint32_t(37);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab72f0:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ab72e4; } }
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[8] & 0x0004u; if (_take) { goto L_08ab72e4; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08ab7320; } }
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08ab6fa8(ctx); return; }
L_08ab7320:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7334u; sub_08aac908(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab7340(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]); if (_take) { goto L_08ab73ac; } }
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[7] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ab73ac; } }
    { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); ctx.r[31] = 0x08ab7378u; sub_08ab5d84(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[18] != 0u); ctx.r[2] = ctx.r[17] & 0x0004u; if (_take) { goto L_08ab73ac; } }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab73c8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ab73a4u; sub_08aac908(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[2] + 0u; goto L_08ab73ac; }
L_08ab73ac:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab73c8:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab73dcu; sub_08ab6fa8(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08ab73ac; }
}

void sub_08ab73e4(PspCpuContext& ctx) {
    { ctx.r[7] = 0u + 0u; sub_08ab6b48(ctx); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[5] = ctx.r[4] + uint32_t(4);
    ctx.r[6] = ctx.r[4] + uint32_t(52);
    ctx.r[7] = ctx.r[4] + uint32_t(64);
    ctx.r[2] = ctx.r[2] + uint32_t(-30912);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[6]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]); sub_08ab4890(ctx); return; }
}

void sub_08ab742c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[5] = ctx.r[4] + uint32_t(4);
    ctx.r[6] = ctx.r[4] + uint32_t(52);
    ctx.r[7] = ctx.r[4] + uint32_t(64);
    ctx.r[2] = ctx.r[2] + uint32_t(-30912);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[6]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]); sub_08ab4890(ctx); return; }
}

void sub_08ab746c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[6] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ab7540; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(100);
    ctx.r[7] = 0u + uint32_t(237);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab74b4u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab74c4; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ab74c4u; sub_08ab742c(ctx); }
L_08ab74c4:;
    g_mem->write32(ctx.r[17] + uint32_t(40), ctx.r[16]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08ab7528; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40));
L_08ab74d4:;
    ctx.r[2] = ctx.r[6] + uint32_t(4);
L_08ab74d8:;
    ctx.r[4] = 0u + 0u;
    if (ctx.r[6] != 0) { ctx.r[4] = ctx.r[2]; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[18] + uint32_t(4);
    ctx.r[7] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[8] = 0u + uint32_t(-1); if (_take) { goto L_08ab7520; } }
    ctx.r[3] = 0u + 0u;
L_08ab7510:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ab7510; } }
    ctx.r[8] = ctx.r[3] + uint32_t(-1);
L_08ab7520:;
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[8]);
    ctx.r[2] = 0u + 0u;
L_08ab7528:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab7540:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[6] + uint32_t(4); goto L_08ab74d8; }
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(4));
L_08ab7550:;
    ctx.r[3] = ctx.r[6] + uint32_t(4);
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ab7558:;
    { bool _take = (ctx.r[3] == ctx.r[16]); if (ctx.r[16] == 0) { ctx.r[2] = 0u; } if (_take) { goto L_08ab74d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab7580; } }
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20)); ctx.r[31] = 0x08ab7574u; sub_08af7fe8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ab7594; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40));
L_08ab7580:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[6] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab7550; } }
    { ctx.r[2] = ctx.r[16] + uint32_t(-4); goto L_08ab7558; }
L_08ab7594:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(37);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab75ac(PspCpuContext& ctx) {
L_08ab75ac:;
    ctx.r[29] = ctx.r[29] + uint32_t(-4192);
    g_mem->write32(ctx.r[29] + uint32_t(4172), ctx.r[23]);
    ctx.r[8] = 0u + 0u;
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4168), ctx.r[22]);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4164), ctx.r[21]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4152), ctx.r[18]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4180), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4176), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(4160), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4156), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4148), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(4144), ctx.r[16]); ctx.r[31] = 0x08ab7600u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[30] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(2504));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0x08c30000u; if (_take) { goto L_08ab7fb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[19] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[19] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(1744);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7640u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[22] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08ab7df4; } }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7660u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
L_08ab7668:;
    ctx.r[2] = 0x00160000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7728; } }
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7690u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7728; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[20] = 0x08c30000u;
    ctx.r[19] = 0x08c00000u;
L_08ab76b0:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(23040));
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[6] = ctx.r[19] + uint32_t(-2484);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1758);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ab76d0u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab7df4; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ab76e0u; sub_08ad3940(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[21] + 0u; ctx.r[31] = 0x08ab76f0u; sub_08ad3afc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[22] + uint32_t(64); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[16] + uint32_t(4);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[5]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08ab76b0; } }
    ctx.r[4] = ctx.r[18] + 0u;
L_08ab7728:;
    ctx.r[5] = ctx.r[29] + uint32_t(44);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab773cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7778; } }
L_08ab7744:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4180));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(4176));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(4172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(4168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(4164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(4160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(4156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(4152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(4144));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(4192); switch (ctx.r[31]) { case 0x08ab783cu: goto L_08ab783c; default: return; } }
L_08ab7778:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7790u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(44));
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08ab77e8; } }
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[3] = ctx.r[7] << 4;
    ctx.r[5] = ctx.r[7] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[22] + uint32_t(80), ctx.r[7]);
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(1776);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ab77dcu; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[22] + uint32_t(76), ctx.r[2]); if (_take) { goto L_08ab7df4; } }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08ab77e8:;
    { bool _take = (ctx.r[7] == 0u); ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(76)); if (_take) { goto L_08ab7864; } }
    ctx.r[19] = 0u + 0u;
L_08ab77f4:;
    { bool _take = (ctx.r[16] == 0u); /* nop */ if (_take) { goto L_08ab7804; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab7804u; sub_08ab742c(ctx); }
L_08ab7804:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab780cu; sub_08ab4890(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(48));
    ctx.r[17] = ctx.r[16] + uint32_t(100);
    g_mem->write32(ctx.r[17] + uint32_t(-56), ctx.r[22]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    g_mem->write32(ctx.r[17] + uint32_t(-52), ctx.r[3]);
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(48), ctx.r[2]);
    { ctx.r[7] = ctx.r[23] + 0u; ctx.r[31] = 0x08ab783cu; goto L_08ab75ac; }
L_08ab783c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ab7e40; } }
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08ab784cu; sub_08ab746c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[17] + 0u; goto L_08ab77f4; }
L_08ab7864:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08ab7dec; } }
    ctx.r[2] = 0x00330000u;
L_08ab7874:;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[5] = 0u + uint32_t(8);
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]); if (_take) { goto L_08ab78a8; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab78a0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
L_08ab78a8:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(2504));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0u + uint32_t(-5);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(244));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x08ab78c8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    { bool _take = (ctx.r[23] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ab7904; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < uint32_t(24)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(2504)); if (_take) { goto L_08ab7908; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] & 0x0010u; if (_take) { goto L_08ab7908; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ab7908; } }
    ctx.r[5] = ctx.r[5] | 0x0020u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]);
L_08ab7904:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(2504));
L_08ab7908:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write16(ctx.r[16] + uint32_t(100), uint16_t(ctx.r[5]));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(228));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab7920u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[30] + uint32_t(2504));
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(172));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[8] = 0u + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[7] + uint32_t(172), ctx.r[3]);
    ctx.r[7] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[2] + uint32_t(40), ctx.r[22]); ctx.r[31] = 0x08ab7958u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08ab8328; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2484);
    ctx.r[7] = 0u + uint32_t(1844);
    ctx.r[8] = 0u + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(28)); ctx.r[31] = 0x08ab799cu; sub_08aeebec(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(172));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08ab7fd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(168)); goto L_08ab7fdc; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
L_08ab79c4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4180)); if (_take) { goto L_08ab7df8; } }
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(168)); goto L_08ab7fec; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(168)); goto L_08ab7fec; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
L_08ab79e8:;
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab79fcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
L_08ab7a04:;
    ctx.r[2] = 0x00390000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ab7a98; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7e2c; } }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7a3cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7e40; } }
    ctx.r[5] = ctx.r[16] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7a58u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7e40; } }
    ctx.r[5] = ctx.r[16] + uint32_t(6);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7a74u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + uint32_t(8); if (_take) { goto L_08ab7e40; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(8);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7a90u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
L_08ab7a98:;
    ctx.r[17] = ctx.r[29] + uint32_t(20);
L_08ab7a9c:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7ab4u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(48), ctx.f[0]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7adcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x001a0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[6] + uint32_t(56), ctx.f[0]); if (_take) { goto L_08ab7f08; } }
L_08ab7afc:;
    ctx.r[2] = 0x001f0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x00090000u; if (_take) { goto L_08ab7f34; } }
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(128); if (_take) { goto L_08ab7f00; } }
L_08ab7b20:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7b38u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[2] + uint32_t(60), ctx.r[3]);
L_08ab7b4c:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7b64u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ab7e40; } }
    if (int32_t(ctx.r[5]) <= 0) { ctx.r[5] = 0u + uint32_t(1); goto L_08ab7fd0; }
L_08ab7b74:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28)); ctx.r[31] = 0x08ab7b7cu; sub_08aa49b4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[2] = 0x00370000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ab7f80; } }
    ctx.r[3] = 0u + uint32_t(10000);
    g_mem->write32(ctx.r[2] + uint32_t(136), ctx.r[3]);
L_08ab7ba0:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7bb8u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7e40; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(64), ctx.r[3]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7be0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(212), ctx.f[0]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7c08u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = 0x000e0000u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[3] + uint32_t(216), ctx.f[0]); if (_take) { goto L_08ab7e48; } }
    ctx.r[19] = ctx.r[29] + uint32_t(40);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7c44u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(96));
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[6] + uint32_t(96), ctx.r[2]);
    ctx.r[16] = 0u + 0u;
L_08ab7c64:;
    ctx.r[5] = ctx.r[6] + uint32_t(280);
    ctx.r[5] = ctx.r[5] + ctx.r[16];
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7c80u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = 0u + uint32_t(32);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ab7c64; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08be0000u; if (_take) { goto L_08ab7ffc; } }
L_08ab7ca8:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7cc0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(248), ctx.f[0]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7ce8u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(252), ctx.f[0]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7d10u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x000a0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[6] + uint32_t(256), ctx.f[0]); if (_take) { goto L_08ab8024; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(96));
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19272));
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write32(ctx.r[6] + uint32_t(96), ctx.r[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(260), ctx.f[0]);
L_08ab7d48:;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(312));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[21] + 0u; ctx.r[31] = 0x08ab7d60u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7e40; } }
    ctx.r[5] = ctx.r[29] + uint32_t(36);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7d7cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(2504)); if (_take) { goto L_08ab8350; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(144));
    ctx.r[2] = ctx.r[6] + uint32_t(28);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[5] + uint32_t(52);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(112), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(36), ctx.r[6]);
    ctx.r[5] = ctx.r[6] + 0u;
L_08ab7dcc:;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08ab7dd4u; sub_08ab5fc8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ab844c; } }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x00330000u; if (_take) { goto L_08ab7874; } }
L_08ab7dec:;
    { ctx.r[3] = 0u + 0u; goto L_08ab7744; }
L_08ab7df4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4180));
L_08ab7df8:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(4176));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(4172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(4168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(4164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(4160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(4156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(4152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(4144));
    ctx.r[3] = 0u + uint32_t(44);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(4192); switch (ctx.r[31]) { case 0x08ab783cu: goto L_08ab783c; default: return; } }
L_08ab7e2c:;
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ab7e38u; sub_08aec128(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[29] + uint32_t(20); if (_take) { goto L_08ab7a9c; } }
L_08ab7e40:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08ab7744; }
L_08ab7e48:;
    ctx.r[19] = ctx.r[29] + uint32_t(40);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7e64u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ab7eb0; } }
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(2504));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(148));
    ctx.r[2] = ctx.r[6] + uint32_t(28);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[5] + uint32_t(52);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(112), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(36), ctx.r[6]);
L_08ab7eb0:;
    ctx.r[2] = 0x00080000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = 0u + 0u; goto L_08ab7c64; }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = ctx.r[6] + uint32_t(280);
    ctx.r[5] = ctx.r[5] + uint32_t(2540);
    { ctx.r[6] = 0u + uint32_t(32); ctx.r[31] = 0x08ab7ed8u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19280));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19272));
    g_mem->writef32(ctx.r[6] + uint32_t(252), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(260), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(248), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(256), ctx.f[0]); goto L_08ab7d48; }
L_08ab7f00:;
    { g_mem->write32(ctx.r[6] + uint32_t(60), ctx.r[2]); goto L_08ab7b4c; }
L_08ab7f08:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7f20u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    { g_mem->writef32(ctx.r[6] + uint32_t(128), ctx.f[0]); goto L_08ab7afc; }
L_08ab7f34:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7f4cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x00200000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[3] + uint32_t(132), ctx.f[1]); if (_take) { goto L_08ab7b20; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19272));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[3] + uint32_t(132), ctx.f[0]); goto L_08ab7b20; }
L_08ab7f80:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab7f98u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    { g_mem->write32(ctx.r[2] + uint32_t(136), ctx.r[3]); goto L_08ab7ba0; }
L_08ab7fb0:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ab7fc0u; sub_08aec128(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    { g_mem->write32(ctx.r[22] + uint32_t(20), 0u); goto L_08ab7668; }
L_08ab7fd0:;
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[5]); goto L_08ab7b74; }
L_08ab7fd8:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(168));
L_08ab7fdc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4180)); if (_take) { goto L_08ab7df8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24)); goto L_08ab79c4; }
L_08ab7fec:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab79e8; } }
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24)); goto L_08ab79e8; }
L_08ab7ffc:;
    ctx.r[4] = ctx.r[4] + uint32_t(280);
    ctx.r[5] = ctx.r[5] + uint32_t(2540);
    { ctx.r[6] = 0u + uint32_t(32); ctx.r[31] = 0x08ab800cu; sub_08af8158(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ab82ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[3] + uint32_t(96), ctx.r[2]); goto L_08ab7ca8; }
L_08ab8024:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab803cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[2] = 0x00220000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08ab8088; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u; if (_take) { goto L_08ab808c; } }
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), 0u);
    ctx.r[2] = ctx.r[3] << 2;
L_08ab8070:;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(2572);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ab8094u: goto L_08ab8094; case 0x08ab8298u: goto L_08ab8298; case 0x08ab82acu: goto L_08ab82ac; case 0x08ab82c0u: goto L_08ab82c0; case 0x08ab82d4u: goto L_08ab82d4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ab8088:;
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
L_08ab808c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_08ab8070; } }
L_08ab8094:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write32(ctx.r[3] + uint32_t(96), ctx.r[2]);
L_08ab80a4:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab80bcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19276));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1]; goto L_08ab80f0; }
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[1]; goto L_08ab80f0; }
L_08ab80f0:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x001b0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[3] + uint32_t(260), ctx.f[0]); if (_take) { goto L_08ab82fc; } }
    g_mem->write32(ctx.r[3] + uint32_t(140), 0u);
L_08ab8110:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8128u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x00110000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[6] + uint32_t(144), ctx.f[0]); if (_take) { goto L_08ab7d48; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8160u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x00120000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[6] + uint32_t(272), ctx.f[0]); if (_take) { goto L_08ab7d48; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8198u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab7e40; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(16)))));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    g_mem->write16(ctx.r[2] + uint32_t(164), uint16_t(ctx.r[3]));
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab81c0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(16)))));
    ctx.r[2] = 0x00150000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[6] + uint32_t(166), uint16_t(ctx.r[3])); if (_take) { goto L_08ab7d48; } }
    ctx.r[2] = 0x002a0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab8424; } }
L_08ab81f8:;
    ctx.r[2] = 0x002c0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08ab8234; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8220u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[2] + uint32_t(156), ctx.f[0]);
    ctx.r[5] = ctx.r[17] + 0u;
L_08ab8234:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8248u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0x00270000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[6] + uint32_t(276), ctx.f[0]); if (_take) { goto L_08ab7d48; } }
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8280u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { g_mem->write32(ctx.r[6] + uint32_t(244), ctx.r[2]); goto L_08ab7d48; }
L_08ab8298:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    { g_mem->write32(ctx.r[3] + uint32_t(96), ctx.r[2]); goto L_08ab80a4; }
L_08ab82ac:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    ctx.r[2] = ctx.r[2] | 0x0400u;
    { g_mem->write32(ctx.r[3] + uint32_t(96), ctx.r[2]); goto L_08ab80a4; }
L_08ab82c0:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    ctx.r[2] = ctx.r[2] | 0x0800u;
    { g_mem->write32(ctx.r[3] + uint32_t(96), ctx.r[2]); goto L_08ab80a4; }
L_08ab82d4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = 0x00800000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(96));
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(96), ctx.r[3]); goto L_08ab80a4; }
L_08ab82ec:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[3] + uint32_t(96), ctx.r[2]); goto L_08ab7ca8; }
L_08ab82fc:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8314u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    { g_mem->writef32(ctx.r[2] + uint32_t(140), ctx.f[0]); goto L_08ab8110; }
L_08ab8328:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ab8338u; sub_08aec128(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    { g_mem->write32(ctx.r[3] + uint32_t(24), 0u); goto L_08ab7a04; }
L_08ab8350:;
    ctx.r[16] = 0u + 0u;
    { ctx.r[17] = ctx.r[29] + uint32_t(48); goto L_08ab8370; }
L_08ab835c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ab8360:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[6] + 0u; if (_take) { goto L_08ab7dcc; } }
L_08ab8370:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8388u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = (ctx.r[7] < uint32_t(4096)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ab841c; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab83acu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab7744; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(112));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ab8360; } }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(2504));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab83dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[6] + uint32_t(112), ctx.r[3]); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = ctx.r[6] + uint32_t(28);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(52);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(36), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); goto L_08ab835c; }
L_08ab841c:;
    { ctx.r[3] = 0u + uint32_t(19); goto L_08ab7744; }
L_08ab8424:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8438u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab7e40; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    { g_mem->writef32(ctx.r[2] + uint32_t(152), ctx.f[0]); goto L_08ab81f8; }
L_08ab844c:;
    { ctx.r[3] = 0u + uint32_t(37); goto L_08ab7744; }
    { /* nop */ ctx.r[31] = 0x08ab845cu; sub_08b279ac(ctx); }
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); switch (ctx.r[31]) { case 0x08ab783cu: goto L_08ab783c; default: return; } }
}

void sub_08ab846c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_08ab847c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[7] = 0u + uint32_t(26);
    ctx.r[18] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c00000u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2456);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ab84f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08ab84c0u; sub_08aee3fc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2456);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(29);
    ctx.r[8] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08aee3fc(ctx); return; }
L_08ab84f0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[17] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[17] + uint32_t(-2456);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(29);
    ctx.r[8] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08aee3fc(ctx); return; }
}

void sub_08ab8524(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[9] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2456);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08ab8578; } }
L_08ab8558:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ab8568:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab8578:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ab8588u; sub_08aee7dc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab8558; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ab8568; }
}

void sub_08ab859c(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2456);
    ctx.r[7] = 0u + uint32_t(76);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[5] + 0u; if (_take) { goto L_08ab85c8; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(3); if (_take) { goto L_08ab85d8; } }
L_08ab85c0:;
    { ctx.r[2] = 0u + 0u; return; }
L_08ab85c8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_08aee7dc(ctx); return; }
L_08ab85d8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = (ctx.r[5] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[6] + ctx.r[5];
    ctx.r[5] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ab85c0; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = ctx.r[6] + 0u; if (_take) { goto L_08ab85c0; } }
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08ab8610(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[8] = 0u + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ab8668; } }
    { /* nop */ ctx.r[31] = 0x08ab8634u; sub_08ab859c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab8650; } }
    { /* nop */ ctx.r[31] = 0x08ab8650u; sub_08b2b5b4(ctx); }
L_08ab8650:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab8668:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-2456);
    ctx.r[7] = 0u + uint32_t(97);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08aeebec(ctx); return; }
}

void sub_08ab8694(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_08ab874c; } }
    if (ctx.r[5] == 0u) { ctx.r[16] = 0u + 0u; goto L_08ab86ec; }
    { /* nop */ ctx.r[31] = 0x08ab86d4u; sub_08af7dd8(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[19] + 0u; if (_take) { goto L_08ab870c; } }
L_08ab86e8:;
    ctx.r[16] = 0u + 0u;
L_08ab86ec:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab870c:;
    { /* nop */ ctx.r[31] = 0x08ab8714u; sub_08ab859c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab86e8; } }
    { /* nop */ ctx.r[31] = 0x08ab872cu; sub_08af7e04(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab874c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08af82c8(ctx); return; }
}

void sub_08ab8768(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2456);
    ctx.r[7] = 0u + uint32_t(137);
    { bool _take = (ctx.r[4] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab8784; } }
    { /* nop */ return; }
L_08ab8784:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); sub_08aee3fc(ctx); return; }
}

void sub_08ab8794(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[8] = 0u + 0u;
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab87d0u; sub_08aece00(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab880c; } }
    ctx.r[2] = ctx.r[17] + 0u;
L_08ab87f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab880c:;
    { /* nop */ ctx.r[31] = 0x08ab8814u; sub_08aece00(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x002f0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = (ctx.r[2] < ctx.r[19]) ? 1u : 0u; if (_take) { goto L_08ab887c; } }
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08ab87f0; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = ctx.r[5] & 0xff00u;
    ctx.r[2] = ctx.r[5] << 24;
    ctx.r[3] = ctx.r[5] >> 8;
    ctx.r[4] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] & 0xff00u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[5] = ctx.r[5] >> 24;
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab887c:;
    ctx.r[17] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ab88a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[19] = ctx.r[7] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08ab88e8u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab8a00; } }
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(121);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8918u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08ab8a2c; } }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(2);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8938u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab8a00; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(130);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab895cu; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ab8a2c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[18] = ctx.r[20] + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ab89a8; } }
    ctx.r[5] = ctx.r[18] + uint32_t(4);
L_08ab8978:;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab898cu; sub_08aece00(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(8); if (_take) { goto L_08ab8a5c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08ab8978; } }
L_08ab89a8:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab89c0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab8a00; } }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[4] = ctx.r[20] + 0u;
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab89f4; } }
L_08ab89d8:;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[16]);
L_08ab89dc:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08ab89dc; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08ab89d8; } }
L_08ab89f4:;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[20]);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[5]);
L_08ab8a00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab8a2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + uint32_t(44);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab8a5c:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08ab8a00; }
}

void sub_08ab8a64(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab8a7c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[7]); return; }
}

void sub_08ab8a90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[7] = 0u + uint32_t(201);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ab8ac4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ab8ac4u; sub_08aee3fc(ctx); }
L_08ab8ac4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab8ad4(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[8] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ab8b18; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_08ab8b0c; } }
L_08ab8af4:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[8]); ctx.r[7] = ctx.r[3] << 3; if (_take) { goto L_08ab8b18; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08ab8af4; } }
L_08ab8b0c:;
    ctx.r[2] = ctx.r[7] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4)); return; }
L_08ab8b18:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab8b20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08ab8b48; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { ctx.r[6] = ctx.r[6] << 3; ctx.r[31] = 0x08ab8b48u; sub_08aef3f8(ctx); }
L_08ab8b48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab8b58(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[11]);
    { g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[3]); return; }
}

void sub_08ab8b9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[3] << 2;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(33); if (_take) { goto L_08ab8be4; } }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x08ab8bd8u; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
L_08ab8be4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab8bfc(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[8] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ab8c44; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab8c44; } }
L_08ab8c18:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[8] == ctx.r[7]); ctx.r[2] = ctx.r[7] ^ ctx.r[8]; if (_take) { goto L_08ab8c34; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ab8c18; } }
    ctx.r[2] = ctx.r[7] ^ ctx.r[8];
L_08ab8c34:;
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + 0u; return; }
L_08ab8c44:;
    ctx.r[2] = ctx.r[7] ^ ctx.r[8];
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab8c58(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab8c6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ab8ca0; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab8c98u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ab8cac; } }
L_08ab8ca0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab8ca8u; sub_08ac01b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ab8cac:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab8cb8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab8d18; } }
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08ab8d10; } }
    ctx.r[2] = ctx.r[3] << 2;
L_08ab8cdc:;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[9] = ctx.r[5] + ctx.r[10];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(12); if (_take) { goto L_08ab8d18; } }
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[3] << 2; goto L_08ab8cdc; }
L_08ab8d10:;
    { ctx.r[2] = 0u + uint32_t(33); return; }
L_08ab8d18:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab8d20(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36)); sub_08ab8cb8(ctx); return; }
}

void sub_08ab8d28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(20);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08ab8d88; } }
    { /* nop */ ctx.r[31] = 0x08ab8d5cu; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ab8d70u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ab8d88; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab8d88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab8da0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ab8db4u; sub_08abed20(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab8e1c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(64); if (_take) { goto L_08ab8dd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0300u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ab8e30; } }
L_08ab8dd8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab8df4; } }
L_08ab8de4:;
    { /* nop */ ctx.r[31] = 0x08ab8decu; sub_08aef4f0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab8e1c; } }
L_08ab8df4:;
    ctx.r[2] = 0x08c30000u;
L_08ab8df8:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(480);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab8e18u; sub_08aee3fc(ctx); }
    ctx.r[3] = 0u + 0u;
L_08ab8e1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab8e30:;
    { /* nop */ ctx.r[31] = 0x08ab8e38u; sub_08ad65b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab8e1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab8de4; } }
    { ctx.r[2] = 0x08c30000u; goto L_08ab8df8; }
}

void sub_08ab8e54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]); if (_take) { goto L_08ab8f1c; } }
    if (ctx.r[6] == 0u) { ctx.r[19] = 0u + uint32_t(37); goto L_08ab8f20; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    if (ctx.r[2] == 0u) { ctx.r[19] = 0u + 0u; goto L_08ab8f40; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ab8ebc; } }
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ab8ea8u; sub_08af0298(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08ab8ec0; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ab8ee0; }
L_08ab8ebc:;
    ctx.r[19] = 0u + uint32_t(56);
L_08ab8ec0:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab8ee0:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08ab8ef4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ab8ec0; } }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab8f1c:;
    ctx.r[19] = 0u + uint32_t(37);
L_08ab8f20:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab8f40:;
    { g_mem->write32(ctx.r[6] + uint32_t(0), 0u); goto L_08ab8ec0; }
}

void sub_08ab8f48(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ab8f6c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab8f74; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0x0380u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ab8f6c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ab8f74:;
    ctx.r[2] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
}

void sub_08ab8f80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ab8fac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[3] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab8fbc; } }
    { /* nop */ ctx.r[31] = 0x08ab8fa8u; sub_08aeffa0(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ab8fac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab8fbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
}

void sub_08ab8fd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ab9000; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab900c; } }
    { /* nop */ ctx.r[31] = 0x08ab9000u; sub_08aef7d8(ctx); }
L_08ab9000:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab900c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
}

void sub_08ab9020(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[20] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[31]);
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[8] + 0u; ctx.r[31] = 0x08ab906cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(112); if (_take) { goto L_08ab90d0; } }
    { /* nop */ ctx.r[31] = 0x08ab9084u; sub_08b2b5b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[2] = 0x08be0000u;
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(80));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(2648));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(8);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[10]); ctx.r[31] = 0x08ab90d0u; sub_08af9d70(ctx); }
L_08ab90d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_08ab90f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]); if (_take) { goto L_08ab91a0; } }
    if (ctx.r[6] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ab91a4; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08ab91cc; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(72)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ab9180; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(60));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08ab91f0; }
    ctx.r[5] = ctx.r[17] + 0u;
L_08ab9148:;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ab9154u; sub_08af0298(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab917c; } }
L_08ab915c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ab9160:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab917c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ab9180:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab91a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ab91a4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + uint32_t(33);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab91c4:;
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
L_08ab91cc:;
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ab91f0:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ab927c; } }
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ab9204u; sub_08af0298(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab9274; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08ab92d8; }
L_08ab9218:;
    ctx.r[2] = ctx.r[2] ^ 0x0002u;
    ctx.r[3] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(38); if (_take) { goto L_08ab9248; } }
    ctx.r[2] = 0u + uint32_t(23);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_08ab92f4; }
L_08ab9234:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(21); if (_take) { goto L_08ab9244; } }
    if (ctx.r[4] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08ab9334; }
L_08ab9244:;
    ctx.r[2] = 0u + uint32_t(38);
L_08ab9248:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab91c4; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08ab915c; } }
L_08ab9258:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60));
L_08ab925c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08ab9148; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08ab9268:;
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); goto L_08ab915c; }
L_08ab9274:;
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08ab9218; }
L_08ab927c:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[5] = 0u + uint32_t(72);
    { ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08ab928cu; sub_08ad40d4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab915c; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60)); goto L_08ab925c; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { ctx.r[6] = ctx.r[16] + uint32_t(60); ctx.r[31] = 0x08ab92acu; sub_08aefdf0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab915c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ab9268; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ab92c8u; sub_08af0828(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9258; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ab9160; }
L_08ab92d8:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { ctx.r[6] = ctx.r[16] + uint32_t(60); ctx.r[31] = 0x08ab92e4u; sub_08aefdf0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9258; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ab9160; }
L_08ab92f4:;
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_08ab9234; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { g_mem->write32(ctx.r[16] + uint32_t(52), 0u); ctx.r[31] = 0x08ab9308u; sub_08aef4f0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab915c; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x08ab9324u; sub_08ab9020(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9258; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ab9160; }
L_08ab9334:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(32));
    if (ctx.r[5] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(28)); goto L_08ab9350; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    if (ctx.r[2] == 0u) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(68)); goto L_08ab9354; }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(28));
L_08ab9350:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(68));
L_08ab9354:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x08ab9360u; sub_08ab9020(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab915c; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08ab9258; }
}

void sub_08ab9374(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(68), ctx.r[5]); if (_take) { goto L_08ab93bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[4] + uint32_t(64);
    ctx.r[2] = ctx.r[2] & 0x0300u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08ab93dc; } }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { ctx.r[6] = ctx.r[4] + uint32_t(48); ctx.r[31] = 0x08ab93b4u; sub_08ab9020(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab93c8; } }
L_08ab93bc:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(72), uint8_t(ctx.r[2]));
    ctx.r[3] = 0u + 0u;
L_08ab93c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab93dc:;
    ctx.r[4] = ctx.r[3] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08ab93e8u; sub_08ad6210(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab93bc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9404(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
}

void sub_08ab9414(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ab941c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ab9440u; sub_08abf7bc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ab9454; } }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ab9454:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9468(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[19] == 0u); ctx.r[20] = ctx.r[4] + 0u; if (_take) { goto L_08ab952c; } }
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[17] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[18] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ab9504; } }
    ctx.r[17] = 0x08c30000u;
L_08ab94a4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[16] = 0x08c00000u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(788);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab94c4u; sub_08aee3fc(ctx); }
L_08ab94c4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(793);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab94e0u; sub_08aee3fc(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08ab94e8:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab9504:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08ab9508:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    { ctx.r[17] = ctx.r[17] + uint32_t(12); ctx.r[31] = 0x08ab9514u; sub_08ab9414(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ab94e8; } }
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab9508; } }
    { ctx.r[17] = 0x08c30000u; goto L_08ab94a4; }
L_08ab952c:;
    ctx.r[17] = 0x08c30000u;
    { ctx.r[16] = 0x08c00000u; goto L_08ab94c4; }
}

void sub_08ab9538(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[6] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ab957c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] + uint32_t(16); if (_take) { goto L_08ab955c; } }
    { ctx.r[2] = 0u + 0u; return; }
L_08ab955c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[5] == ctx.r[6]); /* nop */ if (_take) { goto L_08ab957c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08ab955c; } }
    { ctx.r[2] = 0u + 0u; return; }
L_08ab957c:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08ab9584(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_08ab958c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08ab95bc; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08ab95bcu; sub_08aef3f8(ctx); }
L_08ab95bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab95cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08ab95e4u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab95f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab9620; } }
    { /* nop */ ctx.r[31] = 0x08ab961cu; sub_08ad747c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ab9620:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ab9630(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08ab9644(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(36);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08ab966cu; sub_08aef3f8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08ab9690; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08ab9690u; sub_08aef3f8(ctx); }
L_08ab9690:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[16] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ab96c8; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ab96b4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(23);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(24); if (_take) { goto L_08ab96e0; } }
L_08ab96c8:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab96e0:;
    { /* nop */ ctx.r[31] = 0x08ab96e8u; sub_08aef3f8(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9700(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ab97c4; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_08ab9724:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08ab9748; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1177);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab9748u; sub_08aee3fc(ctx); }
L_08ab9748:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(24));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08ab97a0; }
    { /* nop */ ctx.r[31] = 0x08ab975cu; sub_08ad726c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ab9778; } }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab9778:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1182);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab979cu; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
L_08ab97a0:;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab97c4:;
    ctx.r[18] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
L_08ab97cc:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08ab97dcu; sub_08ab8a90(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[3] = (ctx.r[18] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(24); if (_take) { goto L_08ab97cc; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08ab9724; }
}

void sub_08ab97f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab9820; } }
    { /* nop */ ctx.r[31] = 0x08ab981cu; sub_08ad747c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ab9820:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ab9830(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2524));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab9874; } }
    { /* nop */ ctx.r[31] = 0x08ab985cu; sub_08ab9700(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1275);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab988c; } }
L_08ab9874:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab988c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2524));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ab98a0u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2524), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab98bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08ab98d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08ab9900u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab9930; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[2] = ctx.r[6] << 5;
    ctx.r[6] = ctx.r[6] << 3;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08ab9924u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ab99a8; } }
L_08ab9930:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08ab9934:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab9984; } }
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08ab9948u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab995cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9984; } }
L_08ab9964:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab9984:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab99a8:;
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ab99b0:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(24); ctx.r[31] = 0x08ab99ccu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9964; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ab99b0; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08ab9934; }
}

void sub_08ab99ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab9a18; } }
    { /* nop */ ctx.r[31] = 0x08ab9a14u; sub_08ad747c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ab9a18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ab9a28(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08ab9a3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08ab9a6cu; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab9a9c; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 3;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08ab9a90u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ab9b14; } }
L_08ab9a9c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08ab9aa0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ab9af0; } }
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08ab9ab4u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ab9ac8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9af0; } }
L_08ab9ad0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab9af0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ab9b14:;
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ab9b1c:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(56); ctx.r[31] = 0x08ab9b38u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9ad0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ab9b1c; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08ab9aa0; }
}

void sub_08ab9b58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ab9b80; } }
    ctx.r[2] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08ab9b78:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08ab9b78; }
L_08ab9b80:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08ab9ba8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1534);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab9ba8u; sub_08aee3fc(ctx); }
L_08ab9ba8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_08ab9bf8; }
    { /* nop */ ctx.r[31] = 0x08ab9bbcu; sub_08ad726c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ab9bd0; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab9bd0:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1540);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab9bf4u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_08ab9bf8:;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9c14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab9c40; } }
    { /* nop */ ctx.r[31] = 0x08ab9c3cu; sub_08ad747c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ab9c40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ab9c50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2516));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ab9c94; } }
    { /* nop */ ctx.r[31] = 0x08ab9c7cu; sub_08ab9b58(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1623);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab9cac; } }
L_08ab9c94:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab9cac:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2516));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ab9cc0u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2516), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9cdc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08ab9cf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08ab9d08u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9d18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[5]);
    ctx.r[5] = ctx.r[7] << 2;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[7]);
    { ctx.r[7] = 0u + uint32_t(1655); ctx.r[31] = 0x08ab9d68u; sub_08aee7dc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08ab9d80; } }
    { bool _take = (int32_t(ctx.r[16]) > 0); g_mem->write8(ctx.r[17] + uint32_t(20), uint8_t(0u)); if (_take) { goto L_08ab9d9c; } }
    ctx.r[3] = 0u + 0u;
L_08ab9d80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab9d9c:;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08ab9da8:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08ab9da8; } }
    { ctx.r[3] = 0u + 0u; goto L_08ab9d80; }
}

void sub_08ab9dc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(20)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ab9e14; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08ab9e14; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ab9e18; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0300u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08ab9e28; } }
L_08ab9e0c:;
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(20), uint8_t(0u));
L_08ab9e14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ab9e18:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab9e28:;
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08ab9e30u; sub_08ad65b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9e0c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ab9e18; }
}

void sub_08ab9e40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ab9e5cu; sub_08ab9dc8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ab9e90; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + uint32_t(1676);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ab9e90; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ab9e90u; sub_08aee3fc(ctx); }
L_08ab9e90:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9ea8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(20)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ab9ef4; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08ab9ef4; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ab9ef4; } }
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20)); goto L_08ab9f08; }
L_08ab9ee8:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(20), uint8_t(ctx.r[2]));
L_08ab9ef4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ab9ef8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab9f08:;
    ctx.r[2] = ctx.r[2] & 0x0300u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[7] + 0u; if (_take) { goto L_08ab9ee8; } }
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08ab9f1cu; sub_08ad6210(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ab9ee8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ab9ef8; }
}

void sub_08ab9f2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08ab9f54; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08ab9f54u; sub_08aef3f8(ctx); }
L_08ab9f54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ab9f64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08aba068; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ab9f88:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08ab9fac; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1756);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ab9facu; sub_08aee3fc(ctx); }
L_08ab9fac:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32)); goto L_08aba004; }
    { /* nop */ ctx.r[31] = 0x08ab9fc0u; sub_08ad726c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ab9fdc; } }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ab9fdc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1761);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aba000u; sub_08aee3fc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
L_08aba004:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08aba0a4; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[5] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_08aba03c; }
    ctx.r[2] = 0x08c30000u;
L_08aba01c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1770);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aba038u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
L_08aba03c:;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aba068:;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08aba074:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(40); ctx.r[31] = 0x08aba08cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = (ctx.r[18] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[3] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08aba074; }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ab9f88; }
L_08aba0a4:;
    ctx.r[17] = 0u + 0u;
L_08aba0a8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + ctx.r[17]; ctx.r[31] = 0x08aba0b8u; sub_08ab9e40(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = (ctx.r[18] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08aba0a8; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aba01c; } }
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_08aba03c; }
}

void sub_08aba0dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08aba108; } }
    { /* nop */ ctx.r[31] = 0x08aba104u; sub_08ad747c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08aba108:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aba118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08aba16c; } }
    ctx.r[2] = 0u + 0u;
L_08aba14c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba16c:;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_08aba178:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[17] + ctx.r[4]; ctx.r[31] = 0x08aba188u; sub_08ab9ea8(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08aba14c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_08aba178; }
    { ctx.r[2] = 0u + 0u; goto L_08aba14c; }
}

void sub_08aba1ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08aba1f4; } }
    ctx.r[2] = 0u + 0u;
L_08aba1d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba1f4:;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_08aba200:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + ctx.r[17]; ctx.r[31] = 0x08aba210u; sub_08ab9dc8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(24); if (_take) { goto L_08aba1d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_08aba200; }
    { ctx.r[2] = 0u + 0u; goto L_08aba1d8; }
}

void sub_08aba230(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2512));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08aba274; } }
    { /* nop */ ctx.r[31] = 0x08aba25cu; sub_08ab9f64(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2026);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08aba28c; } }
L_08aba274:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aba28c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2512));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08aba2a0u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2512), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aba2bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08aba2d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08aba300u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08aba330; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[2] = ctx.r[6] << 5;
    ctx.r[6] = ctx.r[6] << 3;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08aba324u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08aba3d8; } }
L_08aba330:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08aba334:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08aba360; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[2] = ctx.r[6] << 5;
    ctx.r[6] = ctx.r[6] << 3;
    { ctx.r[6] = ctx.r[6] + ctx.r[2]; ctx.r[31] = 0x08aba354u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08aba41c; } }
L_08aba360:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08aba364:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08aba3b4; } }
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08aba378u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08aba38cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aba3b4; } }
L_08aba394:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba3b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba3d8:;
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_08aba3e0:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(24); ctx.r[31] = 0x08aba3fcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aba394; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_08aba3e0; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08aba334; }
L_08aba41c:;
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08aba424:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(40); ctx.r[31] = 0x08aba440u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aba394; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08aba424; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08aba364; }
}

void sub_08aba460(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08aba48c; } }
    { /* nop */ ctx.r[31] = 0x08aba488u; sub_08ad747c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08aba48c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aba49c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[8] = 0u + 0u;
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08aba548; } }
    { /* nop */ ctx.r[31] = 0x08aba4d8u; sub_08ad747c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08aba4f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = ctx.r[2] << 2;
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08aba518; } }
L_08aba4f8:;
    ctx.r[8] = 0u + uint32_t(33);
L_08aba4fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba518:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08aba520u; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba548:;
    { g_mem->write32(ctx.r[7] + uint32_t(0), 0u); goto L_08aba4fc; }
}

void sub_08aba550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x08aba588u; sub_08aece00(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08aba5c4; } }
L_08aba5a4:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aba5c4:;
    { /* nop */ ctx.r[31] = 0x08aba5ccu; sub_08aece00(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2416);
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08aba628; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = ctx.r[9] << 2;
    { g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[9]); ctx.r[31] = 0x08aba5fcu; sub_08aeebec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08aba674; } }
    { ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(4)); ctx.r[31] = 0x08aba61cu; sub_08aece00(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08aba64c; } }
L_08aba628:;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aba64c:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(36)); ctx.r[31] = 0x08aba654u; sub_08ad73cc(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aba674:;
    { ctx.r[17] = 0u + uint32_t(44); goto L_08aba5a4; }
}

void sub_08aba67c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08aba690(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08aba6a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[7] == 0u); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_08aba758; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08aba6f8; } }
L_08aba6d4:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    if (ctx.r[6] == ctx.r[7]) { ctx.r[3] = 0u + uint32_t(33); goto L_08aba75c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08aba6d4; } }
    ctx.r[3] = ctx.r[6] << 4;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[8] = ctx.r[3] - ctx.r[2];
L_08aba6f8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[2] + ctx.r[8]; if (_take) { goto L_08aba718; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aba718u; g_hle->dispatchCall(ctx, _tgt); }
L_08aba718:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = 0u + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[4]); if (_take) { goto L_08aba75c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aba738u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aba758:;
    ctx.r[3] = 0u + uint32_t(33);
L_08aba75c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aba774(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08aba7acu; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08aba7dc; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[2] = ctx.r[6] << 5;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08aba7d0u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08aba908; } }
L_08aba7dc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
L_08aba7e0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08aba810; } }
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08aba7f4u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08aba808u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08aba8b4; } }
L_08aba810:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08aba880; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08aba834u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(32));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36)); goto L_08aba884; }
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
L_08aba848:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08aba870; } }
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08aba86cu; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(32));
L_08aba870:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = (ctx.r[17] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08aba848; } }
L_08aba880:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36));
L_08aba884:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08aba8dc; } }
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08aba898u; sub_08aef3f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08aba8acu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08aba8dc; } }
L_08aba8b4:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08aba8b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba8dc:;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aba908:;
    ctx.r[20] = 0u + 0u;
L_08aba90c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = ctx.r[4] + ctx.r[20];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aba924u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8));
    if (ctx.r[16] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20)); goto L_08aba978; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aba940u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08aba974; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08aba95cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08aba990; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aba974u; g_hle->dispatchCall(ctx, _tgt); }
L_08aba974:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
L_08aba978:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(28); if (_take) { goto L_08aba90c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_08aba7e0; }
L_08aba990:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aba9a0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08aba8b8; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08aba9c0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aba9c0u; g_hle->dispatchCall(ctx, _tgt); }
L_08aba9c0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08aba9c8u; sub_08b279ac(ctx); }
    sub_08aba9c8(ctx);
}

void sub_08aba9c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    { g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]); ctx.r[31] = 0x08abaa0cu; sub_08aed698(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abaa44; } }
L_08abaa14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_08abaa18:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08abaa44:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[21] = ctx.r[29] + uint32_t(20);
    ctx.r[2] = ctx.r[2] + uint32_t(-8);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08abaa6cu; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abaa14; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0x686d0000u;
    ctx.r[2] = ctx.r[2] | 0x7270u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08abaabc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_08abaa8c:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = 0u + uint32_t(33);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08abaabc:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08abaad4u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abaa14; } }
    ctx.r[20] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(23040));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1059);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abab0cu; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abab30; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24848);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abab30:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[4]); if (_take) { goto L_08abad44; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[6] = 0x08ac0000u;
    ctx.r[7] = 0x08ad0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-27088);
    { ctx.r[7] = ctx.r[7] + uint32_t(30024); ctx.r[31] = 0x08abab50u; sub_08ad72e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abaa14; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = 0u + uint32_t(1066);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abab80u; sub_08aeebec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08abad44; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[29] + uint32_t(8); if (_take) { goto L_08abac74; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-28984);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[6] + ctx.r[4];
L_08ababac:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08ababc4; } }
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
L_08ababc4:;
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[6] + ctx.r[4]; if (_take) { goto L_08ababac; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x646d0000u; if (_take) { goto L_08abac70; } }
    ctx.r[23] = ctx.r[2] | 0x7270u;
    ctx.r[20] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    ctx.r[22] = ctx.r[29] + uint32_t(12);
    ctx.r[4] = ctx.r[21] + 0u;
L_08ababec:;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ababf8u; sub_08ab8794(ctx); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08abad3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { bool _take = (ctx.r[2] != ctx.r[23]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08abaa8c; } }
    { /* nop */ ctx.r[31] = 0x08abac28u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_08abad3c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08abac40u; sub_08ab8a64(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08abad3c; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    { ctx.r[6] = ctx.r[6] + ctx.r[16]; ctx.r[31] = 0x08abac58u; sub_08ad73cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08abad3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_08ababec; } }
L_08abac70:;
    ctx.r[16] = ctx.r[29] + uint32_t(8);
L_08abac74:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08abac80u; sub_08aed698(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abacb8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); goto L_08abaa18; }
L_08abac90:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08abac94:;
    { ctx.r[5] = ctx.r[5] + uint32_t(-8); ctx.r[31] = 0x08abac9cu; sub_08aec128(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abaa14; } }
L_08abaca4:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08abacb0u; sub_08aed698(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abaa14; } }
L_08abacb8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[19] + 0u; if (_take) { goto L_08abad4c; } }
    { /* nop */ ctx.r[31] = 0x08abacdcu; sub_08ab8794(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08abad3c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0x6c740000u;
    ctx.r[2] = ctx.r[2] | 0x6e65u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08abac94; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[19] + 0u; if (_take) { goto L_08abac90; } }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[6] = ctx.r[21] + 0u; ctx.r[31] = 0x08abad28u; sub_08ab88a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[3]);
    { g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]); goto L_08abaca4; }
L_08abad3c:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abaa14; }
L_08abad44:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abaa14; }
L_08abad4c:;
    { ctx.r[3] = 0u + 0u; goto L_08abaa14; }
}

void sub_08abad54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]); ctx.r[31] = 0x08abad9cu; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abadbc; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = 0x686e0000u;
    ctx.r[2] = ctx.r[2] | 0x6c74u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08abadec; } }
    ctx.r[3] = 0u + uint32_t(33);
L_08abadbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abadec:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08abae04u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abadbc; } }
    ctx.r[19] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[18] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[18] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1572);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abae3cu; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abae60; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24848);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abae60:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[4]); if (_take) { goto L_08abafe4; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = 0x08ac0000u;
    ctx.r[7] = 0x08ad0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-25380);
    { ctx.r[7] = ctx.r[7] + uint32_t(30024); ctx.r[31] = 0x08abae80u; sub_08ad72e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abadbc; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = ctx.r[18] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = 0u + uint32_t(1579);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abaeb0u; sub_08aeebec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08abafe4; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48)); if (_take) { goto L_08abafb4; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-29080);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[6];
L_08abaedc:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(24); if (_take) { goto L_08abaf08; } }
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
L_08abaf08:;
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[4] + ctx.r[6]; if (_take) { goto L_08abaedc; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x646e0000u; if (_take) { goto L_08abafb0; } }
    ctx.r[23] = ctx.r[2] | 0x6c74u;
    ctx.r[19] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[22] = ctx.r[29] + uint32_t(4);
L_08abaf2c:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08abaf3cu; sub_08ab8794(ctx); }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(4); if (_take) { goto L_08abafec; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (ctx.r[2] != ctx.r[23]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abadbc; } }
    { /* nop */ ctx.r[31] = 0x08abaf6cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08abafec; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[4] = ctx.r[4] + ctx.r[18]; ctx.r[31] = 0x08abaf80u; sub_08ab8c58(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08abafec; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { ctx.r[6] = ctx.r[6] + ctx.r[18]; ctx.r[31] = 0x08abaf98u; sub_08ad73cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abadbc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(24); if (_take) { goto L_08abaf2c; } }
L_08abafb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
L_08abafb4:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abafe4:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abadbc; }
L_08abafec:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abadbc; }
}

void sub_08abaff4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1104);
    g_mem->write32(ctx.r[29] + uint32_t(1076), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1060), ctx.r[17]);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1080), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1072), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1068), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1064), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1056), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(1092), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1088), ctx.r[30]);
    { g_mem->write32(ctx.r[29] + uint32_t(1084), ctx.r[23]); ctx.r[31] = 0x08abb048u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abb068; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = 0x73700000u;
    ctx.r[2] = ctx.r[2] | 0x6d73u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_08abb09c; } }
L_08abb064:;
    ctx.r[16] = 0u + uint32_t(33);
L_08abb068:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1092));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(1088));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1084));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1080));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1076));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1072));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1068));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1064));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1060));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    { ctx.r[29] = ctx.r[29] + uint32_t(1104); return; }
L_08abb09c:;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08abb0a8u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08abb0e0; } }
    ctx.r[2] = 0x68700000u;
    ctx.r[2] = ctx.r[2] | 0x6d73u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + uint32_t(33); goto L_08abb068; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb0d8u; sub_08aece00(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); goto L_08abb0e8; }
L_08abb0e0:;
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08abb068; }
L_08abb0e8:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb104u; sub_08aece00(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[2] + 0u; goto L_08abb068; }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abb29c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = ctx.r[6] - ctx.r[5];
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1968);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abb144u; sub_08aee7dc(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08abb294; } }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[16] = 0u + 0u; goto L_08abb068; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-29136);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[6];
L_08abb170:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08abb18c; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
L_08abb18c:;
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[4] + ctx.r[6]; if (_take) { goto L_08abb170; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x20700000u; if (_take) { goto L_08abb28c; } }
    ctx.r[30] = ctx.r[2] | 0x6d73u;
    ctx.r[18] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    ctx.r[23] = ctx.r[29] + uint32_t(24);
L_08abb1b0:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08abb1c0u; sub_08ab8794(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[2] + 0u; goto L_08abb068; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[2] != ctx.r[30]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08abb064; } }
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb1e8u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08abb0e0; } }
    ctx.r[2] = (ctx.r[7] < uint32_t(1025)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08abb294; } }
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb20cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08abb0e0; } }
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb228u; sub_08aece00(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[2] + 0u; goto L_08abb068; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), 0u); if (_take) { goto L_08abb260; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(192));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08abb258u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[2] + 0u; goto L_08abb068; }
L_08abb260:;
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08abb274u; sub_08ab9404(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08abb0e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08abb1b0; } }
L_08abb28c:;
    { ctx.r[16] = 0u + 0u; goto L_08abb068; }
L_08abb294:;
    { ctx.r[16] = 0u + uint32_t(44); goto L_08abb068; }
L_08abb29c:;
    { g_mem->write32(ctx.r[22] + uint32_t(0), 0u); goto L_08abb068; }
}

void sub_08abb2a4(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + uint32_t(-1); if (_take) { goto L_08abb2cc; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = 0u + 0u;
L_08abb2b8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[6] = uint32_t((int32_t(ctx.r[6]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[2])); if (_take) { goto L_08abb2b8; } }
L_08abb2cc:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08abb2d4(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36)); sub_08abb2a4(ctx); return; }
}

void sub_08abb2dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08abb310; } }
    ctx.r[2] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08abb308:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08abb308; }
L_08abb310:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abb338; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1008);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb338u; sub_08aee3fc(ctx); }
L_08abb338:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[18] + uint32_t(28); goto L_08abb394; }
    { /* nop */ ctx.r[31] = 0x08abb34cu; sub_08ad726c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08abb36c; } }
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abb36c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1013);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb390u; sub_08aee3fc(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(28);
L_08abb394:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(20), 0u); ctx.r[31] = 0x08abb3acu; sub_08ac0318(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08abb3f4; } }
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1023);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb3d8u; sub_08aee3fc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1024);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abb3f4u; sub_08aee3fc(ctx); }
L_08abb3f4:;
    g_mem->write32(ctx.r[18] + uint32_t(28), 0u);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(32), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08abb41c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2528));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abb460; } }
    { /* nop */ ctx.r[31] = 0x08abb448u; sub_08abb2dc(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1131);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abb478; } }
L_08abb460:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abb478:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2528));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abb48cu; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2528), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abb4a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08abb4c4u; sub_08abed0c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08abb4fc; } }
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(56), 0u); goto L_08abb514; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(56), 0u); goto L_08abb514; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write8(ctx.r[17] + uint32_t(72), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[4]);
    g_mem->write32(ctx.r[17] + uint32_t(68), 0u);
L_08abb4fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abb514:;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abb52c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]); ctx.r[31] = 0x08abb564u; sub_08aed698(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abb590; } }
L_08abb56c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08abb570:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abb590:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[19] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-8);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08abb5b4u; sub_08aed698(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abb5e8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_08abb570; }
L_08abb5c4:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08abb5c8:;
    { ctx.r[5] = ctx.r[5] + uint32_t(-8); ctx.r[31] = 0x08abb5d0u; sub_08aec128(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08abb680; } }
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08abb5e0u; sub_08aed698(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); if (_take) { goto L_08abb684; } }
L_08abb5e8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08abb5ec:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08abb6a8; } }
    { /* nop */ ctx.r[31] = 0x08abb610u; sub_08ab8794(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08abb680; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = 0x6c740000u;
    ctx.r[2] = ctx.r[2] | 0x6e65u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08abb5c8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08abb5c4; } }
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08abb65cu; sub_08ab88a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[20] + uint32_t(16), ctx.r[3]);
    ctx.r[5] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[20] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08abb678u; sub_08aed698(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08abb5ec; }
L_08abb680:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08abb684:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abb6a8:;
    { ctx.r[3] = 0u + 0u; goto L_08abb56c; }
}

void sub_08abb6b0(PspCpuContext& ctx) {
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[9] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08abb704; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[8] = 0u + 0u;
L_08abb6c8:;
    { bool _take = (ctx.r[5] == ctx.r[7]); ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4)); if (_take) { goto L_08abb70c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[3] = ctx.r[7] + 0u; if (_take) { goto L_08abb6f4; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08abb6e0:;
    { bool _take = (ctx.r[5] == ctx.r[3]); /* nop */ if (_take) { goto L_08abb70c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    if (ctx.r[6] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08abb6e0; }
L_08abb6f4:;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    { bool _take = (ctx.r[8] != ctx.r[9]); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08abb6c8; } }
    ctx.r[6] = 0u + 0u;
L_08abb704:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
L_08abb70c:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(1); if (_take) { goto L_08abb704; } }
    { bool _take = (ctx.r[8] != ctx.r[9]); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08abb6c8; } }
    { ctx.r[6] = 0u + 0u; goto L_08abb704; }
}

void sub_08abb724(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36)); sub_08abb6b0(ctx); return; }
}

void sub_08abb72c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    ctx.r[30] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[30]);
    g_mem->write32(ctx.r[30] + uint32_t(4), ctx.r[30]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[30] + uint32_t(8), 0u); if (_take) { goto L_08abb84c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[3] = ctx.r[3] + uint32_t(72);
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08abb7a0; } }
    ctx.r[2] = 0u + 0u;
L_08abb790:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08abb790; } }
    ctx.r[5] = ctx.r[2] + 0u;
L_08abb7a0:;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(30);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[29] = ctx.r[29] - ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[29] + 0u; if (_take) { goto L_08abb81c; } }
    ctx.r[19] = 0u + 0u;
    { ctx.r[17] = 0u + 0u; goto L_08abb7f0; }
L_08abb7d0:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[30] + uint32_t(4), ctx.r[16]);
    ctx.r[16] = ctx.r[16] + uint32_t(12);
L_08abb7f0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = ctx.r[30] + 0u;
    { ctx.r[4] = ctx.r[17] + ctx.r[4]; ctx.r[31] = 0x08abb800u; sub_08abb724(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abb7d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = (ctx.r[19] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(40); if (_take) { goto L_08abb7f0; } }
L_08abb81c:;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == ctx.r[30]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08abb83c; } }
L_08abb82c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[30]); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08abb82c; } }
    ctx.r[5] = ctx.r[4] + 0u;
L_08abb83c:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[5]); if (_take) { goto L_08abb84c; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08abb888; } }
L_08abb84c:;
    ctx.r[3] = 0u + 0u;
L_08abb850:;
    ctx.r[29] = ctx.r[30] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08abb888:;
    ctx.r[19] = 0u + uint32_t(-1);
    ctx.r[16] = 0u + 0u;
L_08abb890:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08abb8a0u; sub_08abb2d4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[19] = uint32_t((int32_t(ctx.r[19]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[19]) : int32_t(ctx.r[2]));
    ctx.r[3] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08abb890; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { bool _take = (int32_t(ctx.r[19]) <= 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abb84c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[2] - ctx.r[5];
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2108);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abb8f0u; sub_08aee7dc(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08abb850; } }
    ctx.r[2] = ctx.r[19] << 2;
    g_mem->write32(ctx.r[30] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = ctx.r[2] + uint32_t(30);
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[21] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[29] = ctx.r[29] - ctx.r[2];
    { bool _take = (ctx.r[30] == ctx.r[21]); ctx.r[20] = ctx.r[29] + 0u; if (_take) { goto L_08abb84c; } }
    ctx.r[23] = 0u + 0u;
L_08abb920:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[23];
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = g_mem->read32(ctx.r[21] + uint32_t(8)); if (_take) { goto L_08abb94c; } }
    ctx.r[3] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-29432);
    g_mem->write8(ctx.r[2] + uint32_t(20), uint8_t(0u));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
L_08abb94c:;
    ctx.r[6] = g_mem->read32(ctx.r[30] + uint32_t(16));
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08abb95cu; sub_08b2b5b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { bool _take = (ctx.r[3] != 0u); ctx.r[3] = ctx.r[20] + 0u; if (_take) { goto L_08abb9c0; } }
L_08abb968:;
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08abb978:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08abb98c; } }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_08abb98c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    if (ctx.r[5] != ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08abb978; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[4] = ctx.r[4] + ctx.r[23]; ctx.r[31] = 0x08abb9acu; sub_08ab9d18(ctx); }
    ctx.r[21] = g_mem->read32(ctx.r[21] + uint32_t(0));
    { bool _take = (ctx.r[30] != ctx.r[21]); ctx.r[23] = ctx.r[23] + uint32_t(24); if (_take) { goto L_08abb920; } }
    { ctx.r[3] = 0u + 0u; goto L_08abb850; }
L_08abb9c0:;
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
L_08abb9cc:;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08abb9e0u; sub_08ab8d20(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08abb850; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08abb9cc; }
    { ctx.r[3] = ctx.r[20] + 0u; goto L_08abb968; }
}

void sub_08abba08(PspCpuContext& ctx) {
    ctx.r[2] = 0x00320000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-1056);
    ctx.r[7] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[17]);
    ctx.r[3] = 0u + uint32_t(33);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[31]);
    { bool _take = (ctx.r[7] != 0u); g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[18]); if (_take) { goto L_08abbabc; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[7] = 0u + uint32_t(1909);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abba68u; sub_08aee7dc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08abbab8; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29136);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abbaa0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbabc; } }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[7] < uint32_t(1025)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[29] + uint32_t(12); if (_take) { goto L_08abbad8; } }
L_08abbab8:;
    ctx.r[3] = 0u + uint32_t(44);
L_08abbabc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(1056); return; }
L_08abbad8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abbaecu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbabc; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abbb0cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbabc; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), 0u); if (_take) { goto L_08abbb44; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(192));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08abbb3cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbabc; } }
L_08abbb44:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x08abbb54u; sub_08ab9404(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abbabc; }
}

void sub_08abbb5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[6] = 0u + 0u;
    ctx.r[19] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08abbb90u; sub_08ac0318(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(920);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abbbd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08abbbb4u; sub_08aee3fc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(921);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abbbd0u; sub_08aee3fc(ctx); }
L_08abbbd0:;
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08abbbf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2532));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abbc3c; } }
    { /* nop */ ctx.r[31] = 0x08abbc24u; sub_08abbb5c(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(978);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abbc54; } }
L_08abbc3c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abbc54:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2532));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abbc68u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2532), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abbc84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = 0x08c00000u;
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(880);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[9] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(80);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abbcd0u; sub_08aee7dc(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08abbd74; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29864);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(64), 0u); ctx.r[31] = 0x08abbd30u; sub_08abe954(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = 0u + 0u; if (_take) { goto L_08abbd94; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08abbd48u; sub_08abe954(ctx); }
    ctx.r[6] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.r[6] = ctx.r[16] + ctx.r[6];
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abbd64u; sub_08abb4a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbd74; } }
L_08abbd6c:;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = 0u + 0u;
L_08abbd74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08abbd78:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abbd94:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abbd9cu; sub_08abb4a8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbd6c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08abbd78; }
}

void sub_08abbdac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[8]));
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    { ctx.r[18] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); ctx.r[31] = 0x08abbe14u; sub_08ac01a8(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(388);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abbea8; } }
    g_mem->write8(ctx.r[16] + uint32_t(21), uint8_t(ctx.r[17]));
    ctx.r[2] = 0x08c30000u;
    g_mem->write8(ctx.r[16] + uint32_t(20), uint8_t(ctx.r[18]));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[19]);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[20]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[21]);
    { g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[22]); ctx.r[31] = 0x08abbe60u; sub_08aee7dc(ctx); }
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = ctx.r[30] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(80)); if (_take) { goto L_08abbe94; } }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29808);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(16), 0u);
L_08abbe94:;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[8]);
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08abbea8; } }
    { /* nop */ ctx.r[31] = 0x08abbea8u; sub_08ab941c(ctx); }
L_08abbea8:;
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
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08abbee0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08abbf2cu; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbf4c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = 0x686e0000u;
    ctx.r[2] = ctx.r[2] | 0x6373u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08abbf80; } }
    ctx.r[3] = 0u + uint32_t(33);
L_08abbf4c:;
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
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abbf80:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08abbf98u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbf4c; } }
    ctx.r[30] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(23040));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[23] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1215);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abbfd0u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abbff4; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24848);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abbff4:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[4]); if (_take) { goto L_08abc1d4; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[6] = 0x08ac0000u;
    ctx.r[7] = 0x08ad0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-26436);
    { ctx.r[7] = ctx.r[7] + uint32_t(30024); ctx.r[31] = 0x08abc014u; sub_08ad72e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbf4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = 0u + uint32_t(1222);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc044u; sub_08aeebec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08abc1d4; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); if (_take) { goto L_08abc1a0; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-30016);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[6];
L_08abc070:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(24); if (_take) { goto L_08abc088; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
L_08abc088:;
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[4] + ctx.r[6]; if (_take) { goto L_08abc070; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08abc19c; } }
    ctx.r[20] = 0u + 0u;
L_08abc0a0:;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08abc0b0u; sub_08ab8794(ctx); }
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abc1dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[3] = 0x646e0000u;
    ctx.r[3] = ctx.r[3] | 0x6373u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abbf4c; } }
    { /* nop */ ctx.r[31] = 0x08abc0e8u; sub_08aece00(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(2);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abc1dc; } }
    { /* nop */ ctx.r[31] = 0x08abc108u; sub_08aece00(ctx); }
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1244);
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abc1dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(23040));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[5] = ctx.r[5] << 3; ctx.r[31] = 0x08abc12cu; sub_08aeebec(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(4); if (_take) { goto L_08abc1d4; } }
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    { ctx.r[7] = ctx.r[7] << 1; ctx.r[31] = 0x08abc150u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[16] + 0u; if (_take) { goto L_08abc1dc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    { ctx.r[4] = ctx.r[4] + ctx.r[20]; ctx.r[31] = 0x08abc16cu; sub_08ab8a7c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08abc1dc; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(24));
    { ctx.r[6] = ctx.r[20] + ctx.r[6]; ctx.r[31] = 0x08abc184u; sub_08ad73cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abbf4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(24); if (_take) { goto L_08abc0a0; } }
L_08abc19c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08abc1a0:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abc1d4:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abbf4c; }
L_08abc1dc:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abbf4c; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29928);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(20), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(21), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); return; }
}

void sub_08abc218(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29928);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(20), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(21), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); return; }
}

void sub_08abc24c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    ctx.r[23] = ctx.r[29] + uint32_t(60);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]); ctx.r[31] = 0x08abc29cu; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abc2bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = 0x686d0000u;
    ctx.r[2] = ctx.r[2] | 0x6773u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc2f0; } }
L_08abc2b8:;
    ctx.r[3] = 0u + uint32_t(33);
L_08abc2bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
L_08abc2f0:;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(0u)); ctx.r[31] = 0x08abc308u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abc2bc; } }
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20)));
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1826);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abc340u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abc364; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24848);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abc364:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[4]); if (_take) { goto L_08abc600; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[6] = 0x08ac0000u;
    ctx.r[7] = 0x08ad0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-23876);
    { ctx.r[7] = ctx.r[7] + uint32_t(30024); ctx.r[31] = 0x08abc384u; sub_08ad72e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abc2bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[6] = ctx.r[16] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[7] = 0u + uint32_t(1833);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abc3b8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08abc600; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[17] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08abc608; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
L_08abc3d4:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08abc3f4; } }
    { /* nop */ ctx.r[31] = 0x08abc3f0u; sub_08abc218(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
L_08abc3f4:;
    ctx.r[2] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08abc3d4; }
    { bool _take = (ctx.r[3] == 0u); ctx.r[3] = 0x00340000u; if (_take) { goto L_08abc608; } }
    ctx.r[2] = 0x00320000u;
    ctx.r[3] = ctx.r[3] | 0xffffu;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[30] = (ctx.r[3] < ctx.r[20]) ? 1u : 0u;
    ctx.r[22] = (ctx.r[2] < ctx.r[20]) ? 1u : 0u;
    ctx.r[17] = 0u + 0u;
    { ctx.r[16] = 0u + 0u; goto L_08abc568; }
L_08abc428:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08abc648; } }
    ctx.r[4] = ctx.r[19] + 0u;
L_08abc434:;
    ctx.r[5] = ctx.r[29] + uint32_t(17);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc448u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc5f8; } }
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc464u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc5f8; } }
    ctx.r[5] = ctx.r[29] + uint32_t(40);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc480u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc5f8; } }
    ctx.r[5] = ctx.r[29] + uint32_t(44);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc49cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc5f8; } }
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc4b8u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abc2bc; } }
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(17))); if (_take) { goto L_08abc4f4; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(52);
    ctx.r[9] = ctx.r[29] + uint32_t(56);
    { ctx.r[10] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x08abc4e8u; sub_08abaff4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abc2bc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(17)));
L_08abc4f4:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(16)));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    g_mem->write8(ctx.r[29] + uint32_t(18), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[29] + uint32_t(19), uint8_t(ctx.r[3]));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(18)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08abc538u; sub_08abbdac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + uint32_t(28); if (_take) { goto L_08abc5f8; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    { ctx.r[6] = ctx.r[6] + ctx.r[16]; ctx.r[31] = 0x08abc550u; sub_08ad73cc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08abc5f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08abc608; } }
L_08abc568:;
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08abc578u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abc2bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[3] = 0x646d0000u;
    ctx.r[3] = ctx.r[3] | 0x6773u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc2b8; } }
    ctx.r[5] = ctx.r[29] + uint32_t(28);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(52), 0u); ctx.r[31] = 0x08abc5b0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc5f8; } }
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc5ccu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abc2bc; } }
    { bool _take = (ctx.r[30] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc428; } }
    ctx.r[5] = ctx.r[29] + uint32_t(36);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abc5f0u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc434; } }
L_08abc5f8:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abc2bc; }
L_08abc600:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abc2bc; }
L_08abc608:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08abc610u; sub_08abb72c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
L_08abc648:;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(56);
    { ctx.r[9] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x08abc660u; sub_08abba08(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abc434; } }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abc2bc; }
}

void sub_08abc670(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08abc73c; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08abc6bcu; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36)); goto L_08abc740; }
    ctx.r[20] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
L_08abc6d0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8));
    if (ctx.r[16] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44)); goto L_08abc72c; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abc6f4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abc728; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08abc710u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08abc7a0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abc728u; g_hle->dispatchCall(ctx, _tgt); }
L_08abc728:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
L_08abc72c:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(12); if (_take) { goto L_08abc6d0; } }
L_08abc73c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36));
L_08abc740:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_08abc758; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08abc758u; sub_08aef3f8(ctx); }
L_08abc758:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08abc778; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08abc778u; sub_08aef3f8(ctx); }
L_08abc778:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08abc77c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abc7a0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abc7b0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08abc77c; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08abc7d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abc7d0u; g_hle->dispatchCall(ctx, _tgt); }
L_08abc7d0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abc7d8u; sub_08b279ac(ctx); }
    sub_08abc7d8(ctx);
}

void sub_08abc7d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2532));
    ctx.r[7] = 0u + uint32_t(967);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abc81c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2532));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abc81c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abc82cu; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abc854; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29752);
    ctx.r[3] = ctx.r[3] + uint32_t(-29716);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abc854:;
    g_mem->write32(ctx.r[16] + uint32_t(2532), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2532));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abc86c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2528));
    ctx.r[7] = 0u + uint32_t(1120);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abc8b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2528));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abc8b0:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abc8c0u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abc8f4; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29688);
    ctx.r[3] = ctx.r[3] + uint32_t(-29648);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
L_08abc8f4:;
    g_mem->write32(ctx.r[16] + uint32_t(2528), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2528));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abc90c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2524));
    ctx.r[7] = 0u + uint32_t(1264);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abc950; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2524));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abc950:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abc960u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abc98c; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29624);
    ctx.r[3] = ctx.r[3] + uint32_t(-29588);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
L_08abc98c:;
    g_mem->write32(ctx.r[16] + uint32_t(2524), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2524));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abc9a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2520));
    ctx.r[7] = 0u + uint32_t(1397);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abc9e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2520));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abc9e8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abc9f8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abca24; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29560);
    ctx.r[3] = ctx.r[3] + uint32_t(-29524);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
L_08abca24:;
    g_mem->write32(ctx.r[16] + uint32_t(2520), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2520));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abca3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2516));
    ctx.r[7] = 0u + uint32_t(1612);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abca80; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2516));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abca80:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abca90u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abcabc; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29496);
    ctx.r[3] = ctx.r[3] + uint32_t(-29460);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
L_08abcabc:;
    g_mem->write32(ctx.r[16] + uint32_t(2516), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2516));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abcad4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2512));
    ctx.r[7] = 0u + uint32_t(2015);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abcb18; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2512));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abcb18:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abcb28u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abcb5c; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29416);
    ctx.r[3] = ctx.r[3] + uint32_t(-29372);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
L_08abcb5c:;
    g_mem->write32(ctx.r[16] + uint32_t(2512), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2512));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abcb74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(40);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2508));
    ctx.r[7] = 0u + uint32_t(2356);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08abcbb8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2508));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abcbb8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abcbc8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abcc00; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29344);
    ctx.r[3] = ctx.r[3] + uint32_t(-29304);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
L_08abcc00:;
    g_mem->write32(ctx.r[16] + uint32_t(2508), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2508));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abcc18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[7] + 0u; if (_take) { goto L_08abcca0; } }
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08abcc50u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0x6d720000u;
    ctx.r[2] = ctx.r[2] | 0x7063u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x20730000u; if (_take) { goto L_08abce00; } }
    ctx.r[2] = ctx.r[2] | 0x6d63u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x20200000u; if (_take) { goto L_08abcce0; } }
    ctx.r[2] = ctx.r[2] | 0x6363u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abcf7c; } }
L_08abcc84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abcca0:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(8), 0u); goto L_08abccc0; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abccbcu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
L_08abccc0:;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abcce0:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abccf8u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abcd18u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abcd38u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(81);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abcd68u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abd030; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08abcd78u; sub_08abe768(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(0)))));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[4]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[5]); ctx.r[31] = 0x08abcda0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08abcdbc; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abcdbcu; g_hle->dispatchCall(ctx, _tgt); }
L_08abcdbc:;
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[17]); if (_take) { goto L_08abcde8; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abcdd4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abcde8u; g_hle->dispatchCall(ctx, _tgt); }
L_08abcde8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abcdf8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = 0u + 0u; goto L_08abcc84; }
L_08abce00:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abce18u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abce38u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abce58u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abce78u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abce98u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[7] = 0u + uint32_t(58);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abcec8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08abd030; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08abced8u; sub_08abe720(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abcee4u; sub_08abe30c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(4)))));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(0)))));
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[0]);
    ctx.r[3] = ctx.r[3] ^ 0x0001u;
    ctx.r[3] = (ctx.r[3] < uint32_t(1)) ? 1u : 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[5]);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(32), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->writef32(ctx.r[17] + uint32_t(20), ctx.f[1]); ctx.r[31] = 0x08abcf1cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abcf38; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abcf38u; g_hle->dispatchCall(ctx, _tgt); }
L_08abcf38:;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[16]); if (_take) { goto L_08abcf64; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abcf50u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08abcf54:;
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abcf64u; g_hle->dispatchCall(ctx, _tgt); }
L_08abcf64:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abcf74u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = 0u + 0u; goto L_08abcc84; }
L_08abcf7c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abcf94u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abcc84; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(98);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abcfc4u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08abd030; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08abcfd4u; sub_08abe7a4(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[3] ^ 0x0001u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[3] = (ctx.r[3] < uint32_t(1)) ? 1u : 0u;
    { uint32_t _tgt = ctx.r[2]; g_mem->write8(ctx.r[17] + uint32_t(13), uint8_t(ctx.r[3])); ctx.r[31] = 0x08abcff4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abd010; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abd010u; g_hle->dispatchCall(ctx, _tgt); }
L_08abd010:;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[16]); if (_take) { goto L_08abcf64; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abd028u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08abcf54; }
L_08abd030:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abcc84; }
L_08abd038:;
    { /* nop */ ctx.r[31] = 0x08abd040u; sub_08b279ac(ctx); }
    { /* nop */ goto L_08abd038; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08abd060; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abd060u; g_hle->dispatchCall(ctx, _tgt); }
L_08abd060:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08abd068u; sub_08b279ac(ctx); }
    { /* nop */ goto L_08abd038; }
    { bool _take = (ctx.r[17] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08abd060; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abd088u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_08abd060; }
    { /* nop */ goto L_08abd038; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08abd0b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abd0b0u; g_hle->dispatchCall(ctx, _tgt); }
L_08abd0b0:;
    { ctx.r[4] = ctx.r[18] + 0u; goto L_08abd038; }
}

void sub_08abd0b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(36);
    ctx.r[6] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]); ctx.r[31] = 0x08abd108u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[2] = 0x646d0000u;
    ctx.r[2] = ctx.r[2] | 0x6874u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[21] = ctx.r[29] + uint32_t(32); if (_take) { goto L_08abd15c; } }
    ctx.r[3] = 0u + uint32_t(33);
L_08abd128:;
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
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08abd15c:;
    ctx.r[2] = 0u + uint32_t(2000);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]); ctx.r[31] = 0x08abd17cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(18);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd19cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd1bcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(17);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd1dcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd1fcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[2] = 0x00340000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[17]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08abd238; } }
    ctx.r[5] = ctx.r[29] + uint32_t(28);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd22cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[4] = ctx.r[16] + 0u;
L_08abd238:;
    ctx.r[5] = ctx.r[29] + uint32_t(22);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd24cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[22] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(23040));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(22)));
    ctx.r[23] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1444);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd27cu; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[30] = ctx.r[2] + 0u; if (_take) { goto L_08abd434; } }
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(22)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd29cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd2bcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(23040));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20)));
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[7] = 0u + uint32_t(1454);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd2e4u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[2]); if (_take) { goto L_08abd434; } }
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd304u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(23040));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20)));
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = 0u + uint32_t(1461);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd334u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]); if (_take) { goto L_08abd434; } }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[6] == 0u); ctx.r[11] = ctx.r[6] + 0u; if (_take) { goto L_08abd3d8; } }
L_08abd350:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08abd36c; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28600);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
L_08abd36c:;
    { bool _take = (ctx.r[5] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(12); if (_take) { goto L_08abd350; } }
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = 0u + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
L_08abd380:;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08abd38cu; sub_08ab8794(ctx); }
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = ctx.r[22] + uint32_t(12); if (_take) { goto L_08abd43c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[3] = 0x646e0000u;
    ctx.r[3] = ctx.r[3] | 0x6f63u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abd128; } }
    { /* nop */ ctx.r[31] = 0x08abd3c4u; sub_08abcc18(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20))); if (_take) { goto L_08abd43c; } }
    ctx.r[2] = (ctx.r[23] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08abd380; } }
L_08abd3d8:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(22)));
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(18)))));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(16)))));
    ctx.r[8] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(17)))));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[30]); ctx.r[31] = 0x08abd414u; sub_08ab8b58(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd128; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08abd42cu; sub_08ad73cc(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abd128; }
L_08abd434:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abd128; }
L_08abd43c:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abd128; }
}

void sub_08abd444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]); ctx.r[31] = 0x08abd488u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd4a8; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x686d0000u;
    ctx.r[2] = ctx.r[2] | 0x6874u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08abd4d4; } }
    ctx.r[3] = 0u + uint32_t(33);
L_08abd4a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abd4d4:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08abd4ecu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd4a8; } }
    ctx.r[20] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(23040));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[19] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[19] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1362);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abd524u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abd548; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24848);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abd548:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[4]); if (_take) { goto L_08abd684; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = 0x08ac0000u;
    ctx.r[7] = 0x08ad0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-26072);
    { ctx.r[7] = ctx.r[7] + uint32_t(30024); ctx.r[31] = 0x08abd568u; sub_08ad72e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd4a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = ctx.r[19] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[5] << 6;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = 0u + uint32_t(1369);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd598u; sub_08aeebec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08abd684; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_08abd658; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-29984);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[6];
L_08abd5c4:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(56); if (_take) { goto L_08abd5dc; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
L_08abd5dc:;
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[4] + ctx.r[6]; if (_take) { goto L_08abd5c4; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x206d0000u; if (_take) { goto L_08abd654; } }
    ctx.r[22] = ctx.r[2] | 0x6874u;
    ctx.r[19] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
L_08abd5fc:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08abd60cu; sub_08ab8794(ctx); }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08abd68c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[22]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abd4a8; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[5] = ctx.r[20] + ctx.r[5]; ctx.r[31] = 0x08abd63cu; sub_08abd0b8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd4a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(56); if (_take) { goto L_08abd5fc; } }
L_08abd654:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08abd658:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abd684:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abd4a8; }
L_08abd68c:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abd4a8; }
}

void sub_08abd694(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[6]); if (_take) { goto L_08abd6e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08abd6e0u; g_hle->dispatchCall(ctx, _tgt); }
L_08abd6e0:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]); if (_take) { goto L_08abd704; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abd700u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08abd704:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08abd72c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]); ctx.r[31] = 0x08abd778u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08abd794; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = 0x646b0000u;
    ctx.r[2] = ctx.r[2] | 0x6e6cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(33); if (_take) { goto L_08abd7c4; } }
L_08abd794:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08abd7c4:;
    ctx.r[2] = 0x08be0000u;
    ctx.r[23] = g_mem->read32(ctx.r[2] + uint32_t(2636));
    ctx.r[22] = 0x08c20000u;
    ctx.r[2] = ctx.r[22] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[23]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd7f8u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abd858; } }
L_08abd800:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[22] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08abd794; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abd824u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08abd858:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd870u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abd800; } }
    ctx.r[2] = 0x003a0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abd8d4; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abd8a4u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abd800; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2644));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2640));
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[3] = ctx.r[3] | ctx.r[23];
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[19] + 0u;
L_08abd8d4:;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08abd8e0u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abd800; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = 0x646e0000u;
    ctx.r[2] = ctx.r[2] | 0x6f63u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = 0u + uint32_t(33); if (_take) { goto L_08abd800; } }
    ctx.r[23] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08abd914u; sub_08abcc18(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08abd800; } }
    ctx.r[7] = ctx.r[23] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[8] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08abd934u; sub_08abd694(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(24));
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08abd944u; sub_08ad73cc(ctx); }
    { ctx.r[16] = 0u + 0u; goto L_08abd800; }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[22] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08abd970; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08abd970u; g_hle->dispatchCall(ctx, _tgt); }
L_08abd970:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abd978u; sub_08b279ac(ctx); }
    sub_08abd978(ctx);
}

void sub_08abd978(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x08abd9c4u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd9e4; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x686b0000u;
    ctx.r[2] = ctx.r[2] | 0x6e6cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08abda18; } }
    ctx.r[3] = 0u + uint32_t(33);
L_08abd9e4:;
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
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abda18:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x08abda30u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd9e4; } }
    ctx.r[30] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(23040));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[23] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[5]);
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(2287);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abda68u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abda8c; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24848);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abda8c:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[4]); if (_take) { goto L_08abdd1c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = 0x08ad0000u;
    ctx.r[6] = 0x08ac0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-22916);
    { ctx.r[7] = ctx.r[2] + uint32_t(30024); ctx.r[31] = 0x08abdaacu; sub_08ad72e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd9e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = 0u + uint32_t(2294);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abdadcu; sub_08aeebec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08abdd1c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    if (ctx.r[5] == 0u) { ctx.r[4] = ctx.r[21] + 0u; goto L_08abdba4; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-29256);
    ctx.r[3] = ctx.r[3] + uint32_t(-28600);
    ctx.r[6] = 0u + 0u;
L_08abdb08:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08abdb28; } }
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abdb28:;
    ctx.r[2] = (ctx.r[6] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08abdb08; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x206b0000u; if (_take) { goto L_08abdba0; } }
    ctx.r[22] = ctx.r[2] | 0x6e6cu;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
L_08abdb4c:;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08abdb58u; sub_08ab8794(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[20] + 0u; if (_take) { goto L_08abdd24; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[22]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abd9e4; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[5] = ctx.r[5] + ctx.r[17]; ctx.r[31] = 0x08abdb88u; sub_08abd72c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(28); if (_take) { goto L_08abdd24; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_08abdb4c; } }
L_08abdba0:;
    ctx.r[4] = ctx.r[21] + 0u;
L_08abdba4:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08abdbb0u; sub_08ab8794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd9e4; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x68730000u;
    ctx.r[2] = ctx.r[2] | 0x666cu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abd9e4; } }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(2);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abdbe4u; sub_08aece00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd9e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(23040));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    ctx.r[6] = ctx.r[23] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[7] = 0u + uint32_t(2321);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abdc14u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abdc38; } }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24848);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
L_08abdc38:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[4]); if (_take) { goto L_08abdd1c; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = 0x08ad0000u;
    ctx.r[6] = 0x08ac0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-22896);
    { ctx.r[7] = ctx.r[2] + uint32_t(30024); ctx.r[31] = 0x08abdc58u; sub_08ad72e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd9e4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[5] = ctx.r[2] - ctx.r[5];
    ctx.r[7] = 0u + uint32_t(2328);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abdc90u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); if (_take) { goto L_08abdd1c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08abdd14; } }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08abdca8:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08abdca8; } }
    ctx.r[2] = 0x64730000u;
    ctx.r[22] = ctx.r[2] | 0x666cu;
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_08abdcc0:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08abdcd0u; sub_08ab8794(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[19] + 0u; if (_take) { goto L_08abdd24; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[22]); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abd9e4; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { ctx.r[5] = ctx.r[5] + ctx.r[18]; ctx.r[31] = 0x08abdcfcu; sub_08aba550(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abd9e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08abdcc0; } }
L_08abdd14:;
    { ctx.r[3] = 0u + 0u; goto L_08abd9e4; }
L_08abdd1c:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08abd9e4; }
L_08abdd24:;
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08abd9e4; }
}

void sub_08abdd2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); goto L_08abdd5c; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abdd58u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
L_08abdd5c:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ ctx.r[31] = 0x08abdd78u; sub_08b279ac(ctx); }
    sub_08abdd78(ctx);
}

void sub_08abdd78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08abdee0; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16));
L_08abdda4:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[19] = 0x08c30000u; if (_take) { goto L_08abddc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[20] = 0x08c00000u;
    ctx.r[6] = ctx.r[20] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(2204);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abddc8u; sub_08aee3fc(ctx); }
L_08abddc8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    if (ctx.r[4] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(28)); goto L_08abde30; }
    { /* nop */ ctx.r[31] = 0x08abdddcu; sub_08ad726c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abde08; } }
L_08abdde4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abde08:;
    ctx.r[19] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[20] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[20] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2209);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abde2cu; sub_08aee3fc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(28));
L_08abde30:;
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(24), 0u);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[18] + uint32_t(20), 0u); if (_take) { goto L_08abde6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08abdf10; } }
    ctx.r[19] = 0x08c30000u;
    ctx.r[20] = 0x08c00000u;
L_08abde54:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[6] = ctx.r[20] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2224);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abde6cu; sub_08aee3fc(ctx); }
L_08abde6c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(36));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(32), 0u); goto L_08abdeb0; }
    { /* nop */ ctx.r[31] = 0x08abde80u; sub_08ad726c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abdde4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2230);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abdeacu; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(32), 0u);
L_08abdeb0:;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(36), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abdee0:;
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
L_08abdee8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08abdef8u; sub_08abdd2c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[3] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(28); if (_take) { goto L_08abdee8; } }
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08abdda4; }
L_08abdf10:;
    ctx.r[16] = 0u + 0u;
    ctx.r[19] = 0x08c30000u;
    { ctx.r[20] = 0x08c00000u; goto L_08abdf24; }
L_08abdf20:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(28));
L_08abdf24:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[3] = ctx.r[5] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[20] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2221);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abdf44u; sub_08aee3fc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08abdf20; } }
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(28)); goto L_08abde54; }
}

void sub_08abdf60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2508));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abdfa4; } }
    { /* nop */ ctx.r[31] = 0x08abdf8cu; sub_08abdd78(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(2367);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abdfbc; } }
L_08abdfa4:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abdfbc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2508));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abdfd0u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2508), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abdfec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_08abe054; } }
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
L_08abe018:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    if (ctx.r[4] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08abe044; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abe03cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(44));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08abe044:;
    ctx.r[2] = (ctx.r[18] < ctx.r[3]) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(12); if (_take) { goto L_08abe018; } }
L_08abe054:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(36));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abe07c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(266);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe07cu; sub_08aee3fc(ctx); }
L_08abe07c:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abe0a4; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(270);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe0a4u; sub_08aee3fc(ctx); }
L_08abe0a4:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abe0cc; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(274);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe0ccu; sub_08aee3fc(ctx); }
L_08abe0cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ ctx.r[31] = 0x08abe0f4u; sub_08b279ac(ctx); }
    sub_08abe0f4(ctx);
}

void sub_08abe0f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08abe1b8; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_08abe118:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abe13c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(1324);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe13cu; sub_08aee3fc(ctx); }
L_08abe13c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(24));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08abe194; }
    { /* nop */ ctx.r[31] = 0x08abe150u; sub_08ad726c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08abe16c; } }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abe16c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1329);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe190u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
L_08abe194:;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abe1b8:;
    ctx.r[18] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
L_08abe1c0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08abe1d0u; sub_08abdfec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[3] = (ctx.r[18] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(56); if (_take) { goto L_08abe1c0; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08abe118; }
}

void sub_08abe1e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2520));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abe22c; } }
    { /* nop */ ctx.r[31] = 0x08abe214u; sub_08abe0f4(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2424);
    ctx.r[7] = 0u + uint32_t(1408);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08abe244; } }
L_08abe22c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abe244:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2520));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abe258u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(2520), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abe274(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08abe27c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08abe284(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2388);
    ctx.r[7] = 0u + uint32_t(28);
    { ctx.r[8] = 0u + 0u; sub_08aee3fc(ctx); return; }
}

void sub_08abe2a8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08abe2bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08abe2d4; } }
    { /* nop */ return; }
L_08abe2d4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08abe2e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08abe2fcu; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abe30c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[5]); return; }
}

void sub_08abe318(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08abe340u; sub_08ac03d8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x08abe354u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abe398; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08abe370u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[0]; if (_take) { goto L_08abe3bc; } }
L_08abe380:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(32)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08abe398; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
L_08abe398:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abe3bc:;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(2596);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08abe3d8u: goto L_08abe3d8; case 0x08abe414u: goto L_08abe414; case 0x08abe430u: goto L_08abe430; case 0x08abe450u: goto L_08abe450; case 0x08abe470u: goto L_08abe470; case 0x08abe4b8u: goto L_08abe4b8; case 0x08abe4ecu: goto L_08abe4ec; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08abe3d8:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[18] = 0u + uint32_t(0);
    ctx.f[12] = ctx.f[0] - ctx.f[12];
    { ctx.f[12] = std::fabs(ctx.f[12]); ctx.r[31] = 0x08abe3ecu; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21520));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21524));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08abe404u; sub_08b23efc(ctx); }
    if (int32_t(ctx.r[2]) < 0) { ctx.r[18] = 0u + uint32_t(1); goto L_08abe588; }
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[18])); goto L_08abe380; }
L_08abe414:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08abe464; } }
L_08abe428:;
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08abe380; }
L_08abe430:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[12] = ctx.f[20] - ctx.f[0]; goto L_08abe488; }
L_08abe444:;
    ctx.r[3] = 0u + uint32_t(1);
L_08abe448:;
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[3])); goto L_08abe380; }
L_08abe450:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08abe428; } }
L_08abe464:;
    ctx.r[2] = 0u + uint32_t(0);
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08abe380; }
L_08abe470:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = 0u + uint32_t(1); goto L_08abe448; }
    ctx.f[12] = ctx.f[20] - ctx.f[0];
L_08abe488:;
    { ctx.f[12] = std::fabs(ctx.f[12]); ctx.r[31] = 0x08abe490u; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21520));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21524));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08abe4a8u; sub_08b23efc(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08abe444; } }
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[3])); goto L_08abe380; }
L_08abe4b8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08abe568; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08abe380; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08abe380; }
L_08abe4ec:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20)); goto L_08abe570; }
    ctx.f[12] = ctx.f[20] - ctx.f[1];
L_08abe504:;
    { ctx.f[12] = std::fabs(ctx.f[12]); ctx.r[31] = 0x08abe50cu; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(21520));
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(21524));
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08abe52cu; sub_08b23efc(ctx); }
    if (int32_t(ctx.r[2]) < 0) { ctx.r[3] = 0u + uint32_t(1); goto L_08abe448; }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[12] = ctx.f[20] - ctx.f[12];
    { ctx.f[12] = std::fabs(ctx.f[12]); ctx.r[31] = 0x08abe544u; sub_08b23254(ctx); }
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08abe558u; sub_08b23efc(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08abe444; } }
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[3])); goto L_08abe380; }
L_08abe568:;
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08abe380; }
L_08abe570:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[12] = ctx.f[20] - ctx.f[1]; goto L_08abe504; }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08abe448; }
L_08abe588:;
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[18])); goto L_08abe380; }
}

void sub_08abe590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08abe5a8u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abe5b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08abe640; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08abe66c; }
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08abe60c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abe60c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abe618u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abe640:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x08abe650u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abe66c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abe678u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abe698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08abe6b0u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abe6c0(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(13)));
    ctx.r[2] = 0u + 0u;
    { g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[3])); return; }
}

void sub_08abe6d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08abe6e8u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-28536);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_08abe720(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-28536);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-28488);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(20), 0u); return; }
}

void sub_08abe768(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-28488);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(20), 0u); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-28440);
    g_mem->write8(ctx.r[4] + uint32_t(13), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08abe7a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-28440);
    g_mem->write8(ctx.r[4] + uint32_t(13), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08abe7c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08abe7e0; } }
    { /* nop */ ctx.r[31] = 0x08abe7d8u; sub_08adfd20(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08abe7e4; } }
L_08abe7e0:;
    ctx.r[3] = 0u + 0u;
L_08abe7e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08abe7f4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08abe7fc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08abe804(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08abe818; } }
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[7]);
L_08abe818:;
    { g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]); return; }
}

void sub_08abe820(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]); return; }
}

void sub_08abe830(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[10] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[11] = 0u + 0u; if (_take) { goto L_08abe850; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[7] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_08abe85c; } }
L_08abe850:;
    ctx.r[2] = ctx.r[10] + 0u;
    { ctx.r[3] = ctx.r[11] + 0u; return; }
L_08abe85c:;
    ctx.r[8] = ctx.r[6] - ctx.r[4];
    ctx.r[2] = (ctx.r[6] < ctx.r[8]) ? 1u : 0u;
    ctx.r[9] = ctx.r[7] - ctx.r[5];
    ctx.r[9] = ctx.r[9] - ctx.r[2];
    { bool _take = (ctx.r[7] == ctx.r[5]); ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u; if (_take) { goto L_08abe888; } }
    ctx.r[10] = ctx.r[8] + 0u;
L_08abe878:;
    ctx.r[11] = ctx.r[9] + 0u;
    ctx.r[2] = ctx.r[10] + 0u;
    { ctx.r[3] = ctx.r[11] + 0u; return; }
L_08abe888:;
    if (ctx.r[2] == 0u) { ctx.r[10] = ctx.r[8] + 0u; goto L_08abe878; }
    ctx.r[2] = ctx.r[10] + 0u;
    { ctx.r[3] = ctx.r[11] + 0u; return; }
}

void sub_08abe89c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[7] = 0u + uint32_t(122);
    ctx.r[18] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c00000u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2348);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08abe918; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08abe8e0u; sub_08aee3fc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2348);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(125);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe8fcu; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abe918:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[17] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[17] + uint32_t(-2348);
    ctx.r[7] = 0u + uint32_t(125);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe938u; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abe954(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[5]) < 0); /* nop */ if (_take) { goto L_08abe974; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[5] << 2;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] + ctx.r[3]; if (_take) { goto L_08abe974; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08abe974:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08abe97c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_08abe9c8; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2348);
    ctx.r[7] = 0u + uint32_t(151);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08abe9c8u; sub_08aee3fc(ctx); }
L_08abe9c8:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08abea78; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08abe9ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[6] + uint32_t(-2348);
    ctx.r[7] = 0u + uint32_t(157);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08abea0cu; sub_08aee7dc(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08abea30; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08abea5c; }
L_08abea20:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-4));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
L_08abea30:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08abea44u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08abea20; } }
L_08abea54:;
    ctx.r[3] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08abea5c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abea78:;
    { g_mem->write32(ctx.r[19] + uint32_t(8), 0u); goto L_08abea54; }
}

void sub_08abea80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[30]);
    ctx.r[30] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x08abeabcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[16] != 0u); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08abeafc; } }
    ctx.r[4] = 0u + 0u;
L_08abead0:;
    ctx.r[29] = ctx.r[30] + 0u;
L_08abead4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abeafc:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abeb10u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08abeb98; } }
    { bool _take = (int32_t(ctx.r[3]) <= 0); /* nop */ if (_take) { goto L_08abec10; } }
    { /* nop */ ctx.r[31] = 0x08abeb30u; sub_08b490cc(ctx); }
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08abeb3c; } }
    /* syscall/break 0x000001cd */
L_08abeb3c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[5] = ctx.hi;
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[5]); ctx.r[31] = 0x08abeb54u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08abead0; } }
    if (ctx.r[18] == 0u) { ctx.r[29] = ctx.r[30] + 0u; goto L_08abead4; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[29] = ctx.r[30] + 0u; goto L_08abead4; }
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08abeb88; } }
    /* syscall/break 0x000001cd */
L_08abeb88:;
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = ctx.hi;
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08abead0; }
L_08abeb98:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08abead0; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[19] = ctx.r[16] + uint32_t(-1); if (_take) { goto L_08abebc4; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_08abebc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] < ctx.r[19]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08abec94; } }
L_08abebc4:;
    ctx.r[2] = ctx.r[16] << 2;
L_08abebc8:;
    ctx.r[2] = ctx.r[2] + uint32_t(30);
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[29] = ctx.r[29] - ctx.r[2];
    ctx.r[20] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[29] + 0u;
    ctx.r[3] = 0u + 0u;
L_08abebe0:;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08abebe0; } }
    { bool _take = (ctx.r[19] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08abec40; } }
L_08abebf8:;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08abec00u; sub_08abe97c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abead0; } }
    { g_mem->write32(ctx.r[17] + uint32_t(4), 0u); goto L_08abead0; }
L_08abec10:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08abead0; } }
    if (ctx.r[18] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(4), 0u); goto L_08abead0; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08abec34; } }
    /* syscall/break 0x000001cd */
L_08abec34:;
    ctx.r[3] = ctx.hi;
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08abead0; }
L_08abec40:;
    ctx.r[2] = ctx.r[19] << 2;
    ctx.r[16] = ctx.r[20] + ctx.r[2];
    ctx.r[18] = 0u + 0u;
L_08abec4c:;
    { /* nop */ ctx.r[31] = 0x08abec54u; sub_08b490cc(ctx); }
    ctx.r[3] = ctx.r[19] - ctx.r[18];
    { bool _take = (ctx.r[3] != 0u); { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08abec64; } }
    /* syscall/break 0x000001cd */
L_08abec64:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[4] = ctx.hi;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[20] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    { bool _take = (ctx.r[19] != ctx.r[18]); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08abec4c; } }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_08abebf8; }
L_08abec94:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abec9cu; sub_08abe97c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abead0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); goto L_08abead0; }
}

void sub_08abecb8(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[5] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08abecf0; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(33); if (_take) { goto L_08abecf0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abecf0:;
    { /* nop */ ctx.r[31] = 0x08abecf8u; sub_08abea80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abed0c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write8(ctx.r[4] + uint32_t(44), uint8_t(0u));
    { g_mem->write32(ctx.r[4] + uint32_t(40), 0u); return; }
}

void sub_08abed20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08abed4c; } }
    { /* nop */ ctx.r[31] = 0x08abed44u; sub_08abe89c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abed60; } }
L_08abed4c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08abed54u; sub_08abe7c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08abed74; } }
L_08abed5c:;
    ctx.r[3] = 0u + 0u;
L_08abed60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abed74:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08abed7cu; sub_08ade8e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abed5c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abed98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[6]);
    ctx.r[6] = ctx.r[10] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[7]);
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[11] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(40));
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[8]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[9]);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[10]);
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[11]); ctx.r[31] = 0x08abeddcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19284));
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19288));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19292));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_08abee30; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_08abee30:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[5] = ctx.r[5] | ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08abee60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[6]);
    ctx.r[6] = ctx.r[4] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[10]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[11]); ctx.r[31] = 0x08abee9cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abef40; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08abeff8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08abeec0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abef40; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] & 0x0100u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] & 0x0200u; if (_take) { goto L_08abef54; } }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08abef58; }
L_08abeee0:;
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[10] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[11] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[8] + ctx.r[10];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = ctx.r[9] + ctx.r[11];
    ctx.r[6] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = ctx.r[2] + 0u; ctx.r[31] = 0x08abef10u; sub_08adeb7c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abef40; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08abef2cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abef38u; sub_08ade914(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abeff8; } }
L_08abef40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08abef44:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abef54:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08abef58:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08abef6cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abef40; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x08abef98u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19296));
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19300));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19304));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08abf010; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = f32_to_u32(ctx.f[0]);
L_08abefd0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[3] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { if (ctx.r[3] == 0) { ctx.r[5] = ctx.r[2]; } ctx.r[31] = 0x08abefe8u; sub_08adf0c4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abeee0; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08abef44; }
L_08abeff8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abf010:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    { ctx.r[5] = ctx.r[5] | ctx.r[2]; goto L_08abefd0; }
}

void sub_08abf024(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08abf03cu; sub_08abe7c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08abf058; } }
L_08abf044:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abf058:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08abf060u; sub_08ade8e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08abf044; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abf074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[4] + uint32_t(40);
    ctx.r[6] = ctx.r[4] + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08abf09cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08abf0b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08abf0cc; }
    ctx.r[17] = 0u + 0u;
L_08abf0b4:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abf0cc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abf0dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08abf110; } }
    if (ctx.r[3] != ctx.r[5]) { ctx.r[17] = 0u + 0u; goto L_08abf0b4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[17] = 0u + 0u; goto L_08abf0b4; }
    ctx.r[2] = 0u + uint32_t(1);
L_08abf110:;
    { g_mem->write8(ctx.r[16] + uint32_t(44), uint8_t(ctx.r[2])); goto L_08abf0b4; }
}

void sub_08abf118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); ctx.r[31] = 0x08abf130u; sub_08abe7c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08abf14c; } }
L_08abf138:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abf14c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08abf154u; sub_08ade914(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08abf138; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abf168(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[23]);
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[22] = ctx.r[6] + 0u; ctx.r[31] = 0x08abf1a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[16] = ctx.r[22] - ctx.r[2];
    ctx.r[5] = (ctx.r[22] < ctx.r[16]) ? 1u : 0u;
    ctx.r[17] = ctx.r[23] - ctx.r[3];
    { ctx.r[17] = ctx.r[17] - ctx.r[5]; ctx.r[31] = 0x08abf1c0u; sub_08abe7c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[8] = g_mem->read32(ctx.r[20] + uint32_t(16)); goto L_08abf224; }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[19] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(16)); ctx.r[31] = 0x08abf1e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[3] < ctx.r[19]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08abf2dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(16));
L_08abf1f4:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[8] = ctx.r[16] + ctx.r[2];
    ctx.r[9] = ctx.r[17] + ctx.r[3];
    ctx.r[6] = (ctx.r[8] < ctx.r[16]) ? 1u : 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[6] + ctx.r[9];
    { ctx.r[7] = ctx.r[8] + 0u; ctx.r[31] = 0x08abf218u; sub_08adeb7c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abf274; } }
L_08abf220:;
    ctx.r[8] = g_mem->read32(ctx.r[20] + uint32_t(16));
L_08abf224:;
    ctx.r[10] = g_mem->read32(ctx.r[20] + uint32_t(24));
    ctx.r[9] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[11] = g_mem->read32(ctx.r[20] + uint32_t(28));
    ctx.r[2] = ctx.r[16] + ctx.r[8];
    ctx.r[6] = ctx.r[16] + ctx.r[10];
    ctx.r[12] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    ctx.r[3] = ctx.r[17] + ctx.r[9];
    ctx.r[5] = (ctx.r[6] < ctx.r[16]) ? 1u : 0u;
    ctx.r[7] = ctx.r[17] + ctx.r[11];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[3] = ctx.r[12] + ctx.r[3];
    ctx.r[7] = ctx.r[5] + ctx.r[7];
    g_mem->write32(ctx.r[20] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[20] + uint32_t(24), ctx.r[6]);
    { g_mem->write32(ctx.r[20] + uint32_t(28), ctx.r[7]); ctx.r[31] = 0x08abf268u; sub_08abe7c0(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_08abf2a0; }
L_08abf270:;
    ctx.r[3] = 0u + 0u;
L_08abf274:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08abf278:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abf2a0:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08abf2a8u; sub_08ade914(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abf270; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08abf2dc:;
    { bool _take = (ctx.r[3] == ctx.r[19]); ctx.r[2] = (ctx.r[4] < ctx.r[18]) ? 1u : 0u; if (_take) { goto L_08abf3ac; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4));
L_08abf2e8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abf2f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(20));
    ctx.r[9] = g_mem->read32(ctx.r[5] + uint32_t(40));
    ctx.r[18] = ctx.r[2] - ctx.r[6];
    ctx.r[19] = ctx.r[3] - ctx.r[7];
    ctx.r[8] = (ctx.r[2] < ctx.r[18]) ? 1u : 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { uint32_t _tgt = ctx.r[9]; ctx.r[19] = ctx.r[19] - ctx.r[8]; ctx.r[31] = 0x08abf324u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abf274; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08abf33cu; sub_08adf10c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abf274; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0)); if (_take) { goto L_08abf3bc; } }
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
L_08abf35c:;
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = ctx.f[0] / ctx.f[12]; ctx.r[31] = 0x08abf36cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = ctx.r[4] - ctx.r[18];
    ctx.r[6] = (ctx.r[4] < ctx.r[22]) ? 1u : 0u;
    ctx.r[5] = ctx.r[23] + ctx.r[3];
    ctx.r[5] = ctx.r[6] + ctx.r[5];
    ctx.r[6] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[3] = ctx.r[5] - ctx.r[19];
    ctx.r[6] = ctx.r[3] - ctx.r[6];
    ctx.r[7] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08abf39cu; sub_08adeb7c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abf220; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_08abf278; }
L_08abf3ac:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4)); goto L_08abf2e8; }
    { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(16)); goto L_08abf1f4; }
L_08abf3bc:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08abf35c; }
}

void sub_08abf3d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = (ctx.r[11] < ctx.r[9]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]); if (_take) { goto L_08abf600; } }
    { bool _take = (ctx.r[11] == ctx.r[9]); ctx.r[2] = (ctx.r[10] < ctx.r[8]) ? 1u : 0u; if (_take) { goto L_08abf5f8; } }
L_08abf430:;
    { ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(12)); ctx.r[31] = 0x08abf438u; sub_08abe7c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[24] = 0u + 0u; if (_take) { goto L_08abf604; } }
    ctx.r[7] = g_mem->read32(ctx.r[30] + uint32_t(20));
    ctx.r[18] = ctx.r[20] - ctx.r[16];
    ctx.r[2] = (ctx.r[20] < ctx.r[18]) ? 1u : 0u;
    ctx.r[19] = ctx.r[21] - ctx.r[17];
    ctx.r[3] = (ctx.r[17] < ctx.r[7]) ? 1u : 0u;
    ctx.r[6] = g_mem->read32(ctx.r[30] + uint32_t(16));
    { bool _take = (ctx.r[3] != 0u); ctx.r[19] = ctx.r[19] - ctx.r[2]; if (_take) { goto L_08abf640; } }
    { bool _take = (ctx.r[17] == ctx.r[7]); ctx.r[2] = (ctx.r[16] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08abf638; } }
    ctx.r[8] = ctx.r[16] - ctx.r[6];
L_08abf46c:;
    ctx.r[9] = ctx.r[17] - ctx.r[7];
    ctx.r[2] = (ctx.r[16] < ctx.r[8]) ? 1u : 0u;
    ctx.r[6] = ctx.r[9] - ctx.r[2];
    { bool _take = (int32_t(ctx.r[23]) < 0); ctx.r[9] = ctx.r[6] + 0u; if (_take) { goto L_08abf694; } }
    ctx.r[2] = ctx.r[8] + ctx.r[22];
L_08abf484:;
    ctx.r[4] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    ctx.r[3] = ctx.r[9] + ctx.r[23];
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.r[3] + 0u;
L_08abf498:;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08abf4b0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[24] = ctx.r[2] + 0u; if (_take) { goto L_08abf604; } }
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08abf4ccu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[24] = ctx.r[2] + 0u; if (_take) { goto L_08abf604; } }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08abf4ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19308));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19312));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08abf6e0; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
L_08abf520:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(12));
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { if (ctx.r[2] == 0) { ctx.r[5] = ctx.r[3]; } ctx.r[31] = 0x08abf53cu; sub_08adf0c4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[24] = ctx.r[2] + 0u; if (_take) { goto L_08abf604; } }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(12));
L_08abf548:;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = ctx.r[21] + 0u; ctx.r[31] = 0x08abf558u; sub_08adeb7c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[24] = ctx.r[2] + 0u; if (_take) { goto L_08abf604; } }
L_08abf560:;
    ctx.r[10] = g_mem->read32(ctx.r[30] + uint32_t(16));
    ctx.r[12] = g_mem->read32(ctx.r[30] + uint32_t(24));
    ctx.r[11] = g_mem->read32(ctx.r[30] + uint32_t(20));
    ctx.r[13] = g_mem->read32(ctx.r[30] + uint32_t(28));
    ctx.r[2] = ctx.r[10] - ctx.r[22];
    ctx.r[4] = ctx.r[12] - ctx.r[22];
    ctx.r[15] = (ctx.r[10] < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = ctx.r[11] - ctx.r[23];
    ctx.r[5] = ctx.r[13] - ctx.r[23];
    ctx.r[14] = (ctx.r[12] < ctx.r[4]) ? 1u : 0u;
    ctx.r[8] = ctx.r[18] + ctx.r[2];
    ctx.r[6] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[15];
    ctx.r[5] = ctx.r[5] - ctx.r[14];
    ctx.r[11] = (ctx.r[8] < ctx.r[18]) ? 1u : 0u;
    ctx.r[9] = ctx.r[19] + ctx.r[3];
    ctx.r[10] = (ctx.r[6] < ctx.r[18]) ? 1u : 0u;
    ctx.r[7] = ctx.r[19] + ctx.r[5];
    ctx.r[9] = ctx.r[11] + ctx.r[9];
    ctx.r[7] = ctx.r[10] + ctx.r[7];
    g_mem->write32(ctx.r[30] + uint32_t(24), ctx.r[6]);
    ctx.r[24] = 0u + 0u;
    ctx.r[2] = ctx.r[24] + 0u;
    g_mem->write32(ctx.r[30] + uint32_t(28), ctx.r[7]);
    g_mem->write32(ctx.r[30] + uint32_t(16), ctx.r[8]);
    g_mem->write32(ctx.r[30] + uint32_t(20), ctx.r[9]);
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
L_08abf5f8:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08abf430; } }
L_08abf600:;
    ctx.r[24] = 0u + uint32_t(33);
L_08abf604:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_08abf608:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[24] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08abf638:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[16] - ctx.r[6]; if (_take) { goto L_08abf46c; } }
L_08abf640:;
    ctx.r[2] = ctx.r[6] - ctx.r[22];
    ctx.r[4] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = ctx.r[7] - ctx.r[23];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[8] = ctx.r[18] + ctx.r[2];
    ctx.r[4] = (ctx.r[8] < ctx.r[18]) ? 1u : 0u;
    ctx.r[9] = ctx.r[19] + ctx.r[3];
    ctx.r[6] = ctx.r[4] + ctx.r[9];
    ctx.r[2] = (ctx.r[6] < ctx.r[21]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(12)); goto L_08abf548; }
    { bool _take = (ctx.r[6] == ctx.r[21]); ctx.r[2] = (ctx.r[8] < ctx.r[20]) ? 1u : 0u; if (_take) { goto L_08abf6d0; } }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(12));
    ctx.r[7] = ctx.r[8] + 0u;
L_08abf67c:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08abf684u; sub_08adeb7c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[24] = ctx.r[2] + 0u; if (_take) { goto L_08abf560; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_08abf608; }
L_08abf694:;
    ctx.r[4] = 0u - ctx.r[22];
    ctx.r[3] = (0u < ctx.r[4]) ? 1u : 0u;
    ctx.r[5] = 0u - ctx.r[23];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[2] = (ctx.r[6] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08abf6c8; } }
    { bool _take = (ctx.r[6] != ctx.r[5]); ctx.r[2] = ctx.r[8] + ctx.r[22]; if (_take) { goto L_08abf484; } }
    ctx.r[2] = (ctx.r[8] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[8] + ctx.r[22]; if (_take) { goto L_08abf484; } }
    ctx.r[16] = 0u + 0u;
L_08abf6c8:;
    { ctx.r[17] = 0u + 0u; goto L_08abf498; }
L_08abf6d0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(12)); if (_take) { goto L_08abf548; } }
    { ctx.r[7] = ctx.r[8] + 0u; goto L_08abf67c; }
L_08abf6e0:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    { ctx.r[3] = ctx.r[3] | ctx.r[2]; goto L_08abf520; }
}

void sub_08abf6f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[6]);
    ctx.r[2] = (ctx.r[7] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[7]); if (_take) { goto L_08abf750; } }
    { bool _take = (ctx.r[7] == ctx.r[5]); ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u; if (_take) { goto L_08abf748; } }
L_08abf724:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08abf72cu; sub_08abe7c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08abf768; } }
L_08abf734:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abf748:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08abf724; } }
L_08abf750:;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[4]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[5]); ctx.r[31] = 0x08abf760u; sub_08abe7c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08abf734; } }
L_08abf768:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[3] + 0u; ctx.r[31] = 0x08abf780u; sub_08adeb7c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08abf734; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abf794(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08abf7a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08abf7a4:;
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08abf7b4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(44)));
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[2]));
L_08abf7b4:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08abf7bc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
}

void sub_08abf7c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08abf854; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(36)); ctx.r[31] = 0x08abf804u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08abf814u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abf838; } }
L_08abf81c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08abf834u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08abf838:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08abf83c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abf854:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abf864u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abf81c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_08abf83c; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27760);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_08abf8b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27760);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_08abf8f4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[5]); return; }
}

void sub_08abf90c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[10]);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[11]); if (_take) { goto L_08abf930; } }
    { ctx.r[2] = 0u + 0u; return; }
L_08abf930:;
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = (ctx.r[7] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_08abf988; } }
    { bool _take = (ctx.r[7] == ctx.r[11]); ctx.r[2] = (ctx.r[6] < ctx.r[10]) ? 1u : 0u; if (_take) { goto L_08abf980; } }
    ctx.r[13] = g_mem->read32(ctx.r[4] + uint32_t(28));
L_08abf94c:;
    ctx.r[2] = (ctx.r[7] < ctx.r[13]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_08abf9a8; } }
    if (ctx.r[7] == ctx.r[13]) { ctx.r[2] = (ctx.r[6] < ctx.r[12]) ? 1u : 0u; goto L_08abf9a0; }
    ctx.r[2] = ctx.r[12] - ctx.r[10];
L_08abf964:;
    ctx.r[4] = (ctx.r[12] < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = ctx.r[13] - ctx.r[11];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]); return; }
L_08abf980:;
    if (ctx.r[2] == 0u) { ctx.r[13] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_08abf94c; }
L_08abf988:;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]); return; }
L_08abf9a0:;
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[12] - ctx.r[10]; goto L_08abf964; }
L_08abf9a8:;
    ctx.r[2] = ctx.r[6] - ctx.r[10];
    ctx.r[4] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = ctx.r[7] - ctx.r[11];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]); return; }
}

void sub_08abf9c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[7]); if (_take) { goto L_08abfa34; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(36)); ctx.r[31] = 0x08abfa20u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = ctx.f[0];
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abfa2cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]);
L_08abfa34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abfa50(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_08abf118(ctx); return; }
}

void sub_08abfa58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = ctx.r[2] + uint32_t(-2);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_08abfab0; } }
L_08abfa90:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abfab0:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08abfab8u; sub_08abf168(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08abfa90; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abfad4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[12] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[4] = ctx.r[16] - ctx.r[2];
    ctx.r[11] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[13] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[8] = (ctx.r[16] < ctx.r[4]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] - ctx.r[3];
    ctx.r[5] = ctx.r[5] - ctx.r[8];
    ctx.r[6] = ctx.r[4] + ctx.r[10];
    ctx.r[2] = ctx.r[4] + ctx.r[12];
    ctx.r[9] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u;
    ctx.r[7] = ctx.r[5] + ctx.r[11];
    ctx.r[8] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    ctx.r[3] = ctx.r[5] + ctx.r[13];
    ctx.r[7] = ctx.r[9] + ctx.r[7];
    ctx.r[3] = ctx.r[8] + ctx.r[3];
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[6]);
    { g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[7]); goto L_08abfa90; }
}

void sub_08abfb28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = (ctx.r[11] < ctx.r[9]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[14] = 0u + uint32_t(33);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[10] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]); if (_take) { goto L_08abfba8; } }
    { bool _take = (ctx.r[11] == ctx.r[9]); ctx.r[2] = (ctx.r[10] < ctx.r[8]) ? 1u : 0u; if (_take) { goto L_08abfbd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(40));
L_08abfb80:;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[10] = ctx.r[16] + 0u;
    ctx.r[11] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[14] = 0u + 0u; if (_take) { goto L_08abfbe4; } }
L_08abfba8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08abfbac:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[14] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abfbd4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08abfbac; } }
    { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(40)); goto L_08abfb80; }
L_08abfbe4:;
    { ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(8)); ctx.r[31] = 0x08abfbecu; sub_08abf3d8(ctx); }
    ctx.r[8] = ctx.r[16] - ctx.r[18];
    ctx.r[14] = ctx.r[2] + 0u;
    ctx.r[9] = ctx.r[17] - ctx.r[19];
    ctx.r[2] = (ctx.r[16] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[14] != 0u); ctx.r[9] = ctx.r[9] - ctx.r[2]; if (_take) { goto L_08abfba8; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(28));
    ctx.r[10] = ctx.r[2] - ctx.r[20];
    ctx.r[12] = ctx.r[4] - ctx.r[20];
    ctx.r[7] = (ctx.r[2] < ctx.r[10]) ? 1u : 0u;
    ctx.r[6] = (ctx.r[4] < ctx.r[12]) ? 1u : 0u;
    ctx.r[11] = ctx.r[3] - ctx.r[21];
    ctx.r[13] = ctx.r[5] - ctx.r[21];
    ctx.r[13] = ctx.r[13] - ctx.r[6];
    ctx.r[4] = ctx.r[8] + ctx.r[12];
    ctx.r[6] = ctx.r[8] + ctx.r[10];
    ctx.r[11] = ctx.r[11] - ctx.r[7];
    ctx.r[3] = (ctx.r[6] < ctx.r[8]) ? 1u : 0u;
    ctx.r[7] = ctx.r[9] + ctx.r[11];
    ctx.r[2] = (ctx.r[4] < ctx.r[8]) ? 1u : 0u;
    ctx.r[5] = ctx.r[9] + ctx.r[13];
    ctx.r[7] = ctx.r[3] + ctx.r[7];
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[22] + uint32_t(24), ctx.r[4]);
    g_mem->write32(ctx.r[22] + uint32_t(28), ctx.r[5]);
    g_mem->write32(ctx.r[22] + uint32_t(16), ctx.r[6]);
    { g_mem->write32(ctx.r[22] + uint32_t(20), ctx.r[7]); goto L_08abfba8; }
}

void sub_08abfc68(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; sub_08abf794(ctx); return; }
}

void sub_08abfc78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2536));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08abfc94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08abfd30; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abfcc4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08abfd34; } }
    { /* nop */ ctx.r[31] = 0x08abfcd4u; sub_08abfc78(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abfcf4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abfd00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abfd18; } }
    { /* nop */ ctx.r[31] = 0x08abfd14u; sub_08abe820(ctx); }
    ctx.r[3] = 0u + 0u;
L_08abfd18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08abfd30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08abfd34:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08abfd4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[7]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[5]; ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(36)); ctx.r[31] = 0x08abfd94u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = ctx.f[0];
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08abfda0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[21] = ctx.r[3] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[3]);
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abfdccu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08abffd4; }
    { /* nop */ ctx.r[31] = 0x08abfddcu; sub_08abfc78(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abfdfcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08abfe08u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08abff18; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08abfe28u; sub_08abe830(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[3] < ctx.r[21]) ? 1u : 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[4]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[3]); if (_take) { goto L_08abfe60; } }
    { bool _take = (ctx.r[3] == ctx.r[21]); ctx.r[2] = ctx.r[20] | ctx.r[21]; if (_take) { goto L_08abffc0; } }
L_08abfe48:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[20] + 0u; if (_take) { goto L_08abff4c; } }
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[3]);
L_08abfe60:;
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(32));
L_08abfe64:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[6] = ctx.r[16] - ctx.r[8];
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = (ctx.r[16] < ctx.r[6]) ? 1u : 0u;
    ctx.r[7] = ctx.r[17] - ctx.r[9];
    ctx.r[7] = ctx.r[7] - ctx.r[5];
    ctx.r[2] = ctx.r[20] + ctx.r[6];
    ctx.r[5] = (ctx.r[2] < ctx.r[20]) ? 1u : 0u;
    ctx.r[3] = ctx.r[21] + ctx.r[7];
    ctx.r[8] = g_mem->read32(ctx.r[10] + uint32_t(28));
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[6]);
    { uint32_t _tgt = ctx.r[8]; g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[7]); ctx.r[31] = 0x08abfea8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08abff3c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_08abfec0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abfed0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08abfee4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08abff44; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[2]);
L_08abfef4:;
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[11] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(24));
    { ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(28)); ctx.r[31] = 0x08abff14u; sub_08abed98(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08abff18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08abff3c:;
    { g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[2]); goto L_08abfef4; }
L_08abff44:;
    { g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[2]); goto L_08abfef4; }
L_08abff4c:;
    { ctx.r[7] = ctx.r[21] + 0u; ctx.r[31] = 0x08abff54u; sub_08b22bf0(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[3]);
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[6] = ctx.r[16] - ctx.r[8];
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = (ctx.r[16] < ctx.r[6]) ? 1u : 0u;
    ctx.r[7] = ctx.r[17] - ctx.r[9];
    ctx.r[7] = ctx.r[7] - ctx.r[5];
    ctx.r[2] = ctx.r[20] + ctx.r[6];
    ctx.r[5] = (ctx.r[2] < ctx.r[20]) ? 1u : 0u;
    ctx.r[3] = ctx.r[21] + ctx.r[7];
    ctx.r[8] = g_mem->read32(ctx.r[10] + uint32_t(28));
    ctx.r[3] = ctx.r[5] + ctx.r[3];
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[6]);
    { uint32_t _tgt = ctx.r[8]; g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[7]); ctx.r[31] = 0x08abffa4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_08abfec0; }
    { ctx.r[2] = 0u + uint32_t(4); goto L_08abff3c; }
L_08abffc0:;
    ctx.r[2] = (ctx.r[4] < ctx.r[20]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(32)); goto L_08abfe64; }
    { ctx.r[2] = ctx.r[20] | ctx.r[21]; goto L_08abfe48; }
L_08abffd4:;
    { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(20)); goto L_08abfe60; }
}

void sub_08abffdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac005c; } }
L_08abfffc:;
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac000cu; sub_08abfc94(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0030; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac0044; } }
    { /* nop */ ctx.r[31] = 0x08ac0028u; sub_08abf024(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0044; } }
L_08ac0030:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac0044:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac005c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); goto L_08ac0068; }
L_08ac0068:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac007cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08abfffc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac0098(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ac0140; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac00ccu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ac0144; } }
    { /* nop */ ctx.r[31] = 0x08ac00dcu; sub_08abfc78(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac00fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac0108u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08ac0124; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(20)); ctx.r[31] = 0x08ac0120u; sub_08abe804(ctx); }
    ctx.r[3] = 0u + 0u;
L_08ac0124:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac0140:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ac0144:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac0160(PspCpuContext& ctx) {
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[2] = (ctx.r[9] < ctx.r[11]) ? 1u : 0u;
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[8]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[9]); if (_take) { goto L_08ac0198; } }
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[2] = (ctx.r[8] < ctx.r[10]) ? 1u : 0u; if (_take) { goto L_08ac0190; } }
L_08ac0188:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_08abf6f4(ctx); return; }
L_08ac0190:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac0188; } }
L_08ac0198:;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[11]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_08abf6f4(ctx); return; }
}

void sub_08ac01a8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac01b0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac01b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[8] = 0u + 0u;
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2348);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[7] = 0u + uint32_t(1129);
    ctx.r[5] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[19] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ac029c; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac0214u; sub_08aee7dc(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08ac029c; } }
    { /* nop */ ctx.r[31] = 0x08ac022cu; sub_08abf8b4(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ac0240; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    if (ctx.r[18] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ac02e4; }
L_08ac0240:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0250u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ac0268u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ac02c0; } }
L_08ac0270:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac028cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac029c; } }
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[17]);
L_08ac029c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ac02a0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac02c0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac02e4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac02f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac0308u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0270; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08ac02a0; }
}

void sub_08ac0318(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[18] = ctx.r[7] + ctx.r[2];
    ctx.r[3] = (ctx.r[5] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_08ac0394; } }
    { bool _take = (ctx.r[6] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08ac0378; } }
    ctx.r[2] = ctx.r[16] + 0u;
L_08ac0354:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac036c:;
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[16] = 0u + 0u; goto L_08ac0398; }
L_08ac0378:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac0384u; sub_08af7f84(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(8); goto L_08ac036c; }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08ac0354; }
L_08ac0394:;
    ctx.r[16] = 0u + 0u;
L_08ac0398:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac03b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2536));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ac03d0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac03d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2536));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ac03f4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac03fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2536));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ac0418(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac0420(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2536));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ac043c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac0444(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac044c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2536));
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ac0474; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08ac0474:;
    { /* nop */ return; }
}

void sub_08ac047c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac0484(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2536));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ac04a0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac04a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(2536), ctx.r[4]); return; }
}

void sub_08ac04b4(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2536)); return; }
}

void sub_08ac04c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(33); if (_take) { goto L_08ac0510; } }
L_08ac04f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac0510:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[2]); if (_take) { goto L_08ac0530; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(40));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[3] ^ 0x0002u; if (_take) { goto L_08ac0530; } }
    if (ctx.r[2] != 0) { ctx.r[19] = 0u; }
L_08ac0530:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08ac05b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac054cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac05b0; } }
L_08ac0554:;
    if (ctx.r[19] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08ac0614; }
L_08ac055c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac0564u; sub_08ac0098(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac04f0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[11] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(24));
    { ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(28)); ctx.r[31] = 0x08ac058cu; sub_08abee60(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac05b0:;
    if (ctx.r[19] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08ac0684; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(28));
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[3]);
L_08ac05c8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(36)); ctx.r[31] = 0x08ac05e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = ctx.f[0];
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac05f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[4] = ctx.r[2] + ctx.r[6];
    ctx.r[8] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[3] + ctx.r[7];
    ctx.r[5] = ctx.r[8] + ctx.r[5];
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[4]);
    { g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[5]); goto L_08ac0554; }
L_08ac0614:;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x08ac0630u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0644u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac055c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[6] = ctx.r[2] + ctx.r[8];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(60));
    ctx.r[5] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    ctx.r[7] = ctx.r[3] + ctx.r[9];
    { uint32_t _tgt = ctx.r[11]; ctx.r[7] = ctx.r[5] + ctx.r[7]; ctx.r[31] = 0x08ac067cu; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_08ac055c; }
L_08ac0684:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0694u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); if (_take) { goto L_08ac06d8; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac06acu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[3]);
L_08ac06b4:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(20)); ctx.r[31] = 0x08ac06ccu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[3]); goto L_08ac05c8; }
L_08ac06d8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + uint32_t(16); ctx.r[31] = 0x08ac06e8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac04f0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(20)); ctx.r[31] = 0x08ac0708u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = 0u + 0u;
    ctx.r[6] = (ctx.r[4] < ctx.r[16]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + ctx.r[3];
    ctx.r[5] = ctx.r[6] + ctx.r[5];
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[4]);
    { g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[5]); goto L_08ac06b4; }
}

void sub_08ac0728(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[24] = ctx.r[4] + 0u; if (_take) { goto L_08ac0748; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ac0750; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(40)); goto L_08ac0754; }
L_08ac0748:;
    { /* nop */ return; }
L_08ac0750:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(40));
L_08ac0754:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08ac0770; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ac0770; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08ac0748; } }
L_08ac0770:;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[24] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[24] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[24] + uint32_t(32));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[7] = g_mem->read32(ctx.r[24] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[24] + uint32_t(28));
    ctx.r[9] = g_mem->read32(ctx.r[24] + uint32_t(36));
    ctx.r[12] = ctx.r[2] - ctx.r[6];
    ctx.r[14] = ctx.r[4] - ctx.r[8];
    ctx.r[11] = (ctx.r[2] < ctx.r[12]) ? 1u : 0u;
    ctx.r[13] = ctx.r[3] - ctx.r[7];
    ctx.r[10] = (ctx.r[4] < ctx.r[14]) ? 1u : 0u;
    ctx.r[15] = ctx.r[5] - ctx.r[9];
    ctx.r[15] = ctx.r[15] - ctx.r[10];
    ctx.r[6] = ctx.r[12] + ctx.r[14];
    ctx.r[13] = ctx.r[13] - ctx.r[11];
    ctx.r[2] = (ctx.r[6] < ctx.r[12]) ? 1u : 0u;
    ctx.r[7] = ctx.r[13] + ctx.r[15];
    ctx.r[7] = ctx.r[2] + ctx.r[7];
    g_mem->write32(ctx.r[24] + uint32_t(24), ctx.r[6]);
    g_mem->write32(ctx.r[24] + uint32_t(28), ctx.r[7]);
    g_mem->write32(ctx.r[24] + uint32_t(16), ctx.r[14]);
    { g_mem->write32(ctx.r[24] + uint32_t(20), ctx.r[15]); return; }
}

void sub_08ac07d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[2] = ctx.r[3] + uint32_t(-2);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ac08c4; } }
L_08ac07f4:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac0844; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0814u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2348);
    ctx.r[7] = 0u + uint32_t(652);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac089c; } }
L_08ac0830:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac0844:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); goto L_08ac0850; }
L_08ac0850:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0864u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0830; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0880u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2348);
    ctx.r[7] = 0u + uint32_t(652);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0830; } }
L_08ac089c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac08acu; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac08c4:;
    { /* nop */ ctx.r[31] = 0x08ac08ccu; sub_08abfc94(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0830; } }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_08ac07f4; }
}

void sub_08ac08dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac090cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[17] = ctx.r[3] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0928u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08ac09a0; }
L_08ac0930:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8)); ctx.r[31] = 0x08ac0938u; sub_08abf074(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0980; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20)); goto L_08ac09bc; }
L_08ac0950:;
    ctx.r[2] = 0u + uint32_t(3);
L_08ac0954:;
    if (ctx.r[4] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(28)); goto L_08ac0a1c; }
L_08ac095c:;
    ctx.r[2] = 0u + uint32_t(5);
L_08ac0960:;
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_08ac0abc; }
L_08ac0968:;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[18] + 0u; goto L_08ac0a88; }
L_08ac0974:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac0a58; } }
L_08ac0980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac09a0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac09b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[3] + 0u; goto L_08ac0930; }
L_08ac09bc:;
    ctx.r[2] = (ctx.r[3] < ctx.r[17]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_08ac09e4; }
    { bool _take = (ctx.r[3] != ctx.r[17]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08ac0954; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08ac0954; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_08ac09e4:;
    ctx.r[4] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[4]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac09f8; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08ac09f8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac0a0cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0980; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ac0950; }
L_08ac0a1c:;
    ctx.r[2] = (ctx.r[3] < ctx.r[17]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08ac0a40; } }
    { bool _take = (ctx.r[3] != ctx.r[17]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08ac0960; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08ac0960; } }
L_08ac0a40:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac0a48u; sub_08abffdc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0980; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ac095c; }
L_08ac0a58:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac0a64u; sub_08ac0728(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac0a88:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac0a90u; sub_08ac0728(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ac0aa0u; sub_08abf794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0980; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[18] + 0u; goto L_08ac0aec; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ac0974; }
L_08ac0abc:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ac0ac8u; sub_08abf794(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0980; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + uint32_t(6); goto L_08ac0ae4; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ac0968; }
L_08ac0ae4:;
    { g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[4]); goto L_08ac0968; }
L_08ac0aec:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac0af4u; sub_08ac04c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac0980; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ac0974; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] & 0x0003u; return; }
}

void sub_08ac0b10(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19316));
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = (ctx.r[11] < ctx.r[7]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[10] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[25]);
    ctx.f[25] = ctx.f[12] / ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[4]);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(132));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[8]); if (_take) { goto L_08ac0e5c; } }
    if (ctx.r[11] == ctx.r[7]) { ctx.r[2] = (ctx.r[10] < ctx.r[6]) ? 1u : 0u; goto L_08ac0e54; }
    ctx.r[2] = 0u + 0u;
L_08ac0b94:;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[30] = ctx.r[8] & 0x0001u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1)));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } } if (_take) { goto L_08ac0bc8; } }
    /* syscall/break 0x000001cd */
L_08ac0bc8:;
    ctx.r[2] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]);
    ctx.r[3] = ctx.lo;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    { bool _take = (ctx.r[30] != 0u); ctx.r[2] = ctx.r[4] >> (ctx.r[2] & 31u); if (_take) { goto L_08ac0ebc; } }
L_08ac0be8:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ac0bec:;
    ctx.r[2] = ctx.r[4] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(128)); if (_take) { goto L_08ac0eec; } }
L_08ac0bf8:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
L_08ac0c08:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac0db4; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[17] = ctx.r[17] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[17]);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[24] = float(int32_t(f32_to_u32(ctx.f[0]))); if (_take) { goto L_08ac10e8; } }
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[23] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ac0c34:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(19320));
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(19324));
    ctx.f[12] = ctx.f[25] * ctx.f[20];
    ctx.f[20] = ctx.f[24] / ctx.f[20];
    ctx.f[12] = ctx.f[12] * ctx.f[22];
    ctx.f[12] = ctx.f[12] / ctx.f[24];
    ctx.f[12] = ctx.f[23] / ctx.f[12];
    { ctx.f[12] = ctx.f[12] + ctx.f[21]; ctx.r[31] = 0x08ac0c68u; sub_08b22444(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19328));
    ctx.r[17] = ctx.r[3] + 0u;
    ctx.f[12] = ctx.f[25] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[21];
    ctx.f[12] = ctx.f[23] / ctx.f[12];
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    ctx.r[30] = f32_to_u32(ctx.f[20]);
    { ctx.f[12] = ctx.f[12] + ctx.f[21]; ctx.r[31] = 0x08ac0c9cu; sub_08b22444(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]); ctx.r[31] = 0x08ac0cb8u; sub_08b225e0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_08ac0cd4; } }
    ctx.r[2] = ctx.r[6] | ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08ac1078; } }
L_08ac0cd4:;
    { uint64_t p = uint64_t(ctx.r[6]) * uint64_t(ctx.r[16]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[14] = ctx.r[30] << 1;
    ctx.r[12] = 0u + 0u;
    ctx.r[13] = 0u + 0u;
    ctx.r[11] = ctx.hi;
    ctx.r[10] = ctx.lo;
    ctx.lo = ctx.r[11];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[8] = ctx.r[3] - ctx.r[10];
    ctx.r[2] = (ctx.r[3] < ctx.r[8]) ? 1u : 0u;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[11] = ctx.lo;
    ctx.r[9] = ctx.r[17] - ctx.r[11];
    ctx.r[2] = ctx.r[9] - ctx.r[2];
    { bool _take = (int32_t(ctx.r[14]) <= 0); ctx.r[9] = ctx.r[2] + 0u; if (_take) { goto L_08ac0d74; } }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[15] = 0u + uint32_t(1);
L_08ac0d30:;
    { bool _take = (ctx.r[30] != 0u); { int32_t d = int32_t(ctx.r[30]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[5]) / d); ctx.hi = uint32_t(int32_t(ctx.r[5]) % d); } } if (_take) { goto L_08ac0d3c; } }
    /* syscall/break 0x000001cd */
L_08ac0d3c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[15] << (ctx.r[2] & 31u);
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac0fec; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[6] = ctx.r[12] + 0u; goto L_08ac0fe4; }
    ctx.r[2] = (ctx.r[13] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[12] + ctx.r[17]; if (_take) { goto L_08ac0ff0; } }
    { bool _take = (ctx.r[13] == ctx.r[9]); ctx.r[2] = (ctx.r[12] < ctx.r[8]) ? 1u : 0u; if (_take) { goto L_08ac1134; } }
L_08ac0d74:;
    ctx.r[4] = ctx.r[12] + ctx.r[10];
L_08ac0d78:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08ac0d7c:;
    ctx.r[5] = ctx.r[13] + ctx.r[11];
    ctx.r[2] = (ctx.r[4] < ctx.r[12]) ? 1u : 0u;
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08ac1040; } }
L_08ac0d90:;
    ctx.r[2] = (ctx.r[3] < ctx.r[19]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08ac1044; }
    { bool _take = (ctx.r[3] == ctx.r[19]); ctx.r[2] = (ctx.r[4] < ctx.r[18]) ? 1u : 0u; if (_take) { goto L_08ac1160; } }
L_08ac0da4:;
    { bool _take = (ctx.r[4] == ctx.r[18]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08ac1118; } }
L_08ac0dac:;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[4]);
L_08ac0db0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ac0db4:;
    ctx.r[2] = ctx.r[17] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(140)); if (_take) { goto L_08ac0df0; } }
    ctx.r[4] = ctx.r[22] - ctx.r[20];
    ctx.r[2] = (ctx.r[22] < ctx.r[4]) ? 1u : 0u;
    ctx.r[5] = ctx.r[23] - ctx.r[21];
    ctx.r[3] = ctx.r[5] - ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08ac0fb4; } }
    ctx.r[18] = ctx.r[4] + 0u;
L_08ac0de0:;
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
L_08ac0dec:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(140));
L_08ac0df0:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac0dfc; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_08ac0dfc:;
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[3] = ctx.r[19] + ctx.r[21];
    ctx.r[4] = (ctx.r[2] < ctx.r[18]) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
L_08ac0e54:;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_08ac0b94; }
L_08ac0e5c:;
    ctx.r[2] = ctx.r[22] - ctx.r[20];
    ctx.r[4] = (ctx.r[22] < ctx.r[2]) ? 1u : 0u;
    ctx.r[3] = ctx.r[23] - ctx.r[21];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.r[30] = ctx.r[8] & 0x0001u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1)));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } } if (_take) { goto L_08ac0e9c; } }
    /* syscall/break 0x000001cd */
L_08ac0e9c:;
    ctx.r[2] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]);
    ctx.r[3] = ctx.lo;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    { bool _take = (ctx.r[30] == 0u); ctx.r[2] = ctx.r[4] >> (ctx.r[2] & 31u); if (_take) { goto L_08ac0be8; } }
L_08ac0ebc:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac0bec; } }
    ctx.r[8] = (ctx.r[8] & ~0x1u) | ((0u & 0x1u) << 0);
    ctx.r[8] = ctx.r[8] | 0x0002u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[8]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[4] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[30] = ctx.r[8] & 0x0001u; if (_take) { goto L_08ac0bf8; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(128));
L_08ac0eec:;
    { bool _take = (int32_t(ctx.r[17]) < 0); ctx.f[0] = u32_to_f32(ctx.r[17]); if (_take) { goto L_08ac10c8; } }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ac0ef8:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.f[12] = ctx.f[25] * ctx.f[12];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19320));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19324));
    ctx.f[12] = ctx.f[12] / ctx.f[1];
    ctx.f[12] = ctx.f[2] / ctx.f[12];
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x08ac0f38u; sub_08b22444(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[3] + 0u; ctx.r[31] = 0x08ac0f54u; sub_08b22bf0(ctx); }
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08ac0fa4; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac0f74u; sub_08b225e0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08ac1090; } }
    { uint64_t p = uint64_t(ctx.r[16]) * uint64_t(ctx.r[6]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[19] = ctx.hi;
    ctx.r[18] = ctx.lo;
    ctx.lo = ctx.r[19];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[19] = ctx.lo;
    ctx.r[3] = 0u + uint32_t(1);
L_08ac0fa4:;
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]); goto L_08ac0c08; }
L_08ac0fb4:;
    ctx.r[2] = (ctx.r[3] < ctx.r[19]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[4] + 0u; goto L_08ac0de0; }
    { bool _take = (ctx.r[3] == ctx.r[19]); ctx.r[2] = (ctx.r[4] < ctx.r[18]) ? 1u : 0u; if (_take) { goto L_08ac1144; } }
L_08ac0fc8:;
    { bool _take = (ctx.r[4] != ctx.r[18]); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(140)); if (_take) { goto L_08ac0df0; } }
    { bool _take = (ctx.r[3] != ctx.r[19]); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac0df0; } }
    ctx.r[3] = ctx.r[3] | 0x0004u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]); goto L_08ac0dec; }
L_08ac0fe4:;
    ctx.r[7] = ctx.r[13] + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ac0fec:;
    ctx.r[2] = ctx.r[12] + ctx.r[17];
L_08ac0ff0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = (ctx.r[2] < ctx.r[12]) ? 1u : 0u;
    ctx.r[12] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = ctx.r[13] + ctx.r[17];
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[13] = ctx.r[3] + 0u; if (_take) { goto L_08ac1064; } }
    ctx.r[2] = (ctx.r[9] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac105c; } }
    ctx.r[12] = ctx.r[6] + 0u;
L_08ac1020:;
    ctx.r[13] = ctx.r[7] + 0u;
    ctx.r[4] = ctx.r[12] + ctx.r[10];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[5] = ctx.r[13] + ctx.r[11];
    ctx.r[2] = (ctx.r[4] < ctx.r[12]) ? 1u : 0u;
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    { bool _take = (ctx.r[17] != 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08ac0d90; } }
L_08ac1040:;
    ctx.r[3] = 0u + uint32_t(1);
L_08ac1044:;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
L_08ac1050:;
    ctx.r[4] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[4]); goto L_08ac0db0; }
L_08ac105c:;
    { bool _take = (ctx.r[16] == ctx.r[3]); ctx.r[2] = (ctx.r[8] < ctx.r[12]) ? 1u : 0u; if (_take) { goto L_08ac1108; } }
L_08ac1064:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_08ac1068:;
    { bool _take = (ctx.r[14] != ctx.r[5]); ctx.r[4] = ctx.r[12] + ctx.r[10]; if (_take) { goto L_08ac0d30; } }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08ac0d7c; }
L_08ac1078:;
    ctx.r[4] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; goto L_08ac0cd4; }
L_08ac1090:;
    { uint64_t p = uint64_t(ctx.r[16]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[4] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[19] = ctx.hi;
    ctx.r[18] = ctx.lo;
    ctx.lo = ctx.r[19];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    { ctx.r[19] = ctx.lo; goto L_08ac0c08; }
L_08ac10c8:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    ctx.r[3] = ctx.r[3] >> 1;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[2] = ctx.f[2] + ctx.f[2]; goto L_08ac0ef8; }
L_08ac10e8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[23] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[23] = ctx.f[23] + ctx.f[23]; goto L_08ac0c34; }
L_08ac1108:;
    if (ctx.r[2] == 0u) { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_08ac1068; }
    { ctx.r[12] = ctx.r[6] + 0u; goto L_08ac1020; }
L_08ac1118:;
    { bool _take = (ctx.r[3] != ctx.r[19]); /* nop */ if (_take) { goto L_08ac0dac; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[4]);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08ac0db0; }
L_08ac1134:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[12] + ctx.r[10]; if (_take) { goto L_08ac0d78; } }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08ac0fec; }
L_08ac1144:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac0fc8; } }
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]); goto L_08ac0dec; }
L_08ac1160:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac0da4; } }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[19] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]); goto L_08ac1050; }
}

void sub_08ac117c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] & 0x0003u; return; }
}

void sub_08ac1188(PspCpuContext& ctx) {
    if (ctx.r[5] == 0u) { ctx.r[4] = 0u + 0u; goto L_08ac11cc; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = 0u + 0u; goto L_08ac11cc; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[5] - ctx.r[6];
    ctx.r[3] = ctx.r[3] & 0x0007u;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08ac11c8; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08ac11cc; } }
L_08ac11c8:;
    ctx.r[4] = 0u + 0u;
L_08ac11cc:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08ac11d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    ctx.r[23] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[22] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac1224u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(20));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(4)); goto L_08ac12a0; }
    if (ctx.r[3] == ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(16)); goto L_08ac1290; }
    ctx.r[2] = 0u + 0u;
L_08ac1248:;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[23] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[23] + uint32_t(12), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ac1290:;
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac1248; } }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(4));
L_08ac12a0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[30] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x08ac12b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(12));
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[21] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = 0x08be0000u;
    ctx.r[18] = g_mem->read32(ctx.r[22] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = 0x08be0000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(2632));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2628));
    ctx.r[19] = g_mem->read32(ctx.r[22] + uint32_t(20));
    { uint32_t _tgt = ctx.r[5]; ctx.r[16] = ctx.r[16] | ctx.r[2]; ctx.r[31] = 0x08ac12e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08ac12f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(12));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1310u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[4] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = (ctx.r[3] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] >> 8) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff00u) | ((ctx.r[2] & 0xffu) << 8);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(32)));
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(12));
    g_mem->write16(ctx.r[29] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac1348u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = ctx.f[20];
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[11] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[30]); ctx.r[31] = 0x08ac137cu; sub_08ac0b10(ctx); }
    ctx.r[19] = ctx.r[3] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1398u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[19] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08ac1414; } }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(28));
L_08ac13ac:;
    ctx.r[2] = (ctx.r[17] < ctx.r[19]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(24)); if (_take) { goto L_08ac1424; } }
    { bool _take = (ctx.r[17] == ctx.r[19]); ctx.r[20] = ctx.r[17] + 0u; if (_take) { goto L_08ac14c4; } }
L_08ac13c0:;
    { ctx.r[4] = ctx.r[30] + 0u; ctx.r[31] = 0x08ac13c8u; sub_08ac117c(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[18]); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac14a0; } }
    g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[4]);
L_08ac13d4:;
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[23] + uint32_t(12), ctx.r[19]);
L_08ac13dc:;
    ctx.r[2] = ctx.r[23] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ac1414:;
    { bool _take = (ctx.r[19] == ctx.r[3]); ctx.r[2] = (ctx.r[18] < ctx.r[4]) ? 1u : 0u; if (_take) { goto L_08ac1490; } }
    ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(24));
L_08ac1420:;
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(28));
L_08ac1424:;
    ctx.r[2] = (ctx.r[17] < ctx.r[5]) ? 1u : 0u;
L_08ac1428:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08be0000u; if (_take) { goto L_08ac1448; } }
    { bool _take = (ctx.r[17] != ctx.r[5]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac1248; } }
    ctx.r[2] = (ctx.r[16] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac1248; } }
    ctx.r[2] = 0x08be0000u;
L_08ac1448:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2636));
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[16]);
    ctx.r[2] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[23] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ac1490:;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(24)); goto L_08ac1420; }
    { ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(28)); goto L_08ac13ac; }
L_08ac14a0:;
    if (ctx.r[20] != ctx.r[19]) { g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[4]); goto L_08ac13d4; }
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(2636));
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[4] | ctx.r[3];
    g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[4]);
    { g_mem->write32(ctx.r[23] + uint32_t(12), ctx.r[19]); goto L_08ac13dc; }
L_08ac14c4:;
    ctx.r[2] = (ctx.r[16] < ctx.r[18]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[17] < ctx.r[5]) ? 1u : 0u; if (_take) { goto L_08ac1428; } }
    { /* nop */ goto L_08ac13c0; }
}

void sub_08ac14d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(606);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(12);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2348);
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ac1560; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac1528u; sub_08aee7dc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08ac154c; } }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
L_08ac154c:;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08ac1560; } }
    { /* nop */ ctx.r[31] = 0x08ac1560u; sub_08abecb8(ctx); }
L_08ac1560:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1578(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    { g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(0u)); return; }
}

void sub_08ac1588(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2316);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(31);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ac15b4u; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac15c4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac15d4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(0u)); return; }
}

void sub_08ac15e0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ac15f4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5)));
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
L_08ac15f4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ac15fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08ac1614u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1624(PspCpuContext& ctx) {
    { /* nop */ sub_08ac1588(ctx); return; }
}

void sub_08ac162c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = 0u + uint32_t(94);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ac16ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + uint32_t(32); if (_take) { goto L_08ac16a8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1668u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08ac1670u; sub_08ac03fc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac1684u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08ac16a8; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x08ac169cu; sub_08ac3b88(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ac16c0; } }
L_08ac16a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac16c0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x08ac16d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[17] + uint32_t(16); if (_take) { goto L_08ac1708; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac16e4u; sub_08ac15c4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac16a8; } }
L_08ac16ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ac16f0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac1708:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x08ac1710u; sub_08ac476c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac16a8; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac1720u; sub_08ac15c4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac16a8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08ac16f0; }
}

void sub_08ac1730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(94);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ac17b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[4] + uint32_t(16);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac176c; } }
    { /* nop */ ctx.r[31] = 0x08ac1764u; sub_08ac38c8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac1780; } }
L_08ac176c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac1780:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(16), 0u); ctx.r[31] = 0x08ac1794u; sub_08ac3564(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ac176c; } }
    { /* nop */ ctx.r[31] = 0x08ac17a8u; sub_08ac15d4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac176c; } }
L_08ac17b0:;
    { ctx.r[3] = 0u + 0u; goto L_08ac176c; }
}

void sub_08ac17b8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]); return; }
}

void sub_08ac17c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac17f0; } }
    { /* nop */ ctx.r[31] = 0x08ac17e0u; sub_08ac44dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac17f0; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac17f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1800(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac1850; } }
    { /* nop */ ctx.r[31] = 0x08ac1824u; sub_08ac2fa0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac1840; } }
L_08ac182c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac1840:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08ac1848u; sub_08ac33ac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac182c; } }
L_08ac1850:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-2316);
    ctx.r[7] = 0u + uint32_t(222);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ac1874u; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac188c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08ac1898(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac18c4; } }
    { /* nop */ ctx.r[31] = 0x08ac18b4u; sub_08ac37e8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac18c4; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac18c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac18d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac1900; } }
    { /* nop */ ctx.r[31] = 0x08ac18f0u; sub_08ac2d30(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac1900; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac1900:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1910(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac193c; } }
    { /* nop */ ctx.r[31] = 0x08ac192cu; sub_08ac2d38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac193c; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac193c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac194c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac197c; } }
    { /* nop */ ctx.r[31] = 0x08ac196cu; sub_08ac3020(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac197c; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac197c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac198c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac19b8; } }
    { /* nop */ ctx.r[31] = 0x08ac19a8u; sub_08ac2d40(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac19b8; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac19b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac19c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac19f8; } }
    { /* nop */ ctx.r[31] = 0x08ac19e8u; sub_08ac2d5c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac19f8; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac19f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1a08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac1a34; } }
    { /* nop */ ctx.r[31] = 0x08ac1a24u; sub_08ac2d68(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac1a34; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac1a34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1a44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ac1a5c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08ac1a5cu; sub_08ac30b8(ctx); }
L_08ac1a5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1a68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(94); if (_take) { goto L_08ac1a98; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1a90u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08ac1aa8; } }
L_08ac1a98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac1aa8:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1abcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08ac1a98; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1ad8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08ac1a98; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1af4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac1b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08ac1b88; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(94); if (_take) { goto L_08ac1b70; } }
    { /* nop */ ctx.r[31] = 0x08ac1b3cu; sub_08ac03d8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac1b50u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac1b88; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08ac1b68u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.r[3] = 0u + 0u;
L_08ac1b70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac1b88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1ba4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(94);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08ac1c08; } }
    { /* nop */ ctx.r[31] = 0x08ac1bd0u; sub_08ac03d8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac1be4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ac1c08; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08ac1c04u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + 0u;
L_08ac1c08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac1c20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]); if (_take) { goto L_08ac1c54; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(94);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[6]); if (_take) { goto L_08ac1c6c; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
L_08ac1c54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac1c6c:;
    { /* nop */ ctx.r[31] = 0x08ac1c74u; sub_08ac03d8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1c88u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08ac1ca8u; sub_08ac0318(ctx); }
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08ac1c54; }
}

void sub_08ac1cb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]); if (_take) { goto L_08ac1d14; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(94); if (_take) { goto L_08ac1d58; } }
    { /* nop */ ctx.r[31] = 0x08ac1cdcu; sub_08ac03d8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1cf0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08ac1d0cu; sub_08ac1188(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ac1d2c; } }
L_08ac1d14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac1d2c:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = ctx.r[5] + uint32_t(8); ctx.r[31] = 0x08ac1d3cu; sub_08ac0318(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac1d58:;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ac1d70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = 0u + uint32_t(94);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08ac1db8; } }
    { /* nop */ ctx.r[31] = 0x08ac1d9cu; sub_08ac044c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac1db4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ac1db8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1dd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(94);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] & 0x00ffu; if (_take) { goto L_08ac1e0c; } }
    { /* nop */ ctx.r[31] = 0x08ac1df4u; sub_08ac044c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac1e08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ac1e0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1e20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = 0u + uint32_t(94);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac1e44; } }
    { /* nop */ ctx.r[31] = 0x08ac1e40u; sub_08ac2d70(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ac1e44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1e54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[31]);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_08ac1e94; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
L_08ac1e94:;
    { /* nop */ ctx.r[31] = 0x08ac1e9cu; sub_08aef3f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ac1eb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ac1ee8; } }
L_08ac1ec0:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ac1ee8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1ef8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08ac1f58; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[6] = 0u + uint32_t(192); if (_take) { goto L_08ac1f14; } }
    { /* nop */ ctx.r[31] = 0x08ac1f14u; sub_08b2aa84(ctx); }
L_08ac1f14:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ac1ec0; } }
    { /* nop */ ctx.r[31] = 0x08ac1f2cu; sub_08aef450(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ac1f58:;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08ac1f84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac1facu; sub_08aef3f8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ac1fe4; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac1fccu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac1fe4; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac1fe4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac1ffc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ac201cu; sub_08ac1578(ctx); }
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[31]);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_08ac2080; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
L_08ac2080:;
    { /* nop */ ctx.r[31] = 0x08ac2088u; sub_08aef3f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ac209cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ac20d4; } }
L_08ac20ac:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ac20d4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac20e4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08ac2144; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[6] = 0u + uint32_t(192); if (_take) { goto L_08ac2100; } }
    { /* nop */ ctx.r[31] = 0x08ac2100u; sub_08b2aa84(ctx); }
L_08ac2100:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ac20ac; } }
    { /* nop */ ctx.r[31] = 0x08ac2118u; sub_08aef450(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ac2144:;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08ac2170(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2316);
    ctx.r[5] = 0u + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[7] = 0u + uint32_t(184);
    ctx.r[8] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[9] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac21b4u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ac2230; } }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
L_08ac21c0:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08ac2214; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(10); ctx.r[31] = 0x08ac21d8u; sub_08ac3b90(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac2214; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_08ac2208; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(128));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ac2208; } }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac21fcu; sub_08ae7428(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac2214; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08ac2208:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ac2210u; sub_08ac2d20(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ac2214:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac2230:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ac2238u; sub_08ac3618(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]); goto L_08ac21c0; }
    { /* nop */ ctx.r[31] = 0x08ac2248u; sub_08b279ac(ctx); }
    sub_08ac2248(ctx);
}

void sub_08ac2248(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]); if (_take) { goto L_08ac22a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(94); if (_take) { goto L_08ac22ec; } }
    { /* nop */ ctx.r[31] = 0x08ac2270u; sub_08ac03b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac2284u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08ac22a0u; sub_08ac1188(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ac22c0; } }
L_08ac22a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac22c0:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = ctx.r[5] + uint32_t(8); ctx.r[31] = 0x08ac22d0u; sub_08ac0318(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac22ec:;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ac2304(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]); if (_take) { goto L_08ac2338; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(94);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[6]); if (_take) { goto L_08ac2350; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
L_08ac2338:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac2350:;
    { /* nop */ ctx.r[31] = 0x08ac2358u; sub_08ac03b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac236cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08ac238cu; sub_08ac0318(ctx); }
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08ac2338; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27192);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08ac23b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27192);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08ac23c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27288);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(0u)); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27288);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(0u)); return; }
}

void sub_08ac23f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ac240cu; sub_08ac23c8(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27240);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2434(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ac2448u; sub_08ac23c8(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27240);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ac2510; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2316);
    ctx.r[7] = 0u + uint32_t(357);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[18] + uint32_t(0), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + uint32_t(94); if (_take) { goto L_08ac2510; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[17] = 0u + uint32_t(44);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac24dcu; sub_08aee7dc(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac2510; } }
    { /* nop */ ctx.r[31] = 0x08ac24f0u; sub_08ac2434(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08ac2500u; sub_08ac1ffc(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ac2534; } }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
L_08ac2510:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac2534:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac2544u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac2568(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26616);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
}

void sub_08ac2590(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26616);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
}

void sub_08ac25b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[6] = 0x08c00000u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[6] + uint32_t(-2284);
    ctx.r[7] = 0u + uint32_t(214);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[8] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] << 3;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), 0u); if (_take) { goto L_08ac2608; } }
L_08ac25f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac2608:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac2618u; sub_08aeebec(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(44); if (_take) { goto L_08ac25f0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2638(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26616);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); sub_08ac25b0(ctx); return; }
}

void sub_08ac2658(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26616);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); sub_08ac25b0(ctx); return; }
}

void sub_08ac2678(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2284);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[7] = 0u + uint32_t(229);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ac26ac; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac26acu; sub_08aee3fc(ctx); }
L_08ac26ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac26bc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[2] << 3;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac270c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[4] + ctx.r[7];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[3] << 3;
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-8));
L_08ac270c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ac2714(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[7] != 0u) { ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(20)); goto L_08ac2728; }
L_08ac2720:;
    { /* nop */ return; }
L_08ac2728:;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = ctx.r[8] + uint32_t(8); if (_take) { goto L_08ac2794; } }
L_08ac2738:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { bool _take = (ctx.r[7] == ctx.r[6]); /* nop */ if (_take) { goto L_08ac27b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_08ac2738; } }
    ctx.r[3] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]); if (_take) { goto L_08ac2720; } }
    ctx.r[2] = ctx.r[6] << 3;
L_08ac2764:;
    ctx.r[4] = ctx.r[8] + ctx.r[2];
    ctx.r[6] = ctx.r[3] - ctx.r[6];
    ctx.r[5] = 0u + 0u;
L_08ac2770:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08ac2770; } }
    { /* nop */ return; }
L_08ac2794:;
    ctx.r[3] = ctx.r[7] + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]); if (_take) { goto L_08ac2720; } }
    { ctx.r[2] = ctx.r[6] << 3; goto L_08ac2764; }
L_08ac27b0:;
    { /* nop */ return; }
}

void sub_08ac27b8(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_08ac27c0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] << 3; if (_take) { goto L_08ac27e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-8));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]); return; }
L_08ac27e8:;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[5] + uint32_t(4), 0u); return; }
}

void sub_08ac27f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(23); if (_take) { goto L_08ac281c; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.r[6] = ctx.r[6] << 3; ctx.r[31] = 0x08ac281cu; sub_08aef3f8(ctx); }
L_08ac281c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26600);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26600);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08ac284c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08ac2864u; sub_08ac25b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(32); if (_take) { goto L_08ac287c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac287c:;
    { /* nop */ ctx.r[31] = 0x08ac2884u; sub_08ac2568(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2894(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ac28acu; sub_08ac26bc(ctx); }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08ac28b4; }
L_08ac28b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac28c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08ac28d8u; sub_08ac2714(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac28e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08ac28fcu; sub_08ac27c0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac290c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08ac2914(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26560);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08ac2928(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); if (_take) { goto L_08ac2934; } }
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[5]);
L_08ac2934:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac293c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac2950; } }
    { /* nop */ return; }
L_08ac2950:;
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08ac2958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ac2980; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac2980u; g_hle->dispatchCall(ctx, _tgt); }
L_08ac2980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac298c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08ac2994(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ac29b8; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08ac29b8:;
    { /* nop */ return; }
}

void sub_08ac29c0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac29c8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
    g_mem->write8(ctx.r[4] + uint32_t(1), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08ac2a10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac2a28u; sub_08ac29c8(ctx); }
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(32);
L_08ac2a30:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08ac2a30; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08ac2a7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[5] == 0u); ctx.r[20] = ctx.r[6] + 0u; if (_take) { goto L_08ac2ad4; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    if (ctx.r[3] != 0u) { ctx.r[8] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0))); goto L_08ac2b14; }
L_08ac2ad4:;
    g_mem->write32(ctx.r[22] + uint32_t(0), 0u);
L_08ac2ad8:;
    g_mem->write32(ctx.r[23] + uint32_t(0), 0u);
L_08ac2adc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08ac2b14:;
    if (ctx.r[8] == 0u) { g_mem->write32(ctx.r[22] + uint32_t(0), 0u); goto L_08ac2ad8; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[21] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_08ac2ad4; } }
    { bool _take = (ctx.r[21] == ctx.r[7]); ctx.r[2] = (ctx.r[20] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08ac2c14; } }
    ctx.f[0] = u32_to_f32(ctx.r[3]);
L_08ac2b38:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19332));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19336));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { bool _take = (int32_t(ctx.r[5]) < 0); ctx.f[22] = ctx.f[1] * ctx.f[0]; if (_take) { goto L_08ac2c24; } }
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.f[21] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ac2b68:;
    ctx.f[0] = u32_to_f32(ctx.r[8]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(19340));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    ctx.f[12] = ctx.f[22] / ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    ctx.f[12] = ctx.f[21] / ctx.f[12];
    { ctx.f[12] = ctx.f[12] + ctx.f[20]; ctx.r[31] = 0x08ac2b90u; sub_08b22444(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[20] - ctx.r[6];
    ctx.r[2] = (ctx.r[20] < ctx.r[16]) ? 1u : 0u;
    ctx.r[17] = ctx.r[21] - ctx.r[7];
    ctx.r[17] = ctx.r[17] - ctx.r[2];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    { ctx.r[19] = ctx.r[3] + 0u; ctx.r[31] = 0x08ac2bc4u; sub_08b225e0(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08ac2be0u; sub_08b22bf0(ctx); }
    ctx.f[12] = ctx.f[21] / ctx.f[22];
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.r[3] + 0u;
    { ctx.f[12] = ctx.f[12] + ctx.f[20]; ctx.r[31] = 0x08ac2bf4u; sub_08b22444(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x08ac2c08u; sub_08b225e0(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[2]); goto L_08ac2adc; }
L_08ac2c14:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(ctx.r[3]); if (_take) { goto L_08ac2b38; } }
    { g_mem->write32(ctx.r[22] + uint32_t(0), 0u); goto L_08ac2ad8; }
L_08ac2c24:;
    ctx.r[3] = ctx.r[5] >> 1;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[21] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[21] = ctx.f[21] + ctx.f[21]; goto L_08ac2b68; }
}

void sub_08ac2c40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[5] >> 1;
    ctx.r[3] = ctx.r[5] & 0x0001u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[5]) < 0); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08ac2cbc; } }
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19344));
    ctx.r[2] = ctx.r[4] >> 1;
    ctx.r[5] = ctx.r[4] & 0x0001u;
    ctx.r[5] = ctx.r[5] | ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.f[0] = ctx.f[12] / ctx.f[0]; if (_take) { goto L_08ac2ce8; } }
L_08ac2c88:;
    ctx.f[1] = u32_to_f32(ctx.r[4]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19348));
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x08ac2ca4u; sub_08b22444(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac2cbc:;
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19344));
    ctx.r[2] = ctx.r[4] >> 1;
    ctx.r[5] = ctx.r[4] & 0x0001u;
    ctx.f[12] = ctx.f[12] + ctx.f[12];
    ctx.r[5] = ctx.r[5] | ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) >= 0); ctx.f[0] = ctx.f[12] / ctx.f[0]; if (_take) { goto L_08ac2c88; } }
L_08ac2ce8:;
    ctx.f[1] = u32_to_f32(ctx.r[5]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[12] = ctx.f[12] + ctx.f[12];
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19348));
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x08ac2d08u; sub_08b22444(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2d20(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(29), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac2d30(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(128)); sub_08ae6f0c(ctx); return; }
}

void sub_08ac2d38(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(128)); sub_08ae6f54(ctx); return; }
}

void sub_08ac2d40(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ac2d54; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(28)));
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
L_08ac2d54:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ac2d5c(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(128));
    { ctx.r[5] = ctx.r[5] & 0x00ffu; sub_08ae7150(ctx); return; }
}

void sub_08ac2d68(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(128)); sub_08ae719c(ctx); return; }
}

void sub_08ac2d70(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[5]); return; }
}

void sub_08ac2d80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08ac2db0u; sub_08afa2bc(ctx); }
    ctx.r[11] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ac2dec; } }
L_08ac2dd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[11] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac2dec:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8)); ctx.r[31] = 0x08ac2df4u; sub_08af8d70(ctx); }
    ctx.r[11] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08ac2dd0; } }
    { /* nop */ ctx.r[31] = 0x08ac2e14u; sub_08b221c0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = ctx.r[17] << 31; if (_take) { goto L_08ac2e94; } }
    { /* nop */ ctx.r[31] = 0x08ac2e2cu; sub_08b221f4(ctx); }
L_08ac2e2c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19352));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(19356));
    ctx.f[2] = ctx.f[0] / ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    { ctx.f[12] = ctx.f[2] + ctx.f[12]; ctx.r[31] = 0x08ac2e54u; sub_08b22444(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[11] = 0u + 0u;
    ctx.r[4] = ctx.r[2] + ctx.r[6];
    ctx.r[8] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[3] + ctx.r[7];
    ctx.r[5] = ctx.r[8] + ctx.r[5];
    g_mem->write32(ctx.r[18] + uint32_t(136), ctx.r[4]);
    ctx.r[2] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(140), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac2e94:;
    ctx.r[6] = ctx.r[16] >> 1;
    ctx.r[8] = ctx.r[16] & 0x0001u;
    ctx.r[6] = ctx.r[3] | ctx.r[6];
    ctx.r[7] = ctx.r[17] >> 1;
    ctx.r[9] = 0u + 0u;
    ctx.r[4] = ctx.r[8] | ctx.r[6];
    { ctx.r[5] = ctx.r[9] | ctx.r[7]; ctx.r[31] = 0x08ac2eb4u; sub_08b221f4(ctx); }
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08ac2e2c; }
}

void sub_08ac2ebc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = ctx.r[4] + uint32_t(12);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(-26520);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x08ac2ef8u; sub_08ac2914(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(164), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2f10(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac2f18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ac2f4c; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(156)); ctx.r[31] = 0x08ac2f3cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac2f4c; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac2f4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08ac2f90; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(156)); ctx.r[31] = 0x08ac2f80u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac2f90; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac2f90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac2fa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ac2fe0; } }
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
L_08ac2fc4:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ac2fcc:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac2fe0:;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ac2fec:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[17] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08ac3000u; sub_08ad8608(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ac2fcc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ac2fec; }
    { g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u)); goto L_08ac2fc4; }
}

void sub_08ac3020(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[5])); if (_take) { goto L_08ac306c; } }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ac3054:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac306c:;
    ctx.r[19] = ctx.r[5] & 0x00ffu;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ac307c:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[17] = ctx.r[17] + uint32_t(28);
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac3098u; sub_08ad8870(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ac3054; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ac307c; }
    { ctx.r[2] = 0u + 0u; goto L_08ac3054; }
}

void sub_08ac30b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ac310c; } }
    ctx.r[2] = 0u + 0u;
L_08ac30ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ac30f0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac310c:;
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[20] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ac311c:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[17] = ctx.r[17] + uint32_t(28);
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac3138u; sub_08ad8d40(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ac30f0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[20]); goto L_08ac314c; }
L_08ac314c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ac311c; }
    { ctx.r[2] = 0u + 0u; goto L_08ac30ec; }
}

void sub_08ac3164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[4]) <= 0); ctx.r[19] = ctx.r[5] & 0x00ffu; if (_take) { goto L_08ac31c8; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_08ac3194:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08ac31bc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac31b0u; sub_08ad934c(ctx); }
    if (ctx.r[2] == ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ac31e8; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_08ac31bc:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(28); if (_take) { goto L_08ac3194; } }
L_08ac31c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac31e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac3208(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[6]) <= 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ac32c8; } }
    ctx.r[20] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
L_08ac3240:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[17] = ctx.r[2] + ctx.r[19];
    { bool _take = (ctx.r[17] == ctx.r[3]); ctx.r[4] = ctx.r[17] + uint32_t(12); if (_take) { goto L_08ac32b8; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac3264u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[21]); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08ac32d0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac3278u; sub_08ad9010(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08ac3280u; sub_08ac044c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac3294u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac32b4; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac32acu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[21] == ctx.r[2]); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08ac32d0; } }
L_08ac32b4:;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_08ac32b8:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(28); if (_take) { goto L_08ac3240; } }
L_08ac32c8:;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
L_08ac32d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac32f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[17] == ctx.r[5]); ctx.r[19] = 0x08c30000u; if (_take) { goto L_08ac3344; } }
    ctx.r[18] = 0x08c00000u;
L_08ac3320:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(23040));
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + uint32_t(-2284);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(78);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ac333cu; sub_08aee3fc(ctx); }
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ac3320; } }
L_08ac3344:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac3364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08ac337cu; sub_08ac2678(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(32); if (_take) { goto L_08ac3394; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac3394:;
    { /* nop */ ctx.r[31] = 0x08ac339cu; sub_08ac32f4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac33ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ac3404; } }
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ac33d8:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[17] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08ac33ecu; sub_08ad8420(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac3438; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ac33d8; }
L_08ac3404:;
    ctx.r[18] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[17] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[17] + uint32_t(-2284);
    ctx.r[7] = 0u + uint32_t(650);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ac3428u; sub_08aee3fc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(128)); ctx.r[31] = 0x08ac3430u; sub_08ae6e90(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac3454; } }
L_08ac3438:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac3454:;
    { ctx.r[4] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x08ac345cu; sub_08ac3364(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac3438; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(-2284);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(653);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ac3480u; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac34a0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    if (ctx.r[4] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12)); goto L_08ac34c4; }
    { ctx.r[3] = 0u + 0u; goto L_08ac34d4; }
L_08ac34b8:;
    if (ctx.r[3] == ctx.r[4]) { ctx.r[3] = 0u + 0u; goto L_08ac34d4; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
L_08ac34c4:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08ac34b8; }
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ac34d4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ac34dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08ac34ecu; sub_08ac34a0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac34f8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
L_08ac34f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac3508(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x08ac3518u; sub_08ac34dc(ctx); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac3528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08ac3538u; sub_08ac34a0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac354c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
L_08ac354c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac355c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(32); sub_08ac3528(ctx); return; }
}

void sub_08ac3564(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(32); sub_08ac355c(ctx); return; }
}

void sub_08ac356c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_08ac35ac; } }
    ctx.r[4] = ctx.r[18] + 0u;
L_08ac3594:;
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x08ac35a0u; sub_08aef3f8(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ac3594; } }
L_08ac35ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac35c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26600);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08ac35ecu; sub_08ac2590(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.r[2] = ctx.r[2] + uint32_t(-26632);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac3618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(-26504);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    { g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u)); ctx.r[31] = 0x08ac3658u; sub_08ac35c8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(88); ctx.r[31] = 0x08ac3660u; sub_08ac29c8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26560);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08ac36a8(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[4] + uint32_t(88);
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + uint32_t(33); if (_take) { goto L_08ac36d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[5]);
    ctx.r[6] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[7]);
L_08ac36d4:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08ac36dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_08ac375c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    if (ctx.r[2] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08ac3760; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ac375c; } }
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ac3778; } }
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[2] = 0x08be0000u; if (_take) { goto L_08ac3770; } }
    { bool _take = (ctx.r[8] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ac3728; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2624));
L_08ac3728:;
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x08ac3754u; sub_08ac0b10(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
L_08ac375c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ac3760:;
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[3] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac3770:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2632)); goto L_08ac3728; }
L_08ac3778:;
    ctx.r[2] = 0x08be0000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2628)); goto L_08ac3728; }
}

void sub_08ac3784(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ac3798u; sub_08ac32f4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(8); if (_take) { goto L_08ac37ac; } }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]);
L_08ac37ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac37bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08ac37d4u; sub_08ac27b8(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08ac3784(ctx); return; }
}

void sub_08ac37e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ac3840; } }
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ac3814:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[17] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08ac3828u; sub_08ad8608(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac3850; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08ac3814; }
L_08ac3840:;
    { ctx.r[4] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x08ac3848u; sub_08ac37bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac386c; } }
L_08ac3850:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac386c:;
    { ctx.r[4] = ctx.r[16] + uint32_t(88); ctx.r[31] = 0x08ac3874u; sub_08ac2a10(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[4]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[5]); if (_take) { goto L_08ac38a8; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[5] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ac38a0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac3850; } }
L_08ac38a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac38c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac38f4u; sub_08ac28e8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08ac3910; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ac399c; } }
L_08ac3910:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac3918u; sub_08ac28e8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac397c; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac39bc; } }
    { /* nop */ ctx.r[31] = 0x08ac3934u; sub_08ac0420(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac3948u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(33); if (_take) { goto L_08ac397c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac3964u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x08ac3978u; sub_08ac2d80(ctx); }
    ctx.r[3] = 0u + 0u;
L_08ac397c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ac3980:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac399c:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac39acu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac3910; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08ac3980; }
L_08ac39bc:;
    g_mem->write32(ctx.r[18] + uint32_t(140), ctx.r[3]);
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(136), ctx.r[2]); goto L_08ac397c; }
}

void sub_08ac39cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = ctx.r[4] + uint32_t(12);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(-26520);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x08ac3a08u; sub_08ac2914(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(164), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac3a20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(-26504);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u));
    { g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u)); ctx.r[31] = 0x08ac3a60u; sub_08ac35c8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(88); ctx.r[31] = 0x08ac3a68u; sub_08ac29c8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
    g_mem->write8(ctx.r[4] + uint32_t(1), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); return; }
}

void sub_08ac3ad4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08ac3af0u; sub_08ac34a0(ctx); }
    ctx.r[6] = 0x08c00000u;
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-2284);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[7] = 0u + uint32_t(101);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08ac3b58; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08ac3b20u; sub_08aee7dc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(8);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(44); if (_take) { goto L_08ac3b68; } }
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(16), 0u);
L_08ac3b58:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
L_08ac3b68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac3b80(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(32); sub_08ac3ad4(ctx); return; }
}

void sub_08ac3b88(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(32); sub_08ac3b80(ctx); return; }
}

void sub_08ac3b90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-2256);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[6]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(128);
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08ac3bd8u; sub_08af9e68(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ac3c60; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[22] = 0x08c30000u; if (_take) { goto L_08ac3d60; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(23040));
    ctx.r[3] = ctx.r[5] << 5;
    ctx.r[21] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[6] = ctx.r[21] + uint32_t(-2284);
    ctx.r[7] = 0u + uint32_t(609);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ac3c14u; sub_08aeebec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08ac3c5c; } }
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[8]) > 0); ctx.r[9] = ctx.r[17] + uint32_t(88); if (_take) { goto L_08ac3cb0; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(156), ctx.r[9]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[4]);
    { bool _take = (int32_t(ctx.r[8]) > 0); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[5]); if (_take) { goto L_08ac3c84; } }
L_08ac3c50:;
    { ctx.r[5] = 0u + uint32_t(10); ctx.r[31] = 0x08ac3c58u; sub_08ac284c(ctx); }
    ctx.r[2] = 0u + 0u;
L_08ac3c5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08ac3c60:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac3c84:;
    ctx.r[7] = 0u + 0u;
L_08ac3c88:;
    ctx.r[6] = 0u + 0u;
L_08ac3c8c:;
    ctx.r[2] = ctx.r[5] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[8])) ? 1u : 0u;
    g_mem->write32(ctx.r[3] + uint32_t(152), ctx.r[9]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(28); if (_take) { goto L_08ac3c8c; } }
    { /* nop */ goto L_08ac3c50; }
L_08ac3cb0:;
    ctx.r[20] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
L_08ac3cb8:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(23040));
    ctx.r[5] = 0u + uint32_t(176);
    ctx.r[6] = ctx.r[21] + uint32_t(-2284);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(618);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08ac3cd8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ac3ce8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08ac3ce8u; sub_08ad9448(ctx); }
L_08ac3ce8:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[7] = 0u + uint32_t(10); ctx.r[31] = 0x08ac3cfcu; sub_08ad91f8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ac3c60; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + ctx.r[19];
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(168), ctx.r[17]); if (_take) { goto L_08ac3d20; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[17] + uint32_t(32); ctx.r[31] = 0x08ac3d20u; sub_08ac2ebc(ctx); }
L_08ac3d20:;
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(28); if (_take) { goto L_08ac3cb8; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[9] = ctx.r[17] + uint32_t(88);
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(156), ctx.r[9]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[4]);
    { bool _take = (int32_t(ctx.r[8]) <= 0); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[5]); if (_take) { goto L_08ac3c50; } }
    { ctx.r[7] = 0u + 0u; goto L_08ac3c88; }
L_08ac3d60:;
    { ctx.r[4] = ctx.r[17] + uint32_t(32); goto L_08ac3c50; }
    { /* nop */ ctx.r[31] = 0x08ac3d70u; sub_08b279ac(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-26600);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08ac3d94u; sub_08ac2590(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.r[2] = ctx.r[2] + uint32_t(-26632);
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[3]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac3dc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]); ctx.r[31] = 0x08ac3df8u; sub_08ac0420(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac3e0cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ac3e54; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(32);
    ctx.r[16] = ctx.r[29] + uint32_t(20);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08ac3e3cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(192)); if (_take) { goto L_08ac3e58; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[22] + uint32_t(0), 0u); if (_take) { goto L_08ac3e80; } }
L_08ac3e50:;
    ctx.r[2] = 0u + 0u;
L_08ac3e54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(192));
L_08ac3e58:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
L_08ac3e80:;
    ctx.r[18] = ctx.r[16] + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.r[20] = 0x08c20000u;
    { ctx.r[23] = ctx.r[29] + uint32_t(8); goto L_08ac3ee8; }
L_08ac3e94:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08ac3ea8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ac3f2c; } }
L_08ac3eb0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[20] + uint32_t(-28600); if (_take) { goto L_08ac3f5c; } }
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08ac3ed4; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac3ed4u; g_hle->dispatchCall(ctx, _tgt); }
L_08ac3ed4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08ac3e50; } }
L_08ac3ee8:;
    ctx.r[2] = ctx.r[20] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x08ac3f0cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ac3f30; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    if (ctx.r[5] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08ac3e94; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08ac3eb0; }
L_08ac3f2c:;
    ctx.r[16] = ctx.r[2] + 0u;
L_08ac3f30:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[20] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08ac3e54; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac3f54u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08ac3e54; }
L_08ac3f5c:;
    ctx.r[2] = ctx.r[19] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = ctx.r[20] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[4]); if (_take) { goto L_08ac3e50; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac3f88u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0u + 0u; goto L_08ac3e54; }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[20] + uint32_t(-28600);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ac3fb4; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac3fb4u; g_hle->dispatchCall(ctx, _tgt); }
L_08ac3fb4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac3fbcu; sub_08b279ac(ctx); }
    sub_08ac3fbc(ctx);
}

void sub_08ac3fbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[7] + uint32_t(0), 0u); if (_take) { goto L_08ac4044; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac400cu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_08ac41e4; }
L_08ac4014:;
    ctx.r[3] = 0u + 0u;
L_08ac4018:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
L_08ac4044:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac4058u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(32); if (_take) { goto L_08ac40e4; } }
    { /* nop */ ctx.r[31] = 0x08ac4068u; sub_08ac044c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac407cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ac4224; } }
    { /* nop */ ctx.r[31] = 0x08ac408cu; sub_08ac0420(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(16)); ctx.r[31] = 0x08ac40a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac40b4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac4224; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac40d0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4018; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(32); if (_take) { goto L_08ac4014; } }
L_08ac40e4:;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08ac40ecu; sub_08ac0484(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[6] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08ac410cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4018; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[18] = ctx.r[16] + 0u; if (_take) { goto L_08ac4014; } }
    ctx.r[17] = 0u + 0u;
    { ctx.r[22] = 0u + uint32_t(1); goto L_08ac413c; }
L_08ac412c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ac4130:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac4018; } }
L_08ac413c:;
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x08ac4144u; sub_08ac0484(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[6]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08ac415cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_08ac4224; } }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac417cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ac412c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac4194u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ac4254; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac41b8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4018; } }
L_08ac41c0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac4130; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac41dcu; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08ac4014; }
L_08ac41e4:;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08ac41f0u; sub_08ac3dc0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4014; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
L_08ac4224:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[3] = 0u + uint32_t(33);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
L_08ac4254:;
    { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[22])); goto L_08ac41c0; }
}

void sub_08ac425c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + uint32_t(32);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x08ac429cu; sub_08ac3dc0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac42d0; } }
L_08ac42a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08ac42a8:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac42d0:;
    { /* nop */ ctx.r[31] = 0x08ac42d8u; sub_08ac0420(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac42ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac4304u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ac4464; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac434c; } }
L_08ac431c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08ac4320:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac434c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08ac4434; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac4360u; sub_08ac3208(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08ac4430; } }
L_08ac4368:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[21] = ctx.r[19] + uint32_t(88);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[21] + uint32_t(16), ctx.r[4]);
    ctx.r[4] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[21] + uint32_t(20), ctx.r[5]); ctx.r[31] = 0x08ac438cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08ac4398u; sub_08ac2c40(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08ac43a4u; sub_08ac36a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac42a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(72); ctx.r[31] = 0x08ac43c0u; sub_08ad7c40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ac44a0; }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { ctx.r[6] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08ac43dcu; sub_08afa2bc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac42a4; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac43fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[8] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac4410u; sub_08ac36dc(ctx); }
    g_mem->write32(ctx.r[21] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[21] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[20]);
    { g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[22]); goto L_08ac42a4; }
L_08ac4430:;
    ctx.r[4] = ctx.r[19] + 0u;
L_08ac4434:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ac443cu; sub_08ac3164(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08ac431c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08ac4454u; sub_08ae6f0c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4368; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_08ac42a8; }
L_08ac4464:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08ac4470u; sub_08ad8570(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac42a4; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_08ac4320; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08ac4490u; sub_08ad850c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac42a4; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_08ac4320; }
L_08ac44a0:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(4)); ctx.r[31] = 0x08ac44b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[4] + uint32_t(72); ctx.r[31] = 0x08ac44c4u; sub_08ad7c00(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4)); ctx.r[31] = 0x08ac44ccu; sub_08ad84d4(ctx); }
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[20]);
    { g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[22]); goto L_08ac42a4; }
}

void sub_08ac44dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08ac4504u; sub_08afa2bc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4690; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac4580; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac4534u; sub_08ad9010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac4748; } }
L_08ac453c:;
    { ctx.r[4] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x08ac4544u; sub_08ac28e8(ctx); }
    { bool _take = (ctx.r[18] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac46bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac455cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ac46d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08ac46c0; } }
    if (ctx.r[4] == ctx.r[3]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(136)); goto L_08ac46ac; }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ac4580:;
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + uint32_t(88);
    ctx.r[8] = ctx.r[29] + 0u;
    { ctx.r[9] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08ac4594u; sub_08ac2a7c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    if (ctx.r[2] == ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_08ac470c; }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ac45a8:;
    if (ctx.r[5] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]); goto L_08ac45bc; }
    if (ctx.r[6] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_08ac4720; }
L_08ac45b8:;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]);
L_08ac45bc:;
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08ac45c4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac45d0u; sub_08ad7630(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08ac4600; }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ac45e4u; sub_08ac3164(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ac45fc; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac45f4u; sub_08ac36a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4690; } }
L_08ac45fc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08ac4600:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08ac4608u; sub_08ada0c4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4690; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[18] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ac468c; } }
L_08ac4620:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = ctx.r[3] + ctx.r[17];
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08ac4648; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08ac463cu; sub_08ada0c4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4690; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08ac4648:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08ac4680; }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac4664u; sub_08ad7630(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08ac4680; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_08ac4680:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(28); if (_take) { goto L_08ac4620; } }
L_08ac468c:;
    ctx.r[3] = 0u + 0u;
L_08ac4690:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac46ac:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac4580; } }
L_08ac46bc:;
    ctx.r[5] = ctx.r[17] + 0u;
L_08ac46c0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac46c8u; sub_08ac425c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4690; } }
L_08ac46d0:;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(88);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[3]);
    ctx.r[9] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12)); ctx.r[31] = 0x08ac46f8u; sub_08ac2a7c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac45a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
L_08ac470c:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[6]); /* nop */ if (_take) { goto L_08ac45a8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08ac45c4; }
L_08ac4720:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]); goto L_08ac45bc; }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(156));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08ac4734u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4690; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ac45b8; }
L_08ac4748:;
    { /* nop */ ctx.r[31] = 0x08ac4750u; sub_08ac044c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac4764u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08ac453c; }
}

void sub_08ac476c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]); ctx.r[31] = 0x08ac47a4u; sub_08ac0420(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac47b8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac47d4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac48c0; } }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(29))); goto L_08ac4818; }
L_08ac47e8:;
    ctx.r[17] = 0u + 0u;
L_08ac47ec:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac4818:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ac47ec; } }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac482cu; sub_08ac3208(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08ac4990; } }
L_08ac4834:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[22] = ctx.r[20] + uint32_t(12);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[22] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac4850u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(40));
    g_mem->write32(ctx.r[21] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[22]); ctx.r[31] = 0x08ac4878u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]); ctx.r[31] = 0x08ac4884u; sub_08ad84d4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac489cu; sub_08ad7630(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ac47ec; } }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08ac48b0u; sub_08ac36a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    { ctx.r[17] = 0u + 0u; goto L_08ac47ec; }
L_08ac48c0:;
    ctx.r[20] = ctx.r[19] + uint32_t(32);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac48d4u; sub_08ac2894(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(29)));
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[20]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[21] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08ac47e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08ac4900u; sub_08ad7630(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac4958; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac4918u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[17] = 0u + 0u; goto L_08ac47ec; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac4930u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ac49ac; } }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac4948u; sub_08ac2d80(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    { ctx.r[17] = 0u + 0u; goto L_08ac47ec; }
L_08ac4958:;
    { ctx.r[4] = ctx.r[19] + uint32_t(88); ctx.r[31] = 0x08ac4960u; sub_08ac2a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(20));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac496cu; sub_08ac36a8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08ac4980u; sub_08ad84d4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ac47ec; } }
    { ctx.r[17] = 0u + 0u; goto L_08ac47ec; }
L_08ac4990:;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ac499cu; sub_08ac3164(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08ac4834; } }
    { ctx.r[17] = 0u + 0u; goto L_08ac47ec; }
L_08ac49ac:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac49b4u; sub_08ac425c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac49cc; } }
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(136), ctx.r[2]);
    { g_mem->write32(ctx.r[19] + uint32_t(140), ctx.r[3]); goto L_08ac47ec; }
L_08ac49cc:;
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08ac47ec; }
}

void sub_08ac49d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(8);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_08ac4a98; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4)));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08ac4a78; }
L_08ac4a04:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[16] = ctx.r[17] + uint32_t(32); if (_take) { goto L_08ac4ab8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac4a34; } }
L_08ac4a18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac4a34:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac4a48u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4a18; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac4a78:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac4a84u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4a18; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2])); goto L_08ac4a04; }
L_08ac4a98:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac4aa8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4a18; } }
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08ac4a04; }
L_08ac4ab8:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ac4accu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4a18; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08ac4a18; }
}

void sub_08ac4ae0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = 0u + uint32_t(23);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08ac4b10u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac4b90; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[17] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[6]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ac4b38; } }
    { ctx.r[2] = ctx.r[6] << 5; goto L_08ac4b7c; }
L_08ac4b34:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
L_08ac4b38:;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac4b6c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ac4b60u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4ba4; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_08ac4b6c:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(28); if (_take) { goto L_08ac4b34; } }
    ctx.r[2] = ctx.r[6] << 5;
L_08ac4b7c:;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x08ac4b90u; sub_08aef3f8(ctx); }
L_08ac4b90:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[16] = ctx.r[18] + uint32_t(32); if (_take) { goto L_08ac4c0c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac4bc4; } }
L_08ac4ba4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac4bc4:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac4bd8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4ba4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac4c0c:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ac4c20u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac4ba4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08ac4ba4; }
}

void sub_08ac4c34(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac4c3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08ac4c54u; sub_08ad1408(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac4c6c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]);
L_08ac4c6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac4c7c(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(24));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac4c94; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]);
L_08ac4c94:;
    { /* nop */ return; }
}

void sub_08ac4c9c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac4cb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] >> 1) & 0x1u;
L_08ac4cb0:;
    g_mem->write8(ctx.r[6] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ac4cbc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac4cd8; } }
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[4]); return; }
L_08ac4cd8:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[4]); return; }
}

void sub_08ac4ce8(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08ac4cfc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(24));
    { ctx.r[5] = 0u + uint32_t(32); ctx.r[31] = 0x08ac4d18u; sub_08acfff8(ctx); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac4d34(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(24)); sub_08acff3c(ctx); return; }
}

void sub_08ac4d3c(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    { bool _take = (ctx.r[4] == ctx.r[7]); /* nop */ if (_take) { goto L_08ac4d70; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-4);
L_08ac4d50:;
    ctx.r[8] = 0u + 0u;
    if (ctx.r[7] != 0) { ctx.r[8] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(20));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac4d78; } }
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(0));
    if (ctx.r[4] != ctx.r[7]) { ctx.r[2] = ctx.r[7] + uint32_t(-4); goto L_08ac4d50; }
L_08ac4d70:;
    { ctx.r[2] = 0u + uint32_t(33); return; }
L_08ac4d78:;
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[8]); return; }
}

void sub_08ac4d80(PspCpuContext& ctx) {
    ctx.fcr31 = (ctx.f[13] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); if (_take) { goto L_08ac4d9c; } }
    ctx.f[0] = ctx.f[13];
    ctx.f[13] = ctx.f[12];
    ctx.f[12] = ctx.f[0];
L_08ac4d9c:;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[4] == ctx.r[2]); /* nop */ if (_take) { goto L_08ac4ddc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
L_08ac4dac:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ac4dd4; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08ac4de4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08ac4dd4:;
    if (ctx.r[4] != ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16)); goto L_08ac4dac; }
L_08ac4ddc:;
    { ctx.r[2] = 0u + 0u; return; }
L_08ac4de4:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08ac4dec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ac4e70; } }
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(24));
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(0u));
    ctx.r[2] = ctx.r[6] + uint32_t(64);
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(64));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[19] = 0x08be0000u; if (_take) { goto L_08ac4e6c; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ac4e30:;
    if (ctx.r[16] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[5] = ctx.r[19] + uint32_t(2652);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac4e5c; } }
    { /* nop */ ctx.r[31] = 0x08ac4e50u; sub_08af7f84(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ac4e90; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(24));
L_08ac4e5c:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + uint32_t(64);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac4e30; } }
L_08ac4e6c:;
    ctx.r[3] = 0u + 0u;
L_08ac4e70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac4e90:;
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac4eb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_08ac4fc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ac4fc8; } }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(12));
L_08ac4ef4:;
    ctx.r[17] = ctx.r[19] + uint32_t(12);
    if (ctx.r[17] == ctx.r[16]) { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(24)); goto L_08ac4f30; }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac4f04:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac4f18u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ac4fac; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac4f04; } }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(24));
L_08ac4f30:;
    ctx.r[17] = ctx.r[19] + uint32_t(24);
    if (ctx.r[17] == ctx.r[16]) { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(36)); goto L_08ac4f6c; }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac4f40:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac4f54u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ac4fac; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac4f40; } }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(36));
L_08ac4f6c:;
    ctx.r[17] = ctx.r[19] + uint32_t(36);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac4fa8; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac4f7c:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac4f90u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ac4fac; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac4f7c; } }
    ctx.r[2] = 0u + 0u;
L_08ac4fa8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ac4fac:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac4fc4:;
    ctx.r[4] = ctx.r[18] + 0u;
L_08ac4fc8:;
    ctx.r[5] = 0u + uint32_t(38);
    { ctx.r[6] = 0u + uint32_t(48); ctx.r[31] = 0x08ac4fd4u; sub_08aef3f8(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(12)); goto L_08ac4ef4; }
}

void sub_08ac4fdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[21] == ctx.r[19]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac5074; } }
    ctx.r[2] = ctx.r[19] + uint32_t(-4);
L_08ac5010:;
    if (ctx.r[19] == 0) { ctx.r[2] = 0u; }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[20] = ctx.r[2] + uint32_t(52);
    if (ctx.r[20] == ctx.r[17]) { ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac5068; }
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
L_08ac5028:;
    ctx.r[4] = 0u + 0u;
    if (ctx.r[17] != 0) { ctx.r[4] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] & 0x0010u; if (_take) { goto L_08ac5048; } }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(128)); goto L_08ac5098; }
L_08ac5048:;
    { /* nop */ ctx.r[31] = 0x08ac5050u; sub_08ad2ed0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ac5078; } }
L_08ac5058:;
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08ac505c:;
    { bool _take = (ctx.r[20] != ctx.r[17]); ctx.r[2] = ctx.r[17] + uint32_t(-4); if (_take) { goto L_08ac5028; } }
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08ac5068:;
    { bool _take = (ctx.r[21] != ctx.r[19]); ctx.r[2] = ctx.r[19] + uint32_t(-4); if (_take) { goto L_08ac5010; } }
    ctx.r[2] = 0u + 0u;
L_08ac5074:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08ac5078:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac5098:;
    ctx.r[18] = ctx.r[4] + uint32_t(128);
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac50b4; } }
    { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ac505c; }
L_08ac50ac:;
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac5058; } }
L_08ac50b4:;
    { if (ctx.r[16] == 0) { ctx.r[4] = 0u; } ctx.r[31] = 0x08ac50bcu; sub_08ad2ed0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac50ac; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac50e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac512c; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac510c:;
    { if (ctx.r[16] == 0) { ctx.r[4] = 0u; } ctx.r[31] = 0x08ac5114u; sub_08ad04fc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac5130; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = ctx.r[16] + uint32_t(-4); goto L_08ac510c; }
    ctx.r[2] = 0u + 0u;
L_08ac512c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ac5130:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac5140(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[18] = ctx.r[5] & 0x00ffu; if (_take) { goto L_08ac5190; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac5170:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac517cu; sub_08ad05c4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ac51d8; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac5170; } }
L_08ac5190:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ac51f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac51ac; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
L_08ac51ac:;
    ctx.r[4] = ctx.r[3] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac51b8u; sub_08ae7548(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ac51f0; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac51f0; } }
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ac51d0u; sub_08ae90dc(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ac51d8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ac51f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ac51f4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ac5210(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ac5324; } }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { bool _take = (ctx.r[4] == ctx.r[8]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac5288; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[8] + uint32_t(-4);
L_08ac5234:;
    if (ctx.r[8] == 0) { ctx.r[2] = 0u; }
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[7] = ctx.r[2] + uint32_t(52);
    if (ctx.r[7] == ctx.r[6]) { ctx.r[8] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_08ac5280; }
    ctx.r[2] = ctx.r[6] + uint32_t(-4);
L_08ac524c:;
    if (ctx.r[6] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = ctx.r[3] & 0x0010u;
    ctx.r[3] = ctx.r[3] & 0x0002u;
    if (ctx.r[3] != 0u) { ctx.r[2] = 0u + uint32_t(-1); goto L_08ac531c; }
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(-1); goto L_08ac531c; }
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[7] != ctx.r[6]); ctx.r[2] = ctx.r[6] + uint32_t(-4); if (_take) { goto L_08ac524c; } }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[8] = g_mem->read32(ctx.r[8] + uint32_t(0));
L_08ac5280:;
    { bool _take = (ctx.r[4] != ctx.r[8]); ctx.r[2] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_08ac5234; } }
L_08ac5288:;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[5] + uint32_t(0), 0u); if (_take) { goto L_08ac5344; } }
    ctx.r[12] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[12]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac5348; } }
    ctx.r[2] = ctx.r[12] + uint32_t(-4);
L_08ac52a0:;
    if (ctx.r[12] == 0) { ctx.r[2] = 0u; }
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[13] = ctx.r[2] + uint32_t(52);
    if (ctx.r[13] == ctx.r[8]) { ctx.r[12] = g_mem->read32(ctx.r[12] + uint32_t(0)); goto L_08ac533c; }
    ctx.r[2] = ctx.r[8] + uint32_t(-4);
L_08ac52b8:;
    if (ctx.r[8] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(20));
    if (int32_t(ctx.r[9]) <= 0) { ctx.r[8] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_08ac5330; }
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[7] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[11] = 0u + uint32_t(2); goto L_08ac5300; }
L_08ac52e4:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); goto L_08ac52f4; }
L_08ac52f4:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_08ac52f8:;
    { bool _take = (ctx.r[9] == ctx.r[7]); ctx.r[6] = ctx.r[6] + uint32_t(24); if (_take) { goto L_08ac532c; } }
L_08ac5300:;
    ctx.r[2] = ctx.r[10] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16)); goto L_08ac52e4; }
    if (ctx.r[3] == ctx.r[11]) { ctx.r[7] = ctx.r[7] + uint32_t(1); goto L_08ac52f8; }
    ctx.r[2] = 0u + uint32_t(-1);
L_08ac531c:;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ac5324:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ac532c:;
    ctx.r[8] = g_mem->read32(ctx.r[8] + uint32_t(0));
L_08ac5330:;
    { bool _take = (ctx.r[13] != ctx.r[8]); ctx.r[2] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_08ac52b8; } }
    ctx.r[12] = g_mem->read32(ctx.r[12] + uint32_t(0));
L_08ac533c:;
    if (ctx.r[4] != ctx.r[12]) { ctx.r[2] = ctx.r[12] + uint32_t(-4); goto L_08ac52a0; }
L_08ac5344:;
    ctx.r[3] = 0u + 0u;
L_08ac5348:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ac5350(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ac53e0; } }
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { bool _take = (ctx.r[4] == ctx.r[11]); ctx.r[9] = 0u + 0u; if (_take) { goto L_08ac53d8; } }
    ctx.r[2] = ctx.r[11] + uint32_t(-4);
L_08ac5370:;
    if (ctx.r[11] == 0) { ctx.r[2] = 0u; }
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[10] = ctx.r[2] + uint32_t(52);
    if (ctx.r[10] == ctx.r[8]) { ctx.r[11] = g_mem->read32(ctx.r[11] + uint32_t(0)); goto L_08ac53d0; }
    ctx.r[2] = ctx.r[8] + uint32_t(-4);
L_08ac5388:;
    if (ctx.r[8] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(128));
    ctx.r[7] = ctx.r[2] + uint32_t(128);
    ctx.r[3] = (0u < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[7] == ctx.r[6]); ctx.r[9] = ctx.r[9] + ctx.r[3]; if (_take) { goto L_08ac53c0; } }
L_08ac53a4:;
    ctx.r[2] = ctx.r[6] + uint32_t(-4);
    if (ctx.r[6] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = (0u < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[7] != ctx.r[6]); ctx.r[9] = ctx.r[9] + ctx.r[3]; if (_take) { goto L_08ac53a4; } }
L_08ac53c0:;
    ctx.r[8] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[10] != ctx.r[8]); ctx.r[2] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_08ac5388; } }
    ctx.r[11] = g_mem->read32(ctx.r[11] + uint32_t(0));
L_08ac53d0:;
    if (ctx.r[4] != ctx.r[11]) { ctx.r[2] = ctx.r[11] + uint32_t(-4); goto L_08ac5370; }
L_08ac53d8:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[9]);
    ctx.r[2] = 0u + 0u;
L_08ac53e0:;
    { /* nop */ return; }
}

void sub_08ac53e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); if (_take) { goto L_08ac5470; } }
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[16] == 0u); ctx.r[19] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08ac54e0; } }
    { bool _take = (ctx.r[19] == ctx.r[16]); ctx.f[20] = u32_to_f32(0u); if (_take) { goto L_08ac54e0; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_08ac5430:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ac5454; } }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac5440u; sub_08ae7620(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08ac5474; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ac5498; } }
L_08ac5454:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac5458:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac546c; } }
    if (ctx.r[19] != ctx.r[16]) { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_08ac5430; }
L_08ac5468:;
    ctx.r[2] = 0u + 0u;
L_08ac546c:;
    g_mem->writef32(ctx.r[21] + uint32_t(0), ctx.f[20]);
L_08ac5470:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08ac5474:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08ac5498:;
    ctx.r[20] = ctx.r[29] + uint32_t(4);
L_08ac549c:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08ac54acu; sub_08ae7668(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + uint32_t(8); if (_take) { goto L_08ac5470; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x08ac54c0u; sub_08adfae4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac5470; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[20] + ctx.f[0]; if (_take) { goto L_08ac549c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac5458; }
L_08ac54e0:;
    { ctx.f[20] = u32_to_f32(0u); goto L_08ac5468; }
}

void sub_08ac54e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[19] == 0u); ctx.r[21] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08ac5664; } }
    { bool _take = (ctx.r[21] == ctx.r[19]); ctx.f[21] = u32_to_f32(0u); if (_take) { goto L_08ac5664; } }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(48));
L_08ac5530:;
    ctx.r[18] = ctx.r[19] + uint32_t(-4);
    { bool _take = (ctx.r[16] != 0u); ctx.r[20] = ctx.r[19] + uint32_t(48); if (_take) { goto L_08ac5574; } }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(64)); goto L_08ac5604; }
L_08ac5544:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x08ac5554u; sub_08ab05fc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_08ac55d4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08ac55a4; }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac556c:;
    if (ctx.r[16] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(64)); goto L_08ac5604; }
L_08ac5574:;
    { bool _take = (ctx.r[20] == ctx.r[16]); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ac5600; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[17] = ctx.r[16] + uint32_t(-4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac5544; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac556c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
L_08ac55a4:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[17] = ctx.r[18] + uint32_t(64);
    { bool _take = (ctx.r[16] != 0u); ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(28)); if (_take) { goto L_08ac5624; } }
L_08ac55b4:;
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08ac55b8:;
    { bool _take = (ctx.r[19] == 0u); ctx.f[21] = ctx.f[21] + ctx.f[20]; if (_take) { goto L_08ac55c8; } }
    if (ctx.r[21] != ctx.r[19]) { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(48)); goto L_08ac5530; }
L_08ac55c8:;
    ctx.r[2] = 0u + 0u;
    g_mem->writef32(ctx.r[22] + uint32_t(0), ctx.f[21]);
L_08ac55d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08ac55d4:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08ac5600:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(64));
L_08ac5604:;
    ctx.f[20] = u32_to_f32(0u);
    { bool _take = (ctx.r[16] != 0u); ctx.r[17] = ctx.r[18] + uint32_t(64); if (_take) { goto L_08ac5624; } }
    { ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac55b8; }
L_08ac5618:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[16] == 0u) { ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac55b8; }
L_08ac5624:;
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[3] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac55b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ac5618; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x08ac564cu; sub_08ada66c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac55d0; } }
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_08ac5618; }
L_08ac5664:;
    { ctx.f[21] = u32_to_f32(0u); goto L_08ac55c8; }
}

void sub_08ac566c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[20] == ctx.r[17]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ac571c; } }
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
L_08ac56a0:;
    if (ctx.r[17] == 0) { ctx.r[2] = 0u; }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[19] = ctx.r[2] + uint32_t(52);
    if (ctx.r[19] == ctx.r[16]) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ac5714; }
    ctx.r[21] = 0u + uint32_t(36);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08ac56bc:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(256));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(248));
    { ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(252)); ctx.r[31] = 0x08ac56d4u; sub_08ad2360(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac5708; }
    { bool _take = (ctx.r[2] == ctx.r[21]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ac5704; } }
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac5704:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac5708:;
    if (ctx.r[19] != ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08ac56bc; }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08ac5714:;
    { bool _take = (ctx.r[20] != ctx.r[17]); ctx.r[2] = ctx.r[17] + uint32_t(-4); if (_take) { goto L_08ac56a0; } }
L_08ac571c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac5744(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[22] == ctx.r[19]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ac57dc; } }
    ctx.r[2] = ctx.r[19] + uint32_t(-4);
L_08ac577c:;
    if (ctx.r[19] == 0) { ctx.r[2] = 0u; }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[18] = ctx.r[2] + uint32_t(52);
    if (ctx.r[18] == ctx.r[16]) { ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac57d4; }
    ctx.r[20] = 0u + uint32_t(36);
    ctx.r[21] = 0u + uint32_t(80);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08ac579c:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(260)); ctx.r[31] = 0x08ac57acu; sub_08ad242c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac57c8; }
    if (ctx.r[2] == ctx.r[20]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac57c8; }
    { bool _take = (ctx.r[2] != ctx.r[21]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ac57e4; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac57c8:;
    if (ctx.r[18] != ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ac579c; }
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08ac57d4:;
    { bool _take = (ctx.r[22] != ctx.r[19]); ctx.r[2] = ctx.r[19] + uint32_t(-4); if (_take) { goto L_08ac577c; } }
L_08ac57dc:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08ac57e4:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac5808(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[22] == ctx.r[19]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ac58a0; } }
    ctx.r[2] = ctx.r[19] + uint32_t(-4);
L_08ac5840:;
    if (ctx.r[19] == 0) { ctx.r[2] = 0u; }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[18] = ctx.r[2] + uint32_t(52);
    if (ctx.r[18] == ctx.r[16]) { ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac5898; }
    ctx.r[20] = 0u + uint32_t(36);
    ctx.r[21] = 0u + uint32_t(80);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08ac5860:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(144)); ctx.r[31] = 0x08ac5870u; sub_08ad250c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac588c; }
    if (ctx.r[2] == ctx.r[20]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac588c; }
    { bool _take = (ctx.r[2] != ctx.r[21]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ac58a8; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac588c:;
    if (ctx.r[18] != ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ac5860; }
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08ac5898:;
    { bool _take = (ctx.r[22] != ctx.r[19]); ctx.r[2] = ctx.r[19] + uint32_t(-4); if (_take) { goto L_08ac5840; } }
L_08ac58a0:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08ac58a8:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac58cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[22] == ctx.r[19]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ac5964; } }
    ctx.r[2] = ctx.r[19] + uint32_t(-4);
L_08ac5904:;
    if (ctx.r[19] == 0) { ctx.r[2] = 0u; }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[18] = ctx.r[2] + uint32_t(52);
    if (ctx.r[18] == ctx.r[16]) { ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac595c; }
    ctx.r[20] = 0u + uint32_t(36);
    ctx.r[21] = 0u + uint32_t(80);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08ac5924:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(140)); ctx.r[31] = 0x08ac5934u; sub_08ad26c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac5950; }
    if (ctx.r[2] == ctx.r[20]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac5950; }
    { bool _take = (ctx.r[2] != ctx.r[21]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ac596c; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac5950:;
    if (ctx.r[18] != ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08ac5924; }
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08ac595c:;
    { bool _take = (ctx.r[22] != ctx.r[19]); ctx.r[2] = ctx.r[19] + uint32_t(-4); if (_take) { goto L_08ac5904; } }
L_08ac5964:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08ac596c:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac5990(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[23] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { bool _take = (ctx.r[4] == ctx.r[23]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[4]); if (_take) { goto L_08ac5b94; } }
    ctx.r[2] = ctx.r[23] + uint32_t(-4);
L_08ac59d4:;
    if (ctx.r[23] == 0) { ctx.r[2] = 0u; }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[30] = ctx.r[2] + uint32_t(52);
    { bool _take = (ctx.r[30] != ctx.r[18]); ctx.r[2] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08ac5a90; } }
    { ctx.r[23] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08ac5b88; }
L_08ac59f0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_08ac59f4:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac59fcu; sub_08adfa44(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(36);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_08ac5b74; } }
    if (ctx.r[3] == ctx.r[2]) { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(0u)); goto L_08ac5a1c; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08ac5b9c; } }
L_08ac5a1c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ac5a78; } }
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(1); ctx.r[31] = 0x08ac5a34u; sub_08af0298(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac5b98; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac5a58; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ac5a58:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08ac5a7c; } }
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08ac5a7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
L_08ac5a78:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
L_08ac5a7c:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac5b7c; }
L_08ac5a84:;
    ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08ac5a88:;
    { bool _take = (ctx.r[30] == ctx.r[18]); ctx.r[2] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08ac5b84; } }
L_08ac5a90:;
    ctx.r[16] = 0u + 0u;
    if (ctx.r[18] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] & 0x0010u; if (_take) { goto L_08ac59f0; } }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_08ac59f4; }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(128));
    ctx.r[20] = ctx.r[16] + uint32_t(128);
    { bool _take = (ctx.r[20] == ctx.r[17]); ctx.r[21] = 0u + uint32_t(36); if (_take) { goto L_08ac5a84; } }
    { ctx.r[22] = 0u + uint32_t(11); goto L_08ac5b4c; }
L_08ac5ac8:;
    if (ctx.r[2] == ctx.r[22]) { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(0u)); goto L_08ac5ad8; }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08ac5b9c; } }
L_08ac5ad8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ac5b34; } }
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(1); ctx.r[31] = 0x08ac5af0u; sub_08af0298(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac5b98; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac5b14; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ac5b14:;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); goto L_08ac5b38; }
    ctx.r[3] = 0u + uint32_t(6);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08ac5b38; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
L_08ac5b34:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
L_08ac5b38:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac5bcc; }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[20] == ctx.r[17]) { ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ac5a88; }
L_08ac5b4c:;
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
    ctx.r[16] = 0u + 0u;
    if (ctx.r[17] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ac5b64u; sub_08adfa44(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[21]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ac5ac8; } }
    { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(0u)); goto L_08ac5ad8; }
L_08ac5b74:;
    { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(0u)); goto L_08ac5a1c; }
L_08ac5b7c:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
L_08ac5b84:;
    ctx.r[23] = g_mem->read32(ctx.r[23] + uint32_t(0));
L_08ac5b88:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] != ctx.r[23]); ctx.r[2] = ctx.r[23] + uint32_t(-4); if (_take) { goto L_08ac59d4; } }
L_08ac5b94:;
    ctx.r[3] = 0u + 0u;
L_08ac5b98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
L_08ac5b9c:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08ac5bcc:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ac5a84; }
}

void sub_08ac5bd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { bool _take = (ctx.r[4] == ctx.r[3]); g_mem->write32(ctx.r[7] + uint32_t(0), 0u); if (_take) { goto L_08ac5c3c; } }
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08ac5c68; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac5c3c; } }
L_08ac5c28:;
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08ac5c68; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ac5c28; } }
L_08ac5c3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(37);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac5c68:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08ac5c3c; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[18] = ctx.r[3] + uint32_t(48); if (_take) { goto L_08ac5c3c; } }
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[20] = 0x08c90000u; if (_take) { goto L_08ac5c3c; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(2504));
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac5ca0u; sub_08aa8cc4(ctx); }
    if (ctx.r[2] == ctx.r[21]) { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[17]); goto L_08ac5cd8; }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac5cac:;
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac5c3c; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(2504));
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac5cccu; sub_08aa8cc4(ctx); }
    if (ctx.r[2] != ctx.r[21]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac5cac; }
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[17]);
L_08ac5cd8:;
    ctx.r[2] = 0u + 0u;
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

void sub_08ac5d04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac5d48; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac5d28:;
    { if (ctx.r[16] == 0) { ctx.r[4] = 0u; } ctx.r[31] = 0x08ac5d30u; sub_08acfeac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac5d4c; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = ctx.r[16] + uint32_t(-4); goto L_08ac5d28; }
    ctx.r[2] = 0u + 0u;
L_08ac5d48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ac5d4c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac5d5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_08ac5db8; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ac5d90:;
    ctx.r[17] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ac5de0; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac5db0:;
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac5d90; } }
L_08ac5db8:;
    ctx.r[3] = 0u + uint32_t(90);
L_08ac5dbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac5de0:;
    { /* nop */ ctx.r[31] = 0x08ac5de8u; sub_08af7fe8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac5db0; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ac5e00u; sub_08aacc58(ctx); }
    ctx.r[3] = 0u + uint32_t(36);
    if (ctx.r[2] != 0) { ctx.r[3] = 0u; }
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08ac5dbc; }
}

void sub_08ac5e10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac5e54; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac5e34:;
    { if (ctx.r[16] == 0) { ctx.r[4] = 0u; } ctx.r[31] = 0x08ac5e3cu; sub_08ab07bc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ac5e58; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = ctx.r[16] + uint32_t(-4); goto L_08ac5e34; }
    ctx.r[2] = 0u + 0u;
L_08ac5e54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ac5e58:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ac5e68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[3] = ctx.r[2] & 0x1000u;
    ctx.r[2] = ctx.r[2] & 0x2000u;
    { bool _take = (ctx.r[3] == 0u); if (ctx.r[2] == 0) { ctx.r[19] = ctx.r[5]; } if (_take) { goto L_08ac5f00; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[17] = ctx.r[18] + uint32_t(24);
    { bool _take = (ctx.r[17] == ctx.r[16]); /* nop */ if (_take) { goto L_08ac5ed8; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
L_08ac5eb4:;
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac5ec0u; sub_08ab14b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ac5ee8; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac5eb4; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08ac5ed8:;
    { /* nop */ ctx.r[31] = 0x08ac5ee0u; sub_08aa6334(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ac5f00; } }
L_08ac5ee8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac5f00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ac5f20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_08ac5f7c; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ac5f54:;
    ctx.r[17] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac5f68u; sub_08af7fe8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_08ac5fa4; }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac5f54; } }
L_08ac5f7c:;
    ctx.r[4] = 0u + uint32_t(37);
L_08ac5f80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac5fa4:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ac5fcc; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08ac5fdc; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ac5f80; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08ac5f80; }
L_08ac5fcc:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = 0u + 0u;
    { g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]); goto L_08ac5f80; }
L_08ac5fdc:;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08ac5f80; }
}

void sub_08ac5fe8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[19] = ctx.r[5] + 0u; if (_take) { goto L_08ac6044; } }
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
L_08ac601c:;
    ctx.r[17] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ac6030u; sub_08af7fe8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_08ac606c; }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[2] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08ac601c; } }
L_08ac6044:;
    ctx.r[4] = 0u + uint32_t(37);
L_08ac6048:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac606c:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ac6094; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_08ac60a4; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ac6048; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]); goto L_08ac6048; }
L_08ac6094:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[0]); goto L_08ac6048; }
L_08ac60a4:;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]); goto L_08ac6048; }
}

void sub_08ac60b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[21] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(96));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = 0x04000000u;
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(96), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[21]); ctx.r[4] = ctx.r[30] + 0u; if (_take) { goto L_08ac61d4; } }
    ctx.r[2] = ctx.r[21] + uint32_t(-4);
L_08ac6114:;
    ctx.r[19] = 0u + 0u;
    if (ctx.r[21] != 0) { ctx.r[19] = ctx.r[2]; }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[18] = ctx.r[19] + uint32_t(52);
    if (ctx.r[18] == ctx.r[17]) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(64)); goto L_08ac618c; }
    ctx.r[22] = 0u + uint32_t(-394);
    ctx.r[20] = 0u + uint32_t(3);
    { ctx.r[23] = 0u + uint32_t(-1); goto L_08ac6144; }
L_08ac613c:;
    if (ctx.r[18] == ctx.r[17]) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(64)); goto L_08ac618c; }
L_08ac6144:;
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
    ctx.r[16] = 0u + 0u;
    if (ctx.r[17] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    ctx.r[2] = ctx.r[2] & ctx.r[22];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] | 0x0400u;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(140), 0u); ctx.r[31] = 0x08ac6178u; sub_08aad930(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[20]); ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_08ac613c; } }
    { bool _take = (ctx.r[18] != ctx.r[17]); g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[23]); if (_take) { goto L_08ac6144; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(64));
L_08ac618c:;
    ctx.r[5] = ctx.r[19] + uint32_t(64);
    if (ctx.r[5] == ctx.r[3]) { ctx.r[21] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08ac61c4; }
L_08ac6198:;
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ac61ac; } }
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
    ctx.r[2] = ctx.r[4] + 0u;
L_08ac61ac:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(36)));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { bool _take = (ctx.r[5] != ctx.r[3]); g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(ctx.r[2])); if (_take) { goto L_08ac6198; } }
    ctx.r[21] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_08ac61c4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[21]); ctx.r[2] = ctx.r[21] + uint32_t(-4); if (_take) { goto L_08ac6114; } }
    ctx.r[4] = ctx.r[30] + 0u;
L_08ac61d4:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ac61dcu; sub_08ac5140(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[30] + uint32_t(24); if (_take) { goto L_08ac6278; } }
    ctx.r[17] = g_mem->read32(ctx.r[30] + uint32_t(24));
    { bool _take = (ctx.r[18] == ctx.r[17]); ctx.f[20] = u32_to_f32(0u); if (_take) { goto L_08ac62ac; } }
    { ctx.r[2] = ctx.r[17] + uint32_t(-4); goto L_08ac6210; }
L_08ac61f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
L_08ac61fc:;
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x6u) | ((0u & 0x3u) << 1);
    { bool _take = (ctx.r[18] == ctx.r[17]); g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]); if (_take) { goto L_08ac62ac; } }
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
L_08ac6210:;
    ctx.r[16] = 0u + 0u;
    if (ctx.r[17] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    ctx.r[2] = ctx.r[2] & 0x0006u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40)); goto L_08ac6258; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40)); goto L_08ac6258; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ac62e4; } }
L_08ac6254:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
L_08ac6258:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0030u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac61f8; } }
    { /* nop */ ctx.r[31] = 0x08ac6270u; sub_08ab14b0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_08ac61fc; }
L_08ac6278:;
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
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08ac62ac:;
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
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08ac62e4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x08ac62f4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08ac6254; }
}

void sub_08ac62fc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac6318; } }
L_08ac630c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ac630c; } }
L_08ac6318:;
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08ac6324(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = ctx.r[4] + uint32_t(36);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ac6340; } }
L_08ac6334:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ac6334; } }
L_08ac6340:;
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08ac634c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (int32_t(ctx.r[5]) < 0); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08ac63e4; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    if (ctx.r[4] == ctx.r[3]) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ac639c; }
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08ac63b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac6398; } }
L_08ac6384:;
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08ac63b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ac6384; } }
L_08ac6398:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ac639c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08ac63a0:;
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac63b0:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08ac6398; } }
L_08ac63b8:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08ac6398; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(2504)); ctx.r[31] = 0x08ac63c8u; sub_08aacc58(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ac63e4:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[7] = ctx.r[4] + uint32_t(24); if (_take) { goto L_08ac6398; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[7] == ctx.r[6]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac639c; } }
    ctx.r[5] = ctx.r[6] + uint32_t(-4);
L_08ac6400:;
    ctx.r[2] = 0u + 0u;
    if (ctx.r[6] != 0) { ctx.r[2] = ctx.r[5]; }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08ac6430; } }
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    if (ctx.r[7] != ctx.r[6]) { ctx.r[5] = ctx.r[6] + uint32_t(-4); goto L_08ac6400; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ac639c; }
L_08ac6430:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ac63b8; } }
    { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08ac63a0; }
}

void sub_08ac6440(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = ctx.r[4] + uint32_t(36);
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = ctx.r[5] + uint32_t(-48); if (_take) { goto L_08ac6478; } }
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-49); if (_take) { goto L_08ac6484; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac6478; } }
L_08ac6464:;
    { bool _take = (ctx.r[2] == ctx.r[5]); /* nop */ if (_take) { goto L_08ac6484; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ac6464; } }
L_08ac6478:;
    ctx.r[5] = 0u + uint32_t(37);
L_08ac647c:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ac6484:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + uint32_t(37); if (_take) { goto L_08ac647c; } }
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08ac647c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28)); goto L_08ac64dc; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); goto L_08ac64cc; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac647c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ac64cc:;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ac64dc:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]); return; }
}

void sub_08ac64ec(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = ctx.r[4] + uint32_t(36);
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = ctx.r[5] + uint32_t(-48); if (_take) { goto L_08ac6524; } }
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-49); if (_take) { goto L_08ac6530; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac6524; } }
L_08ac6510:;
    { bool _take = (ctx.r[2] == ctx.r[5]); /* nop */ if (_take) { goto L_08ac6530; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ac6510; } }
L_08ac6524:;
    ctx.r[5] = 0u + uint32_t(37);
L_08ac6528:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ac6530:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + uint32_t(37); if (_take) { goto L_08ac6528; } }
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08ac6528; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0)); goto L_08ac6588; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08ac6578; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac6528; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ac6578:;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08ac6588:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]); return; }
}

void sub_08ac6598(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ac6688; } }
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[19] = ctx.r[4] + uint32_t(36);
    { bool _take = (ctx.r[19] != ctx.r[16]); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ac65ec; } }
    { ctx.r[3] = 0u + uint32_t(37); goto L_08ac661c; }
L_08ac65e8:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_08ac65ec:;
    ctx.r[2] = ctx.r[16] + uint32_t(-4);
    ctx.r[17] = 0u + 0u;
    if (ctx.r[16] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x08ac6604u; sub_08af7fe8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(48); if (_take) { goto L_08ac6648; } }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[19] != ctx.r[16]); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08ac65e8; } }
L_08ac6618:;
    ctx.r[3] = 0u + uint32_t(37);
L_08ac661c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac6648:;
    { bool _take = (ctx.r[22] == 0u); g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08ac6704; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac6688:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(-48);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ac661c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = ctx.r[4] + uint32_t(36);
    if (ctx.r[4] == ctx.r[3]) { ctx.r[3] = 0u + uint32_t(37); goto L_08ac661c; }
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-49); if (_take) { goto L_08ac66d8; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac6618; } }
L_08ac66bc:;
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08ac66d8; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ac66bc; } }
    { ctx.r[3] = 0u + uint32_t(37); goto L_08ac661c; }
L_08ac66d8:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08ac6618; } }
    if (ctx.r[3] == 0u) { ctx.r[3] = 0u + uint32_t(37); goto L_08ac661c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { bool _take = (ctx.r[22] == 0u); g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08ac6704; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]); goto L_08ac661c; }
L_08ac6704:;
    { ctx.r[3] = 0u + 0u; goto L_08ac661c; }
}

void sub_08ac670c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac6748; } }
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08ac6754; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[4] == ctx.r[3]) { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_08ac6768; }
L_08ac6730:;
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08ac6754; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ac6730; } }
L_08ac6744:;
    ctx.r[2] = 0u + 0u;
L_08ac6748:;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = 0u + 0u; return; }
L_08ac6754:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08ac6744; } }
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = 0u + 0u; return; }
L_08ac6768:;
    { /* nop */ return; }
}

void sub_08ac6770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[30] == ctx.r[18]); ctx.r[20] = ctx.r[4] + 0u; if (_take) { goto L_08ac6878; } }
    ctx.r[2] = ctx.r[18] + uint32_t(-4);
L_08ac67b8:;
    if (ctx.r[18] == 0) { ctx.r[2] = 0u; }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[19] = ctx.r[2] + uint32_t(52);
    if (ctx.r[19] == ctx.r[17]) { ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ac6870; }
    ctx.r[23] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(2504));
L_08ac67d4:;
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[17] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(248));
    ctx.r[6] = ctx.r[21] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac67f8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ac6880; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ac6864; }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(168)); if (_take) { goto L_08ac68ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac68ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(64));
L_08ac6834:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[5] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    g_mem->write32(ctx.r[6] + uint32_t(64), ctx.r[2]);
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08ac6864:;
    { bool _take = (ctx.r[19] != ctx.r[17]); ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(2504)); if (_take) { goto L_08ac67d4; } }
    ctx.r[18] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08ac6870:;
    { bool _take = (ctx.r[30] != ctx.r[18]); ctx.r[2] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08ac67b8; } }
L_08ac6878:;
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ac6880:;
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
L_08ac68ac:;
    { ctx.r[7] = g_mem->read32(ctx.r[6] + uint32_t(64)); goto L_08ac6834; }
}

void sub_08ac68b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08ac68ecu; sub_08ac5140(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[30] = ctx.r[22] + uint32_t(12); if (_take) { goto L_08ac6a2c; } }
    ctx.r[21] = g_mem->read32(ctx.r[22] + uint32_t(12));
    if (ctx.r[30] == ctx.r[21]) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(24)); goto L_08ac69f4; }
    ctx.r[2] = ctx.r[21] + uint32_t(-4);
L_08ac6904:;
    if (ctx.r[21] == 0) { ctx.r[2] = 0u; }
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[23] = ctx.r[2] + uint32_t(52);
    if (ctx.r[23] != ctx.r[19]) { ctx.r[2] = ctx.r[19] + uint32_t(-4); goto L_08ac6974; }
    { ctx.r[21] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08ac69e8; }
L_08ac6920:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ac6954; } }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(116));
    { bool _take = (ctx.r[9] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08ac6954; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(64));
    { uint32_t _tgt = ctx.r[9]; ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(16)); ctx.r[31] = 0x08ac6954u; g_hle->dispatchCall(ctx, _tgt); }
L_08ac6954:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ac695cu; sub_08ad2ed0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ac6a30; } }
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
    if (ctx.r[23] == ctx.r[19]) { ctx.r[21] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08ac69e8; }
L_08ac6970:;
    ctx.r[2] = ctx.r[19] + uint32_t(-4);
L_08ac6974:;
    ctx.r[18] = 0u + 0u;
    if (ctx.r[19] != 0) { ctx.r[18] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08ac6920; }
    ctx.r[2] = ctx.r[3] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08ac6920; }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(128));
    ctx.r[20] = ctx.r[18] + uint32_t(128);
    if (ctx.r[20] == ctx.r[17]) { ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ac69dc; }
L_08ac69a8:;
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
    ctx.r[16] = 0u + 0u;
    if (ctx.r[17] != 0) { ctx.r[16] = ctx.r[2]; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ac69bcu; sub_08ad2ed0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ac6a30; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { bool _take = (ctx.r[20] != ctx.r[17]); g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); if (_take) { goto L_08ac69a8; } }
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08ac69dc:;
    { bool _take = (ctx.r[23] != ctx.r[19]); g_mem->write32(ctx.r[18] + uint32_t(88), 0u); if (_take) { goto L_08ac6970; } }
    ctx.r[21] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_08ac69e8:;
    { bool _take = (ctx.r[30] != ctx.r[21]); ctx.r[2] = ctx.r[21] + uint32_t(-4); if (_take) { goto L_08ac6904; } }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(24));
L_08ac69f4:;
    ctx.r[4] = ctx.r[22] + uint32_t(24);
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ac6a2c; } }
L_08ac6a00:;
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ac6a14; } }
    ctx.r[5] = ctx.r[3] + uint32_t(-4);
    ctx.r[2] = ctx.r[5] + 0u;
L_08ac6a14:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    { bool _take = (ctx.r[4] != ctx.r[3]); g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]); if (_take) { goto L_08ac6a00; } }
    ctx.r[2] = 0u + 0u;
L_08ac6a2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ac6a30:;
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

void sub_08ac6a5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[20] == ctx.r[17]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ac6b04; } }
    ctx.r[2] = ctx.r[17] + uint32_t(-4);
L_08ac6a90:;
    if (ctx.r[17] == 0) { ctx.r[2] = 0u; }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[19] = ctx.r[2] + uint32_t(52);
    if (ctx.r[19] == ctx.r[16]) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08ac6afc; }
    ctx.r[21] = 0u + uint32_t(36);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08ac6aac:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(64)); ctx.r[31] = 0x08ac6abcu; sub_08ad21f8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08ac6af0; }
    { bool _take = (ctx.r[2] == ctx.r[21]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ac6aec; } }
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ac6aec:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08ac6af0:;
    if (ctx.r[19] != ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08ac6aac; }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08ac6afc:;
    { bool _take = (ctx.r[20] != ctx.r[17]); ctx.r[2] = ctx.r[17] + uint32_t(-4); if (_take) { goto L_08ac6a90; } }
L_08ac6b04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

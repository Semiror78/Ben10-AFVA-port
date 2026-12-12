#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08832c74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-576);
    g_mem->write32(ctx.r[29] + uint32_t(560), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(556), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(552), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(548), ctx.r[21]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x08832cc8u; sub_089594f0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08832cd4u; sub_08b57068(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08832cdcu; sub_08a62010(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x08832cf0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08832cf8u; sub_08b57448(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08832d00u; sub_08b5648c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08832d08u; sub_08b563e4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(6352));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[17] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[4]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08832d64u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(132)); goto L_08832da0; }
L_08832d6c:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x08832d78u; sub_08b56c20(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6356));
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08832d98; } }
    ctx.r[3] = 0u + 0u;
L_08832d98:;
    ctx.r[22] = ctx.r[22] | ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(132));
L_08832da0:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08832d6c; } }
    { bool _take = (ctx.r[22] == 0u); ctx.r[5] = ctx.r[21] + 0u; if (_take) { goto L_08832ddc; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08832dc8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08832dd0u; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { ctx.r[5] = ctx.r[29] + 0u; goto L_08832e30; }
L_08832ddc:;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08832de4u; sub_08a62084(ctx); }
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08832decu; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(48));
    { ctx.r[16] = 0u + uint32_t(1); ctx.r[31] = 0x08832df8u; sub_08a62010(ctx); }
    { /* nop */ ctx.r[31] = 0x08832e00u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(48));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08832e0cu; sub_089ba3a0(ctx); }
    { /* nop */ ctx.r[31] = 0x08832e14u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(48));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08832e20u; sub_089ba520(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(48)); ctx.r[31] = 0x08832e28u; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[5] = ctx.r[20] + 0u;
L_08832e30:;
    { /* nop */ ctx.r[31] = 0x08832e38u; sub_08959500(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(112); ctx.r[31] = 0x08832e40u; sub_08b56394(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x08832e48u; sub_08b56c7c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(560));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(556));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(552));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(576); return; }
}

void sub_08832e78(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = ctx.r[4] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(1860));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(544));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(540));
    ctx.f[5] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = ctx.r[3] + uint32_t(176); if (_take) { goto L_08832ea8; } }
    ctx.f[5] = ctx.f[2];
L_08832ea8:;
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(176));
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(548));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]); return; }
}

void sub_08832f00(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + uint32_t(188); if (_take) { goto L_08832f18; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + uint32_t(40);
L_08832f18:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08832f20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08832f98; } }
    { /* nop */ ctx.r[31] = 0x08832f4cu; sub_08b57190(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6368));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x08832f74u; sub_0895f26c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08832fc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_08832fc4; }
    { ctx.r[2] = 0u + 0u; goto L_08832fc4; }
L_08832f98:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(104));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6372));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08832fc4; } }
    ctx.r[2] = 0u + 0u;
L_08832fc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(8);
    ctx.r[6] = ctx.r[4] + uint32_t(20);
    ctx.r[2] = ctx.r[2] + uint32_t(31080);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(708)))));
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    ctx.r[3] = (int32_t(ctx.r[3]) < 1) ? 1u : 0u;
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    { g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]); return; }
}

void sub_08833040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0883309c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x0883307cu; sub_089a5b08(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(44));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(44), 0u); goto L_0883309c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08833098u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(44), 0u);
L_0883309c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088330e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(408));
    ctx.r[2] = ctx.r[2] & 0x2000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088330d4; } }
    { /* nop */ ctx.r[31] = 0x088330c8u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088330d4u; sub_089bad14(ctx); }
L_088330d4:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40)); ctx.r[31] = 0x088330dcu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(40), 0u);
L_088330e0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08833124; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_0883310c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08833100u; sub_08959534(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(56), 0u); goto L_08833120; }
L_0883310c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0883311cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(56), 0u);
L_08833120:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_08833124:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(48)); goto L_0883313c; }
    { /* nop */ ctx.r[31] = 0x08833134u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(52), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(48));
L_0883313c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883317c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(408));
    ctx.r[2] = ctx.r[2] & 0x2000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08833170; } }
    { /* nop */ ctx.r[31] = 0x08833164u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(48));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08833170u; sub_089ba3a0(ctx); }
L_08833170:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48)); ctx.r[31] = 0x08833178u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(48), 0u);
L_0883317c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[6] = 0u + uint32_t(8192);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = ctx.r[21] + 0u; ctx.r[31] = 0x08833190u; sub_08b551c0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[6] = 0u | 0x8000u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = ctx.r[21] + 0u; ctx.r[31] = 0x088331a4u; sub_08b551c0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = (ctx.r[2] & ~0x10000u) | ((0u & 0x1u) << 16);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = 0u + uint32_t(64); if (_take) { goto L_0883325c; } }
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[3]); ctx.r[31] = 0x08833234u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(96);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[19] = ctx.r[2] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(16)); ctx.r[31] = 0x08833254u; sub_08a204c4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08833280; }
L_0883325c:;
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x08833264u; sub_08b55d70(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x0883327cu; sub_08a27ec8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08833280:;
    ctx.r[20] = 0u + uint32_t(18);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(708)))));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[2]) < 1) ? 1u : 0u;
    ctx.r[3] = 0u + uint32_t(19);
    { bool _take = (ctx.r[4] == 0u); if (ctx.r[2] != 0) { ctx.r[20] = ctx.r[3]; } if (_take) { goto L_088333a8; } }
    ctx.f[13] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6380));
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(6384));
    ctx.f[14] = ctx.f[13];
    ctx.f[16] = ctx.f[13];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6376));
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]); ctx.r[31] = 0x088332f0u; sub_088a6740(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x088332fcu; sub_08a62084(ctx); }
    ctx.r[5] = 0x34dc0000u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[5] = ctx.r[5] | 0xd176u; ctx.r[31] = 0x08833310u; sub_088a6f8c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[5] = 0xcf600000u;
    { ctx.r[5] = ctx.r[5] | 0xe67cu; ctx.r[31] = 0x08833324u; sub_088a6f8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(460)); ctx.r[31] = 0x08833334u; sub_088c12d0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08833340u; sub_088a6d84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(416)); ctx.r[31] = 0x08833350u; sub_088a6f24(ctx); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x08833358u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08833368u; sub_08b56e3c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    g_mem->write32(ctx.r[18] + uint32_t(44), ctx.r[16]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08833378u; sub_089a5fb0(ctx); }
    if (ctx.r[21] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_0883350c; }
    { /* nop */ ctx.r[31] = 0x08833388u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08833398u; sub_089bb4f0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40)); ctx.r[31] = 0x088333a0u; sub_088a6360(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_0883350c; }
L_088333a8:;
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088333b8u; sub_08831a78(ctx); }
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = 0x08c90000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3200);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088333d0u; sub_08b5708c(ctx); }
    { ctx.r[4] = 0u + uint32_t(352); ctx.r[31] = 0x088333d8u; sub_08b562ec(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088333f0u; sub_089b0c0c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(48), ctx.r[16]);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088333fcu; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = 0x34dc0000u;
    { ctx.r[5] = ctx.r[5] | 0xd176u; ctx.r[31] = 0x08833410u; sub_088a6f8c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[5] = 0xcf600000u;
    { ctx.r[5] = ctx.r[5] | 0xe67cu; ctx.r[31] = 0x08833424u; sub_088a6f8c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(48));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(460)); ctx.r[31] = 0x08833434u; sub_088c12d0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08833440u; sub_088a6d84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(416)); ctx.r[31] = 0x08833450u; sub_088a6f24(ctx); }
    if (ctx.r[21] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_0883350c; }
    { /* nop */ ctx.r[31] = 0x08833460u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[17] = ctx.r[29] + uint32_t(96);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08833470u; sub_089ba520(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08833478u; sub_08b570dc(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08833484u; sub_08831a78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6380));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6388));
    ctx.r[4] = 0u + uint32_t(224);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(152), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(156), 0u); ctx.r[31] = 0x088334c8u; sub_08b56db4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088334dcu; sub_08b5727c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088334e8u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088334f8u; sub_08b56e20(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[16]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08833508u; sub_08959b64(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(40));
L_0883350c:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(248)); if (_take) { goto L_08833530; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(424)); ctx.r[31] = 0x08833520u; sub_088c12d0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883352cu; sub_088a6d84(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(248));
L_08833530:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_08833550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]); ctx.r[31] = 0x08833574u; sub_08831c14(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(20);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(408));
    ctx.r[2] = ctx.r[2] & 0x2000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + uint32_t(40); if (_take) { goto L_08833608; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088335d0; } }
    { /* nop */ ctx.r[31] = 0x088335bcu; sub_08831a78(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088335c8u; sub_08b55f50(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_08833648; }
L_088335d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(16); if (_take) { goto L_08833644; } }
    { /* nop */ ctx.r[31] = 0x088335e4u; sub_08831a78(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(200);
    g_mem->writef32(ctx.r[2] + uint32_t(200), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]); goto L_08833644; }
L_08833608:;
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[5] = ctx.f[5] * ctx.f[20];
    ctx.f[4] = ctx.f[4] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[5] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[3]);
L_08833644:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08833648:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0883365c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[2] = ctx.r[2] + uint32_t(31864);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[17] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[5]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(20), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(116), 0u); ctx.r[31] = 0x088336bcu; sub_0888c8f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088336c8u; sub_0888cb4c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(40); ctx.r[31] = 0x088336d8u; sub_0891a7c8(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    ctx.r[3] = ctx.r[16] + uint32_t(28);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[17] + uint32_t(80), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(68));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[4]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_08833740; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6408));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08833740:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08833794; } }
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
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6408));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_088337b4; }
L_08833794:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_088337b4:;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[1]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[17] + uint32_t(20); ctx.r[31] = 0x088337d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(12);
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x088337e4u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    { ctx.r[7] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088337f8u; sub_089112a4(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(40); ctx.r[31] = 0x0883380cu; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08833828(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[2] = ctx.r[2] + uint32_t(176); return; }
}

void sub_08833834(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[2] = ctx.r[2] + uint32_t(40); return; }
}

void sub_08833840(PspCpuContext& ctx) {
    ctx.r[2] = 0x08bd0000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-22396); return; }
}

void sub_0883384c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08833854(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0883385c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08833864(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(116));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[4] + uint32_t(116), ctx.f[0]); return; }
}

void sub_08833878(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08833880(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08833888(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08833890(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08833898(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088338a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(116));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6412));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    g_mem->write32(ctx.r[4] + uint32_t(116), 0u);
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    { g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[12]); return; }
}

void sub_088338dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08833918; } }
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
L_08833918:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]); goto L_08833930; }
L_08833930:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.f[12] = ctx.f[12] + ctx.f[20];
    ctx.r[18] = ctx.r[17] + uint32_t(20);
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08833950u; sub_08911334(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08833958u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[21] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(84));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    ctx.f[1] = ctx.f[0] * ctx.f[0];
    ctx.f[5] = ctx.f[3] * ctx.f[3];
    ctx.f[6] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.fcr31 = (ctx.f[21] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[2] + ctx.f[0]; if (_take) { goto L_088339c8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6416));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088339f4; }
L_088339c8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6420));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08833bfc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6416));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_08833ac0; } }
L_088339f4:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08833a08u; sub_08911334(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + uint32_t(52);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = ctx.f[20] / ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x08833a58u; sub_0891b5f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(4);
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08833a6cu; sub_089112a4(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08833a7cu; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(104), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08833b7c; } }
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    { g_mem->write32(ctx.r[17] + uint32_t(112), 0u); goto L_08833c50; }
L_08833ac0:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08833ad4u; sub_08911334(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + uint32_t(52);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = ctx.f[20] / ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    { ctx.f[12] = -ctx.f[12]; ctx.r[31] = 0x08833b28u; sub_0891b5f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(4);
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08833b3cu; sub_089112a4(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08833b4cu; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(104), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[2] + uint32_t(40); if (_take) { goto L_08833b90; } }
L_08833b7c:;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]); goto L_08833c50; }
L_08833b90:;
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[17] + uint32_t(112), ctx.f[21]); goto L_08833c50; }
L_08833ba4:;
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); goto L_08833bd8; }
L_08833bc0:;
    g_mem->writef32(ctx.r[3] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
L_08833bd8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[3] = ctx.r[2] + uint32_t(52);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    { g_mem->writef32(ctx.r[2] + uint32_t(56), ctx.f[0]); goto L_08833c50; }
L_08833bfc:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(4);
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08833c10u; sub_089112a4(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08833c20u; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    g_mem->writef32(ctx.r[2] + uint32_t(104), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08833ba4; } }
    { ctx.r[2] = ctx.r[3] + uint32_t(40); goto L_08833bc0; }
L_08833c50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08833c70(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(104));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(140));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08833c9c; } }
    ctx.r[3] = 0u + 0u;
L_08833c9c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08833ca4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(104));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6424));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08833cd0; } }
    ctx.r[3] = 0u + 0u;
L_08833cd0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08833cd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08833cfcu; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08833d10u; sub_0883365c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08833d2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[2] = ctx.r[2] + uint32_t(31864);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[17] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[5]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(20), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(116), 0u); ctx.r[31] = 0x08833d8cu; sub_0888c8f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08833d98u; sub_0888cb4c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(40); ctx.r[31] = 0x08833da8u; sub_0891a7c8(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    ctx.r[3] = ctx.r[16] + uint32_t(28);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[17] + uint32_t(80), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(68));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[4]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_08833e10; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6428));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08833e10:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08833e64; } }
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
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6428));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_08833e84; }
L_08833e64:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08833e84:;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[1]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[17] + uint32_t(20); ctx.r[31] = 0x08833ea0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(12);
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08833eb4u; sub_089112a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    { ctx.r[7] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08833ec8u; sub_089112a4(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(40); ctx.r[31] = 0x08833edcu; sub_08919cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08833ef8(PspCpuContext& ctx) {
    g_mem->write8(ctx.r[4] + uint32_t(2089), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(2076), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(2080), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(2084), 0u);
    { g_mem->write8(ctx.r[4] + uint32_t(2088), uint8_t(0u)); return; }
}

void sub_08833f10(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(13);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08833f30; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2088)))));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08833f34; } }
L_08833f30:;
    ctx.r[5] = 0u + 0u;
L_08833f34:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08833f3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(13);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08833f80; } }
    { /* nop */ ctx.r[31] = 0x08833f78u; sub_08822010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08833f88; } }
L_08833f80:;
    { ctx.r[2] = 0u + 0u; goto L_08833fac; }
L_08833f88:;
    { /* nop */ ctx.r[31] = 0x08833f90u; sub_0881de30(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(2092), ctx.r[17]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(13);
    g_mem->write32(ctx.r[16] + uint32_t(2096), ctx.r[18]);
    { g_mem->write32(ctx.r[16] + uint32_t(2076), ctx.r[19]); ctx.r[31] = 0x08833fa8u; sub_0881deb0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_08833fac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08833fc8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[4] + uint32_t(2088), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08833fd8(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(2076));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(2091), uint8_t(ctx.r[2])); sub_088787e8(ctx); return; }
}

void sub_08833fec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08834004u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6432));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2089)));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->write8(ctx.r[16] + uint32_t(2088), uint8_t(ctx.r[3]));
    g_mem->writef32(ctx.r[16] + uint32_t(2080), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883402c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[16] + uint32_t(40);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(2076));
    ctx.r[5] = ctx.r[17] + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(2088), uint8_t(0u)); ctx.r[31] = 0x08834058u; sub_08878b68(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(408));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(412));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2076));
    ctx.r[5] = 0x00020000u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = ctx.r[6] | ctx.r[5];
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[0] = std::sqrt(ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[7]);
    g_mem->write8(ctx.r[16] + uint32_t(2090), uint8_t(0u));
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    { g_mem->writef32(ctx.r[16] + uint32_t(2080), ctx.f[0]); ctx.r[31] = 0x088340d4u; sub_088787e0(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(32));
    { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(40)); ctx.r[31] = 0x088340e0u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(2084), ctx.f[0]);
    g_mem->write8(ctx.r[16] + uint32_t(2091), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08834100(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2088)))));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08834148; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22372);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0883435cu: goto L_0883435c; case 0x08834388u: goto L_08834388; case 0x08834458u: goto L_08834458; case 0x08834568u: goto L_08834568; case 0x08834584u: goto L_08834584; case 0x08834610u: goto L_08834610; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08834148:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(2084));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(2080));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(1084));
    ctx.f[2] = std::fabs(ctx.f[20]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6436));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(2080), ctx.f[1]); if (_take) { goto L_088341b0; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08834198; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6440)); goto L_088341a0; }
L_08834198:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6444));
L_088341a0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6448));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[20] = ctx.f[1] * ctx.f[0];
L_088341b0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6452));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(2080));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[21] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[21] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[3] + ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[0]); if (_take) { goto L_08834254; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076));
    ctx.r[16] = ctx.r[17] + uint32_t(40);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088341ecu; sub_08878b68(ctx); }
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(44));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x08834230u; sub_0891b5f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08834244u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(5); goto L_08834300; }
L_08834254:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-22384);
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22384));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[7]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0883428cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6436));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088342b4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6448));
    { ctx.f[0] = ctx.f[20] - ctx.f[0]; goto L_088342d0; }
L_088342b4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6456));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088342dc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6448));
    ctx.f[0] = ctx.f[20] + ctx.f[0];
L_088342d0:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_088342e4; }
L_088342dc:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_088342e4:;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_088342f8; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(3); goto L_08834300; }
L_088342f8:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
L_08834300:;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0883430cu; sub_0881ee58(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2080));
    ctx.f[12] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08834614; } }
    ctx.f[0] = std::fabs(ctx.f[20]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6460));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08834618; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08834354u; sub_0881ee58(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08834380; }
L_0883435c:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[6] = 0x08830000u;
    g_mem->write8(ctx.r[4] + uint32_t(2089), uint8_t(ctx.r[2]));
    ctx.r[6] = ctx.r[6] + uint32_t(16364);
    ctx.r[5] = 0u + uint32_t(90);
L_08834374:;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x0883437cu; sub_0881ee58(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
L_08834380:;
    { g_mem->write8(ctx.r[17] + uint32_t(2088), uint8_t(ctx.r[2])); goto L_08834610; }
L_08834388:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    if (ctx.r[4] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2080)); goto L_088343e8; }
    { /* nop */ ctx.r[31] = 0x0883439cu; sub_088fdc24(ctx); }
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2080)); goto L_088343e8; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(2090), uint8_t(ctx.r[2])); ctx.r[31] = 0x088343b8u; sub_08878c94(ctx); }
    ctx.r[5] = ctx.r[17] + uint32_t(40);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076)); ctx.r[31] = 0x088343c4u; sub_08878b68(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + uint32_t(1); ctx.r[31] = 0x088343e4u; sub_08824a58(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2080));
L_088343e8:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(2080), ctx.f[0]); if (_take) { goto L_08834610; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(2090)))));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != 0u); g_mem->write8(ctx.r[17] + uint32_t(2088), uint8_t(ctx.r[2])); if (_take) { goto L_08834610; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(2090), uint8_t(ctx.r[2])); ctx.r[31] = 0x08834424u; sub_08878c94(ctx); }
    ctx.r[5] = ctx.r[17] + uint32_t(40);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076)); ctx.r[31] = 0x08834430u; sub_08878b68(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + uint32_t(1); ctx.r[31] = 0x08834450u; sub_08824a58(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_08834614; }
L_08834458:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2091)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08834380; } }
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(88));
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(640));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[2] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[2] / ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); goto L_088344d8; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(636));
    ctx.r[2] = ctx.r[4] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); goto L_088344e0; }
L_088344d8:;
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
L_088344e0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076));
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088344ecu; sub_088795e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08834558; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(176));
    ctx.r[2] = ctx.r[17] + uint32_t(176);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = 0u + uint32_t(91); if (_take) { goto L_0883453c; } }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_08834544; }
L_0883453c:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(92);
L_08834544:;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08834550u; sub_0881ee58(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_08834614; }
L_08834558:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(93); goto L_08834544; }
L_08834568:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08830000u;
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[6] = ctx.r[6] + uint32_t(16364);
    ctx.r[5] = 0u + uint32_t(94);
    { g_mem->write8(ctx.r[4] + uint32_t(2089), uint8_t(ctx.r[2])); goto L_08834374; }
L_08834584:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    if (ctx.r[4] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2080)); goto L_088345c8; }
    { /* nop */ ctx.r[31] = 0x08834598u; sub_088fdc24(ctx); }
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2080)); goto L_088345c8; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088345acu; sub_08823498(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076)); ctx.r[31] = 0x088345b4u; sub_08879068(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2076));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088345c0u; sub_088787e0(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(2090), uint8_t(0u));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2080));
L_088345c8:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(2080), ctx.f[0]); if (_take) { goto L_08834610; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088345ecu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088345f8u; sub_0881deb0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1288));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08834614; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1292)); ctx.r[31] = 0x0883460cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(1288), 0u);
L_08834610:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08834614:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08834618:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0883462c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2090)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08834664; } }
    { /* nop */ ctx.r[31] = 0x0883464cu; sub_08823498(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2076)); ctx.r[31] = 0x08834654u; sub_08879068(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2076));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08834660u; sub_088787e0(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(2090), uint8_t(0u));
L_08834664:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2076));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883467c; } }
    { /* nop */ ctx.r[31] = 0x0883467cu; sub_088787e0(ctx); }
L_0883467c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2092));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(408)); goto L_08834694; }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2096)); ctx.r[31] = 0x08834690u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(408));
L_08834694:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(412));
    ctx.r[2] = (ctx.r[2] & ~0x20000u) | ((0u & 0x1u) << 17);
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[3]);
    g_mem->write8(ctx.r[4] + uint32_t(876), uint8_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436)); ctx.r[31] = 0x088346b4u; sub_088fd46c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08833ef8(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] ^ 0x0010u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_088346d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write8(ctx.r[4] + uint32_t(1825), uint8_t(ctx.r[5]));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08834714; } }
    { /* nop */ ctx.r[31] = 0x08834704u; sub_0881de30(ctx); }
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08834710u; sub_0881deb0(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
L_08834714:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write8(ctx.r[4] + uint32_t(1824), uint8_t(ctx.r[2])); return; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(1826), uint8_t(ctx.r[2])); return; }
}

void sub_08834740(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08834758u; sub_0891c50c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(1824), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6464));
    g_mem->write8(ctx.r[16] + uint32_t(1826), uint8_t(0u));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(1820), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08834784(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write8(ctx.r[4] + uint32_t(1824), uint8_t(0u));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088347b0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write8(ctx.r[16] + uint32_t(1827), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(1820), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(1826), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088347cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088347f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1825)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1824))); if (_take) { goto L_08834964; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u; if (_take) { goto L_08834884; } }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(2); goto L_08834824; }
    if (ctx.r[3] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1826))); goto L_08834834; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_088349ec; }
L_08834824:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0883490c; } }
    { /* nop */ goto L_08834974; }
L_08834834:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_08834864; } }
    ctx.r[6] = 0x08830000u;
    ctx.r[6] = ctx.r[6] + uint32_t(18240);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(104);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08834854u; sub_0881ee58(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(1826), uint8_t(0u)); goto L_088349e8; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_088349ec; }
L_08834864:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(103);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881ee58(ctx); return; }
L_08834884:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1820));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(768));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(1820), ctx.f[0]); if (_take) { goto L_088348e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088349ec; } }
    { /* nop */ ctx.r[31] = 0x088348b0u; sub_088fdc24(ctx); }
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436)); goto L_088348e8; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(768));
    ctx.r[5] = 0x58120000u;
    ctx.r[5] = ctx.r[5] | 0x0999u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088348d0u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(768));
    ctx.r[5] = 0xa4990000u;
    ctx.r[5] = ctx.r[5] | 0xcb2bu;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088348e4u; sub_088cbbc0(ctx); }
L_088348e4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436));
L_088348e8:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088349ec; } }
    { /* nop */ ctx.r[31] = 0x088348f8u; sub_088fdc24(ctx); }
    ctx.r[2] = ctx.r[2] & 0x4000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088349e8; } }
    { g_mem->write8(ctx.r[16] + uint32_t(1824), uint8_t(ctx.r[2])); goto L_088349e8; }
L_0883490c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1820));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1820), ctx.f[0]); if (_take) { goto L_088349e8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(768));
    ctx.r[5] = 0x8d4d0000u;
    ctx.r[5] = ctx.r[5] | 0xa644u;
    g_mem->write8(ctx.r[16] + uint32_t(1824), uint8_t(0u));
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08834944u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(768));
    ctx.r[5] = 0x320e0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xd901u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
L_08834964:;
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    { bool _take = (ctx.r[3] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_08834984; } }
    ctx.r[2] = 0u + uint32_t(3);
L_08834974:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088349ec; } }
    { /* nop */ goto L_088349d4; }
L_08834984:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08834998u; sub_0881ee58(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1827)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088349ec; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088349acu; sub_088381d4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088349ec; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088349bcu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(22);
L_088349c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881deb0(ctx); return; }
L_088349d4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088349dcu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088349c4; }
L_088349e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088349ec:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088349f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08834a00(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(1780), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1768), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1712), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1716), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1720), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1724), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1728), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1732), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1736), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1740), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1772), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(1776), 0u); return; }
}

void sub_08834a34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08834a48u; sub_08b55240(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08834a60; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1736));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08834a68; } }
L_08834a60:;
    ctx.r[4] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08834a68:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08834a78(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(200)); return; }
}

void sub_08834a8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + uint32_t(80);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x08834ac0u; sub_0891b584(ctx); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08834b60; } }
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08834b60; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08834b60; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(188));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(1756); if (_take) { goto L_08834b60; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[13] = ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1764));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(1756), ctx.f[0]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]); goto L_08834b50; }
L_08834b30:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(176));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[13] = ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1764));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(1756), ctx.f[1]);
L_08834b50:;
    { /* nop */ ctx.r[31] = 0x08834b58u; sub_08b3fc6c(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(1728), ctx.f[0]); goto L_08834b74; }
L_08834b60:;
    { /* nop */ ctx.r[31] = 0x08834b68u; sub_08834a78(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(176);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(1756); if (_take) { goto L_08834b30; } }
L_08834b74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08834b84(PspCpuContext& ctx) {
L_08834b84:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x721a0000u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[5] = ctx.r[5] | 0xeda8u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08834bbcu; sub_088c98e8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[3] = ctx.r[29] + 0u; goto L_08834bd4; }
L_08834bcc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[20]);
L_08834bd4:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08834bcc; } }
    ctx.r[5] = 0x96160000u;
    ctx.r[5] = ctx.r[5] | 0x99b1u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + uint32_t(10); ctx.r[31] = 0x08834bfcu; sub_088c98e8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[3] = ctx.r[29] + 0u; goto L_08834c14; }
L_08834c0c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    g_mem->writef32(ctx.r[2] + uint32_t(128), ctx.f[20]);
L_08834c14:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08834c0c; } }
    ctx.r[5] = 0xa1ec0000u;
    ctx.r[5] = ctx.r[5] | 0xc595u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + uint32_t(10); ctx.r[31] = 0x08834c3cu; sub_088c98e8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[3] = ctx.r[29] + 0u; goto L_08834c54; }
L_08834c4c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    g_mem->writef32(ctx.r[2] + uint32_t(176), ctx.f[20]);
L_08834c54:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08834c4c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(176)); goto L_08834c78; }
L_08834c6c:;
    { /* nop */ ctx.r[31] = 0x08834c74u; goto L_08834b84; }
L_08834c74:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
L_08834c78:;
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08834c6c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x08834c74u: goto L_08834c74; default: return; } }
}

void sub_08834ca0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_08834cc8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[2] = 0xc78f0000u;
    ctx.r[2] = ctx.r[2] | 0xe830u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08834d08; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(764));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08834d08; } }
    { /* nop */ ctx.r[31] = 0x08834d08u; sub_08834b84(ctx); }
L_08834d08:;
    ctx.r[2] = 0u + uint32_t(60);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08834cc8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08834d30(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1768));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08834d50; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(188));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(1772), 0u); goto L_08834d50; }
L_08834d50:;
    { /* nop */ return; }
}

void sub_08834d58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1732));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(1140));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(216));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08834df4; } }
    { /* nop */ ctx.r[31] = 0x08834da4u; sub_08b55240(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08834df8; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08834df8; } }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(216));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1732));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1140));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08834df4; } }
    { g_mem->writef32(ctx.r[16] + uint32_t(1732), ctx.f[1]); goto L_08834df8; }
L_08834df4:;
    ctx.r[2] = 0u + 0u;
L_08834df8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08834e10(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(92), 0u);
    ctx.r[2] = ctx.r[4] + uint32_t(208);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(208));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[3] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6468));
    ctx.f[2] = std::fabs(ctx.f[3]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08834eb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1768));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1084));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08834eb0; } }
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64)); if (_take) { goto L_08834ea0; } }
    { ctx.f[0] = ctx.f[0] + ctx.f[1]; goto L_08834ea4; }
L_08834ea0:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
L_08834ea4:;
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    g_mem->writef32(ctx.r[4] + uint32_t(1728), ctx.f[0]);
L_08834eb0:;
    { /* nop */ return; }
}

void sub_08834eb8(PspCpuContext& ctx) {
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6472));
    ctx.f[12] = ctx.f[12] - ctx.f[4];
    ctx.f[1] = std::fabs(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1768)); goto L_08834f14; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08834ef8; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(6476)); goto L_08834f00; }
L_08834ef8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(6480));
L_08834f00:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6484));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[12] = ctx.f[2] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1768));
L_08834f14:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1084));
    ctx.f[2] = std::fabs(ctx.f[12]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = ctx.f[12]; if (_take) { goto L_08834f54; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = ctx.f[1]; if (_take) { goto L_08834f54; } }
    ctx.f[3] = -ctx.f[1];
L_08834f54:;
    ctx.f[0] = ctx.f[4] + ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(1728), ctx.f[0]); return; }
}

void sub_08834f64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[3] = ctx.r[4] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1772));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08834fac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1768));
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(1728)); goto L_08835000; }
L_08834fac:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x08834fccu; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6488));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08834ff8; } }
    { /* nop */ ctx.r[31] = 0x08834ff0u; sub_08834e10(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(64)); goto L_0883500c; }
L_08834ff8:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(1728));
    ctx.r[4] = ctx.r[17] + 0u;
L_08835000:;
    { /* nop */ ctx.r[31] = 0x08835008u; sub_08834eb8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(64));
L_0883500c:;
    { ctx.r[16] = ctx.r[17] + uint32_t(1744); ctx.r[31] = 0x08835014u; sub_08b3f404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.f[20] = ctx.f[0];
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    { g_mem->writef32(ctx.r[17] + uint32_t(1744), ctx.f[0]); ctx.r[31] = 0x08835028u; sub_08b3f5e0(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(1724));
    ctx.f[20] = ctx.f[20] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(1744), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08835064(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_0883517c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1788));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[16] + uint32_t(1788); if (_take) { goto L_088350b4; } }
    { /* nop */ ctx.r[31] = 0x088350acu; sub_088fdc30(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088350c0; }
L_088350b4:;
    { /* nop */ ctx.r[31] = 0x088350bcu; sub_088fdc24(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
L_088350c0:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[20] = ctx.r[2] + uint32_t(-22344);
    ctx.r[17] = ctx.r[16] + 0u;
L_088350cc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(764));
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[17] + uint32_t(764); if (_take) { goto L_08835164; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(-4));
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_08835140; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08835120; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1140));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(216));
    { ctx.f[12] = ctx.f[0] - ctx.f[12]; ctx.r[31] = 0x08835114u; sub_0882bc14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
L_08835120:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(764));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(116)); ctx.r[31] = 0x0883513cu; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_08835140:;
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08835164; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x08835164u; sub_088cbbc0(ctx); }
L_08835164:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[20] = ctx.r[20] + uint32_t(8);
    ctx.r[2] = ctx.r[2] + uint32_t(-22304);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088350cc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_0883517c:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883519c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[20] = ctx.r[17] + uint32_t(1788);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[3] = (ctx.r[3] & ~0x400000u) | ((0u & 0x1u) << 22);
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(412), ctx.r[3]); ctx.r[31] = 0x088351d8u; sub_08b57ebc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1788));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436));
    ctx.r[3] = ctx.r[2] & 0x0020u;
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[17] + uint32_t(1788), ctx.r[2]); if (_take) { goto L_08835200; } }
    { /* nop */ ctx.r[31] = 0x088351f8u; sub_088fd46c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1784)); goto L_08835210; }
L_08835200:;
    { /* nop */ ctx.r[31] = 0x08835208u; sub_088fcb6c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1048), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1784));
L_08835210:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = ctx.r[17] + 0u; if (_take) { goto L_08835228; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08835220u; sub_08aa413c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1784), 0u);
    ctx.r[18] = ctx.r[17] + 0u;
L_08835228:;
    ctx.r[19] = 0u + 0u;
L_0883522c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(764));
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088352b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x08835250u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(764));
    ctx.r[5] = 0xb9560000u;
    ctx.r[5] = ctx.r[5] | 0x16b6u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08835264u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(764));
    ctx.r[5] = 0x4bd10000u;
    ctx.r[5] = ctx.r[5] | 0x9a03u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08835278u; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08835288u; sub_0885ea80(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_088352b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(764));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088352a0u; sub_0885ea80(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088352b0u; sub_088cbbc0(ctx); }
L_088352b0:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_0883522c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1776)); goto L_088352e8; }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088352e4u; sub_0892c608(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1776));
L_088352e8:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(1768), 0u); goto L_08835300; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1780));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088352fcu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(1768), 0u);
L_08835300:;
    g_mem->write32(ctx.r[17] + uint32_t(1716), 0u);
    g_mem->write32(ctx.r[20] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08835328(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1788));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08835340; } }
    { /* nop */ sub_0883519c(ctx); return; }
L_08835340:;
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[5]); return; }
}

void sub_08835348(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08835360u; sub_0891c50c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1740));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6492));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(1736), ctx.r[3]);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6496));
    ctx.r[2] = 0u + uint32_t(7);
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(1712), ctx.f[0]);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->writef32(ctx.r[16] + uint32_t(1720), ctx.f[0]); if (_take) { goto L_088353b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32)); goto L_088353bc; }
L_088353b0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(36));
L_088353bc:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1716));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1720)); goto L_088353e8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(52)); goto L_088353ec; }
L_088353e8:;
    ctx.f[0] = ctx.f[2] / ctx.f[0];
L_088353ec:;
    g_mem->writef32(ctx.r[16] + uint32_t(1724), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08835400(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[16] + 0u; ctx.r[31] = 0x08835424u; sub_08b57ed8(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(1744);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    g_mem->write32(ctx.r[16] + uint32_t(1744), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1712), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1716), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1736), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(188));
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1772), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0883546cu; g_hle->dispatchCall(ctx, _tgt); }
L_0883546c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[6] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[2] = 0xc78f0000u;
    ctx.r[2] = ctx.r[2] | 0xe830u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_088354d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(764));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_088354d8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(40));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1304));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x088354b0u; sub_08834b84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(764));
    ctx.r[5] = 0x9f790000u;
    ctx.r[5] = ctx.r[5] | 0x558fu;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088354c4u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(764));
    ctx.r[5] = 0x0fdb0000u;
    ctx.r[5] = ctx.r[5] | 0xa924u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088354d8u; sub_088cbbc0(ctx); }
L_088354d8:;
    ctx.r[2] = 0u + uint32_t(60);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_0883546c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.r[2] = 0x4c6b0000u;
    ctx.r[2] = ctx.r[2] | 0x3fe3u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768)); goto L_08835520; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(408));
    ctx.r[6] = 0x00400000u;
    ctx.r[5] = ctx.r[3] | ctx.r[6];
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
L_08835520:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(124));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(1784), 0u); goto L_08835570; }
    { g_mem->write32(ctx.r[16] + uint32_t(1784), 0u); ctx.r[31] = 0x0883553cu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[7] = ctx.r[16] + uint32_t(1784);
    ctx.r[6] = ctx.r[16] + uint32_t(40);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(124));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d7398(ctx); return; }
L_08835570:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08835588(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1140));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(216));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088356bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < uint32_t(11)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088356c0; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[2] = ctx.r[3] & 0x011du;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_0883561c; }
    ctx.r[2] = ctx.r[3] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088356c0; } }
    { /* nop */ ctx.r[31] = 0x0883560cu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08835618u; sub_0881deb0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_0883561c:;
    ctx.r[2] = 0u + uint32_t(8);
    if (ctx.r[4] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0883563c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(264));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088356c0; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_0883563c:;
    ctx.r[2] = ctx.r[4] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(208));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_088356c0; } }
    g_mem->write32(ctx.r[16] + uint32_t(1768), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1788)); if (_take) { goto L_0883568c; } }
    ctx.r[2] = ctx.r[3] | 0x0020u;
    g_mem->write32(ctx.r[16] + uint32_t(1788), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(1048), ctx.r[2]); ctx.r[31] = 0x08835684u; sub_08835400(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088356ac; }
L_0883568c:;
    ctx.r[3] = (ctx.r[3] & ~0x20u) | ((0u & 0x1u) << 5);
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(1788), ctx.r[3]); ctx.r[31] = 0x0883569cu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(19); ctx.r[31] = 0x088356a8u; sub_0881deb0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_088356ac:;
    g_mem->write32(ctx.r[16] + uint32_t(1780), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(1776), ctx.r[19]);
    { g_mem->write32(ctx.r[16] + uint32_t(1732), 0u); goto L_088356c0; }
L_088356bc:;
    ctx.r[2] = 0u + 0u;
L_088356c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088356dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088357e0; } }
    g_mem->write32(ctx.r[16] + uint32_t(1736), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(1768), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(124));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(1784), 0u); goto L_0883574c; }
    { g_mem->write32(ctx.r[16] + uint32_t(1784), 0u); ctx.r[31] = 0x08835724u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[6] = ctx.r[16] + uint32_t(40);
    ctx.r[7] = ctx.r[16] + uint32_t(1784);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(124)); ctx.r[31] = 0x08835744u; sub_088d7398(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768)); goto L_08835750; }
L_0883574c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
L_08835750:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(408));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.r[2] = 0x4c6b0000u;
    ctx.r[2] = ctx.r[2] | 0x3fe3u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(412)); if (_take) { goto L_08835780; } }
    ctx.r[4] = 0x00400000u;
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[3] = ctx.r[7] | ctx.r[4]; goto L_0883578c; }
L_08835780:;
    ctx.r[3] = ctx.r[7] + 0u;
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[3] = (ctx.r[3] & ~0x400000u) | ((0u & 0x1u) << 22);
L_0883578c:;
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1732));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1776));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(216));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(1732), ctx.f[1]); if (_take) { goto L_088357c4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1780));
    { uint32_t _tgt = ctx.r[3]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088357c4u; g_hle->dispatchCall(ctx, _tgt); }
L_088357c4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1768));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(40)); ctx.r[31] = 0x088357dcu; sub_08834ca0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
L_088357e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088357f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + uint32_t(1788);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1788));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); if (_take) { goto L_08835840; } }
    { /* nop */ ctx.r[31] = 0x08835838u; sub_088fdc30(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_0883584c; }
L_08835840:;
    { /* nop */ ctx.r[31] = 0x08835848u; sub_088fdc24(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_0883584c:;
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[19] & 0x4000u; if (_take) { goto L_088358b4; } }
    ctx.r[18] = ctx.r[17] + 0u;
    ctx.r[20] = 0u + 0u;
L_08835860:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08835870u; sub_0885ea64(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_088358a4; }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(764));
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_088358a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08835890u; sub_0885ea64(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088358a0u; sub_088cbbc0(ctx); }
L_088358a0:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_088358a4:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08835860; } }
    ctx.r[2] = ctx.r[19] & 0x4000u;
L_088358b4:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08835918; }
    ctx.r[18] = ctx.r[17] + 0u;
    ctx.r[19] = 0u + 0u;
L_088358c4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088358d4u; sub_0885ea80(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08835908; }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(764));
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_08835904; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088358f4u; sub_0885ea80(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08835904u; sub_088cbbc0(ctx); }
L_08835904:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08835908:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_088358c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_08835918:;
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1736)); goto L_0883597c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(220));
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1736)); goto L_0883597c; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1140));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[12] = ctx.f[1] - ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_08835970; } }
    { g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]); goto L_08835978; }
L_08835970:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835978u; sub_0882bc14(ctx); }
L_08835978:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1736));
L_0883597c:;
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(11)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768)); goto L_088359ac; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22308);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088359a8u: goto L_088359a8; case 0x08835a88u: goto L_08835a88; case 0x08835ad4u: goto L_08835ad4; case 0x08835adcu: goto L_08835adc; case 0x08835b68u: goto L_08835b68; case 0x08835b98u: goto L_08835b98; case 0x08835c50u: goto L_08835c50; case 0x08835cfcu: goto L_08835cfc; case 0x08835ed4u: goto L_08835ed4; case 0x08835fb8u: goto L_08835fb8; case 0x08836070u: goto L_08836070; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088359a8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
L_088359ac:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088359b4u; sub_0885ea4c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1768)); goto L_08835a60; }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08830000u; if (_take) { goto L_08835a28; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0xbcf00000u;
    ctx.r[5] = ctx.r[5] | 0x6440u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x088359e8u; sub_088cd404(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08835a08u; sub_0885ea34(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + uint32_t(21320);
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x08835a20u; sub_0881eebc(ctx); }
    { /* nop */ goto L_08835ec4; }
L_08835a28:;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x08835a30u; sub_0885ea4c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(21320);
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08835a48u; sub_0881ee58(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_08836124; } }
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]); goto L_08835ec4; }
L_08835a60:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08835a80; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08835a74u; sub_0885ea58(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(6); goto L_08835a80; }
    ctx.r[2] = 0u + uint32_t(4);
L_08835a80:;
    { g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]); goto L_08835ec4; }
L_08835a88:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835a90u; sub_08835064(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1712));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(1712), ctx.f[0]); if (_take) { goto L_08835ad4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08835abcu; sub_0885ea58(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(6); goto L_08835ac8; }
    ctx.r[2] = 0u + uint32_t(4);
L_08835ac8:;
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835ad4u; sub_088357f4(ctx); }
L_08835ad4:;
    { ctx.r[19] = 0u + uint32_t(1); goto L_0883613c; }
L_08835adc:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08830000u; if (_take) { goto L_08835b38; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0xbcf00000u;
    ctx.r[5] = ctx.r[5] | 0x6440u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[19] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08835b0cu; sub_088cd404(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[3] = 0u + uint32_t(11);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[3]);
    ctx.r[7] = ctx.r[18] + uint32_t(21320);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]);
    ctx.r[8] = ctx.r[17] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08835c08; }
L_08835b38:;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = ctx.r[18] + uint32_t(21320);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08835b50u; sub_0881ee58(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_08836124; } }
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[19] = 0u + uint32_t(1);
    { ctx.r[2] = 0u + uint32_t(3); goto L_08836068; }
L_08835b68:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835b70u; sub_08835064(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1712));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(1712), ctx.f[0]); if (_take) { goto L_08835ad4; } }
    { ctx.r[2] = 0u + uint32_t(6); goto L_08835ac8; }
L_08835b98:;
    g_mem->write32(ctx.r[17] + uint32_t(1716), 0u);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835ba4u; sub_08834f64(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08830000u; if (_take) { goto L_08835c18; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0xbcf00000u;
    ctx.r[5] = ctx.r[5] | 0x6440u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[19] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08835bd4u; sub_088cd404(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08835bf4u; sub_0885ea58(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
L_08835bf8:;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + uint32_t(21320);
    ctx.r[8] = ctx.r[17] + 0u;
L_08835c08:;
    { /* nop */ ctx.r[31] = 0x08835c10u; sub_0881eebc(ctx); }
    { /* nop */ goto L_0883613c; }
L_08835c18:;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x08835c20u; sub_0885ea58(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(21320);
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08835c38u; sub_0881ee58(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_08836124; } }
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[19] = 0u + uint32_t(1);
    { ctx.r[2] = 0u + uint32_t(5); goto L_08836068; }
L_08835c50:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835c58u; sub_08835064(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1716));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[17] + uint32_t(1716), ctx.f[0]); ctx.r[31] = 0x08835c70u; sub_08834f64(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1772));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1716)); if (_take) { goto L_08835cb8; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + uint32_t(9); goto L_08835cac; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835ca4u; sub_08834a8c(ctx); }
    { ctx.r[2] = 0u + uint32_t(6); goto L_08835ac8; }
L_08835cac:;
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(1716), 0u); goto L_0883621c; }
L_08835cb8:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_0883613c; } }
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(1716), ctx.f[0]);
    { g_mem->write32(ctx.r[17] + uint32_t(1772), 0u); ctx.r[31] = 0x08835ce4u; sub_08834a8c(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835cf4u; sub_088357f4(ctx); }
    { /* nop */ goto L_0883613c; }
L_08835cfc:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1716)); goto L_08835d6c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[5] = 0xbcf00000u;
    ctx.r[5] = ctx.r[5] | 0x6440u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08835d28u; sub_088cd404(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08835d48u; sub_0885ea34(ctx); }
    ctx.r[7] = 0x08830000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(21320);
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x08835d64u; sub_0881eebc(ctx); }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(708))))); goto L_08835ebc; }
L_08835d6c:;
    ctx.f[3] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768)); if (_take) { goto L_08835e1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(24)); if (_take) { goto L_08835e14; } }
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.fcr31 = (ctx.f[2] == ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c00000u; if (_take) { goto L_08835db8; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(6500)); goto L_08835dd4; }
L_08835db8:;
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(6500));
    ctx.f[2] = ctx.f[0] / ctx.f[2];
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = ctx.f[1]; goto L_08835dd4; }
L_08835dd4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6504));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[3] == ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = ctx.f[0] + ctx.f[1]; if (_take) { goto L_08835e0c; } }
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    { g_mem->writef32(ctx.r[17] + uint32_t(1716), ctx.f[0]); goto L_08835e18; }
L_08835e0c:;
    { g_mem->writef32(ctx.r[17] + uint32_t(1716), ctx.f[4]); goto L_08835e18; }
L_08835e14:;
    g_mem->writef32(ctx.r[17] + uint32_t(1716), ctx.f[3]);
L_08835e18:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
L_08835e1c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(188));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = u32_to_f32(0u); if (_take) { goto L_08835e6c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768)); goto L_08835e70; }
    { /* nop */ ctx.r[31] = 0x08835e4cu; sub_0885ea34(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08835e64u; sub_0881ee58(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08835ea4; } }
L_08835e6c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
L_08835e70:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08835e78u; sub_0885ea34(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08830000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(21320);
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08835e94u; sub_0881ee58(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_08835eac; } }
    { /* nop */ goto L_08836124; }
L_08835ea4:;
    { g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]); goto L_08835eb8; }
L_08835eac:;
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]);
L_08835eb8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(708)))));
L_08835ebc:;
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[19] = 0u + uint32_t(1); goto L_0883613c; }
L_08835ec4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835eccu; sub_08834a8c(ctx); }
    { ctx.r[19] = 0u + uint32_t(1); goto L_0883613c; }
L_08835ed4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835edcu; sub_08834f64(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + uint32_t(1744); ctx.r[31] = 0x08835ef0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1712));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1716));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(1712), ctx.f[1]);
    { g_mem->writef32(ctx.r[17] + uint32_t(1716), ctx.f[0]); ctx.r[31] = 0x08835f14u; sub_08835064(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(188));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1772)); goto L_08835f40; }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1712));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_08835f58; }
L_08835f40:;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24)); goto L_08835f64; }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_08835f58:;
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08835f90; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
L_08835f64:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_0883613c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1716));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0883613c; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_08835f90:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08835fa0u; sub_088356dc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0883613c; } }
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(1716), 0u); goto L_0883613c; }
L_08835fb8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835fc0u; sub_08834f64(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08835fc8u; sub_088356dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08835fd4u; sub_0885ea40(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08836124; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08830000u; if (_take) { goto L_08836034; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0xbcf00000u;
    ctx.r[5] = ctx.r[5] | 0x6440u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[19] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x0883600cu; sub_088cd404(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1768));
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x0883602cu; sub_0885ea40(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_08835bf8; }
L_08836034:;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x0883603cu; sub_0885ea40(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(21320);
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08836054u; sub_0881ee58(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_08836124; } }
    g_mem->write32(ctx.r[17] + uint32_t(1736), ctx.r[2]);
    ctx.r[19] = 0u + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(10);
L_08836068:;
    { g_mem->write32(ctx.r[17] + uint32_t(1740), ctx.r[2]); goto L_0883613c; }
L_08836070:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08836078u; sub_08834f64(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(708)))));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088360d4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6508));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_088360cc; }
    ctx.r[2] = ctx.r[17] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1724));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(80), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
L_088360cc:;
    { ctx.r[5] = ctx.r[17] + uint32_t(80); goto L_088360e4; }
L_088360d4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088360dcu; sub_088356dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[5] = ctx.r[17] + uint32_t(1744);
L_088360e4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088360f4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1712));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[17] + uint32_t(1712), ctx.f[0]); ctx.r[31] = 0x0883610cu; sub_08835064(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1712));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_0883613c; } }
L_08836124:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0883612cu; sub_08822010(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    if (ctx.r[2] == 0) { ctx.r[5] = 0u; }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088361f4; }
L_0883613c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08836144u; sub_08822010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1768)); if (_take) { goto L_088361a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(208));
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_0883619c; }
    { bool _take = (ctx.r[19] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08836220; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[5] = ctx.r[17] + uint32_t(80);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(92));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(48); g_hle->dispatchCall(ctx, _tgt); return; }
L_0883619c:;
    { ctx.r[5] = 0u + uint32_t(3); goto L_088361f4; }
L_088361a4:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(208));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088361f0; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08836220; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(48); g_hle->dispatchCall(ctx, _tgt); return; }
L_088361f0:;
    ctx.r[5] = 0u + 0u;
L_088361f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08835328(ctx); return; }
L_0883621c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08836220:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[4] + uint32_t(1868), ctx.r[2]); return; }
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[5] + uint32_t(1868), ctx.r[2]); return; }
}

void sub_0883625c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1876), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(1872), 0u); return; }
}

void sub_0883626c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088362d4; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(21);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_088362d4; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_088362d4; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = 0u + 0u; goto L_088362d8; }
    g_mem->write32(ctx.r[4] + uint32_t(1876), ctx.r[5]);
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12)); ctx.r[31] = 0x088362acu; sub_088c9b34(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[16] + uint32_t(1872), ctx.r[4]); ctx.r[31] = 0x088362b8u; sub_088cad70(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088362c0u; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(21); ctx.r[31] = 0x088362ccu; sub_0881deb0(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088362d8; }
L_088362d4:;
    ctx.r[2] = 0u + 0u;
L_088362d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088362e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1876));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08836310; } }
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[4] + uint32_t(1868), ctx.r[2]); goto L_08836354; }
L_08836310:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(1868), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0883632cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6516));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1876));
    g_mem->writef32(ctx.r[16] + uint32_t(1884), ctx.f[0]);
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(104));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.f[13] = -ctx.f[13];
    { ctx.f[12] = -ctx.f[12]; ctx.r[31] = 0x08836350u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(1888), ctx.f[0]);
L_08836354:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08836364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1868));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(1876)); if (_take) { goto L_088363a8; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88)); if (_take) { goto L_0883687c; } }
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]); goto L_08836780; }
L_088363a8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(376));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088363cc; }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088363c8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08836790; } }
L_088363c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_088363cc:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(112));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(104));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(704));
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(696));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[5] = ctx.r[29] + uint32_t(60);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]); ctx.r[31] = 0x08836418u; sub_0887852c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x0883642cu; sub_08878008(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]); ctx.r[31] = 0x08836464u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(684));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_088364b4; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); goto L_088364dc; }
L_088364b4:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-22264);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22264));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
L_088364dc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088364ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[16] + 0u; goto L_0883669c; }
L_088364f8:;
    if (ctx.r[3] == ctx.r[4]) { g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[2]); goto L_08836500; }
L_08836500:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(704));
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(696));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(684));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]); ctx.r[31] = 0x08836554u; sub_0887852c(ctx); }
    ctx.f[22] = ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1884));
    ctx.f[2] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[2] = std::fabs(ctx.f[2]); if (_take) { goto L_0883658c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6520));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(136)); goto L_08836598; }
L_0883658c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(6524));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(136));
L_08836598:;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.f[2] = -ctx.f[2]; goto L_088365a4; }
L_088365a4:;
    ctx.f[20] = ctx.f[22] + ctx.f[2];
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088365b0u; sub_08b57ee8(ctx); }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = ctx.f[20]; if (_take) { goto L_088367a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088367a4; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088365d4u; sub_08b57ee8(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088365e8u; sub_08878008(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + uint32_t(60);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[3]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[1]); ctx.r[31] = 0x08836620u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(684));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[29] + uint32_t(36), 0u); goto L_08836668; }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]); goto L_08836670; }
L_08836668:;
    g_mem->write32(ctx.r[29] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
L_08836670:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(36); ctx.r[31] = 0x08836684u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1888));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08836694u; sub_08821e6c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
L_0883669c:;
    ctx.r[5] = 0u + uint32_t(114);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088366acu; sub_0881ee58(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88)); goto L_0883687c; }
L_088366b4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_0883684c; } }
    { ctx.r[2] = 0u + uint32_t(3); goto L_08836744; }
L_088366cc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6528));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136)); goto L_08836750; }
    ctx.r[2] = ctx.r[16] + uint32_t(40);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6532));
    ctx.f[5] = ctx.f[4] + ctx.f[6];
    ctx.f[1] = ctx.f[2] + ctx.f[6];
    ctx.f[0] = ctx.f[3] + ctx.f[0];
    ctx.r[4] = ctx.r[29] + uint32_t(60);
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[6] = 0u + uint32_t(18);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[4]); ctx.r[31] = 0x08836738u; sub_088a6c74(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136)); goto L_08836750; }
    ctx.r[2] = 0u + uint32_t(3);
L_08836744:;
    { g_mem->write32(ctx.r[16] + uint32_t(1868), ctx.r[2]); goto L_08836878; }
L_0883674c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
L_08836750:;
    { bool _take = (ctx.r[2] != 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_08836764; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(115); goto L_0883676c; }
L_08836764:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(116);
L_0883676c:;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08836778u; sub_0881ee58(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(1884), ctx.f[22]); goto L_08836878; }
L_08836780:;
    g_mem->write32(ctx.r[16] + uint32_t(1876), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(1872), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(136), 0u); goto L_08836878; }
L_08836790:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[17] + uint32_t(104); if (_take) { goto L_088364f8; } }
    { g_mem->write32(ctx.r[16] + uint32_t(136), 0u); goto L_08836500; }
L_088367a0:;
    ctx.r[6] = 0u + 0u;
L_088367a4:;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088367b0u; sub_08878008(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]); ctx.r[31] = 0x088367e8u; sub_0891b584(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(36); ctx.r[31] = 0x08836824u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1888));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08836834u; sub_08821e6c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08836840u; sub_08877d08(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[6] = u32_to_f32(0u); if (_take) { goto L_088366b4; } }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
L_0883684c:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(136));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[2] = ctx.f[2] + ctx.f[0]; if (_take) { goto L_0883674c; } }
    { ctx.r[2] = 0x08c00000u; goto L_088366cc; }
L_08836878:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
L_0883687c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_08836898(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] ^ 0x0005u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_088368a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088368e4; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0883692c; } }
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[5] = 0u + 0u; goto L_0883692c; }
    { /* nop */ goto L_08836914; }
L_088368e4:;
    { /* nop */ ctx.r[31] = 0x088368ecu; sub_08b57f5c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0883692c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1416)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08836910; } }
    { /* nop */ ctx.r[31] = 0x08836908u; sub_08820a14(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[5] = 0u + 0u; goto L_0883692c; }
L_08836910:;
    ctx.r[4] = ctx.r[16] + 0u;
L_08836914:;
    { /* nop */ ctx.r[31] = 0x0883691cu; sub_0881de30(ctx); }
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08836928u; sub_0881deb0(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
L_0883692c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08836940(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08836958u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6536));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1836));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->write32(ctx.r[16] + uint32_t(1832), ctx.r[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(1828), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08836980(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(1844);
    g_mem->write32(ctx.r[4] + uint32_t(1856), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(84);
    g_mem->write32(ctx.r[4] + uint32_t(1840), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(1860), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1844), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1828), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1864), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(1832), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(1836), 0u); return; }
}

void sub_088369b4(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); sub_088fd46c(ctx); return; }
}

void sub_088369bc(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1836));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088369d0; } }
    g_mem->write32(ctx.r[4] + uint32_t(1832), ctx.r[2]);
L_088369d0:;
    { /* nop */ return; }
}

void sub_088369d8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1864));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] + uint32_t(208); if (_take) { goto L_088369ec; } }
    { g_mem->write32(ctx.r[4] + uint32_t(1860), 0u); return; }
L_088369ec:;
    g_mem->write32(ctx.r[4] + uint32_t(92), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(208));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(552));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1084));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6540));
    ctx.f[1] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08836a7c; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64)); if (_take) { goto L_08836a68; } }
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    { ctx.r[2] = 0u + uint32_t(86); goto L_08836a70; }
L_08836a68:;
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[2] = 0u + uint32_t(87);
L_08836a70:;
    g_mem->write32(ctx.r[4] + uint32_t(1840), ctx.r[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[0]); goto L_08836a98; }
L_08836a7c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6544));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0)); goto L_08836a9c; }
    ctx.r[2] = 0u + uint32_t(85);
    g_mem->write32(ctx.r[4] + uint32_t(1840), ctx.r[2]);
L_08836a98:;
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
L_08836a9c:;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.f[4] = ctx.f[1] * ctx.f[1];
    ctx.f[5] = ctx.f[3] * ctx.f[3];
    ctx.r[2] = ctx.r[4] + uint32_t(240);
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(240));
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[3] = ctx.f[3] * ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6548));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6552));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[4] + uint32_t(1860), ctx.f[0]); return; }
}

void sub_08836b04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1276));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[16] + uint32_t(1844); if (_take) { goto L_08836c28; } }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08836b30u; sub_088837a0(ctx); }
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(1844));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1848));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[5] * ctx.f[7];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1852));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1276));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(1856), ctx.f[3]);
    ctx.f[3] = ctx.f[3] * ctx.f[8];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[7] = ctx.f[7] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[20] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[20] = ctx.f[0]; goto L_08836bb4; }
L_08836bb4:;
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08836bbcu; sub_0891b584(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1856));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[3]; goto L_08836be0; }
L_08836be0:;
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[5]);
    { g_mem->writef32(ctx.r[16] + uint32_t(1844), ctx.f[4]); goto L_08836c74; }
L_08836c28:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08836c30u; sub_0891b584(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1856));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[4] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[3] = ctx.f[4]; goto L_08836c54; }
L_08836c54:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1844));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(1844), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
L_08836c74:;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1832));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_08836ca8; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22252);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08836cecu: goto L_08836cec; case 0x08836d30u: goto L_08836d30; case 0x08836d68u: goto L_08836d68; case 0x08836db4u: goto L_08836db4; case 0x08836df0u: goto L_08836df0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08836ca8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(96));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(1844); ctx.r[31] = 0x08836cb8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08830000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(26944);
    ctx.r[5] = 0u + uint32_t(84);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08836cd4u; sub_0881ee58(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_08836dec; }
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[16] + uint32_t(1832), ctx.r[2]);
    { ctx.r[2] = 0u + uint32_t(1); goto L_08836dac; }
L_08836cec:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(96));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(1844); ctx.r[31] = 0x08836d00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1828));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1828), ctx.f[0]); if (_take) { goto L_08836df0; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(1836), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(1832), ctx.r[2]); goto L_08836df0; }
L_08836d30:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(96));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(1844); ctx.r[31] = 0x08836d44u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1840));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08830000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(26944);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08836d60u; sub_0881ee58(ctx); }
    { /* nop */ goto L_08836df0; }
L_08836d68:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(80); ctx.r[31] = 0x08836d7cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08830000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(26944);
    ctx.r[5] = 0u + uint32_t(88);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08836d98u; sub_0881ee58(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08836dec; } }
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[16] + uint32_t(1832), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(4);
L_08836dac:;
    { g_mem->write32(ctx.r[16] + uint32_t(1836), ctx.r[2]); goto L_08836df0; }
L_08836db4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(80); ctx.r[31] = 0x08836dc8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1828));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1828), ctx.f[0]); if (_take) { goto L_08836df0; } }
    ctx.r[2] = 0u + uint32_t(3);
L_08836dec:;
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
L_08836df0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08836df8u; sub_08822010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08836e04; } }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
L_08836e04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08836e1c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] ^ 0x0012u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08836e2c(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(1896), ctx.r[5]); return; }
}

void sub_08836e34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1920));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08836e90; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1924));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08836e94; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1928));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08836f7c; } }
L_08836e90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_08836e94:;
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08836f78; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(76));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[16] + uint32_t(240); if (_take) { goto L_08836f74; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[2] = -ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(88));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + 0u; goto L_08836f78; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08836f28u; sub_0881de30(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[16] + uint32_t(1908);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[16] + uint32_t(1920);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = 0u + uint32_t(18);
    g_mem->writef32(ctx.r[16] + uint32_t(1908), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(1920), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x08836f6cu; sub_0881deb0(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08836f78; }
L_08836f74:;
    ctx.r[2] = 0u + 0u;
L_08836f78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08836f7c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08836f8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08836fb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088fd46c(ctx); return; }
}

void sub_08836fc4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(1920);
    g_mem->write32(ctx.r[4] + uint32_t(1920), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(4), 0u); return; }
}

void sub_08836fd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08836ff0u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6556));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(1892)));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->write16(ctx.r[16] + uint32_t(1894), uint16_t(ctx.r[3]));
    g_mem->writef32(ctx.r[16] + uint32_t(1900), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08837018(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(210);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(1900));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1084));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(1894)))));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { bool _take = (ctx.r[3] == ctx.r[17]); g_mem->writef32(ctx.r[4] + uint32_t(1900), ctx.f[0]); if (_take) { goto L_08837108; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 211) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[17] = 0u + uint32_t(400); goto L_08837074; }
    ctx.r[2] = 0u + uint32_t(100);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(200); if (_take) { goto L_08837094; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0883730c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36)); goto L_088370d8; }
L_08837074:;
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.r[18] = 0u + uint32_t(500); if (_take) { goto L_08837228; } }
    { bool _take = (ctx.r[3] == ctx.r[18]); ctx.r[2] = 0u + uint32_t(300); if (_take) { goto L_088372a0; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0883730c; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(1904)); goto L_08837170; }
L_08837094:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088370a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08830000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(28632);
    ctx.r[5] = 0u + uint32_t(19);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088370c4u; sub_0881ee58(ctx); }
    ctx.r[2] = 0u + uint32_t(101);
    g_mem->write16(ctx.r[16] + uint32_t(1894), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(200);
    { g_mem->write16(ctx.r[16] + uint32_t(1892), uint16_t(ctx.r[2])); goto L_08837308; }
L_088370d8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088370e8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1900));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write16(ctx.r[16] + uint32_t(1894), uint16_t(ctx.r[17])); goto L_08837308; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0883730c; }
L_08837108:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0883711cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1896));
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_08837140; } }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1916));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(1908)); ctx.r[31] = 0x08837134u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0u + uint32_t(400);
    { g_mem->write16(ctx.r[16] + uint32_t(1894), uint16_t(ctx.r[2])); goto L_088371ac; }
L_08837140:;
    ctx.r[6] = 0x08830000u;
    ctx.r[6] = ctx.r[6] + uint32_t(28632);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08837158u; sub_0881ee58(ctx); }
    ctx.r[2] = 0u + uint32_t(101);
    g_mem->write16(ctx.r[16] + uint32_t(1894), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(300);
    g_mem->write16(ctx.r[16] + uint32_t(1892), uint16_t(ctx.r[2]));
    { g_mem->write32(ctx.r[16] + uint32_t(1904), 0u); goto L_08837308; }
L_08837170:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(1904), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08837190u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1896));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088371b4; }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1916));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(1908)); ctx.r[31] = 0x088371a8u; sub_08b3fc6c(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(1894), uint16_t(ctx.r[17]));
L_088371ac:;
    { g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]); goto L_08837308; }
L_088371b4:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1904));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(84));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0883730c; } }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08830000u;
    ctx.r[6] = ctx.r[6] + uint32_t(28632);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(22);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088371e8u; sub_0881ee58(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(408));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(412));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[4] = 0x00020000u;
    ctx.r[2] = ctx.r[6] | ctx.r[4];
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    ctx.r[4] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[7]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(76));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(1908); ctx.r[31] = 0x08837218u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(101);
    g_mem->write16(ctx.r[16] + uint32_t(1894), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[16] + uint32_t(1892), uint16_t(ctx.r[18])); goto L_08837308; }
L_08837228:;
    ctx.r[2] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[5] = 0x00020000u;
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(408));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(412));
    ctx.r[2] = ctx.r[6] | ctx.r[5];
    g_mem->write32(ctx.r[4] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[7]);
    { g_mem->write32(ctx.r[4] + uint32_t(52), 0u); ctx.r[31] = 0x08837254u; sub_0881de30(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(1908);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1908));
    ctx.r[6] = ctx.r[16] + uint32_t(1420);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(72));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->writef32(ctx.r[16] + uint32_t(1432), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    g_mem->writef32(ctx.r[16] + uint32_t(1420), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(1436), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    { g_mem->writef32(ctx.r[16] + uint32_t(1296), ctx.f[0]); goto L_088372f0; }
L_088372a0:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x088372b4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1900));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0883730c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(408));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(412));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x20000u) | ((0u & 0x1u) << 17);
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[3]); ctx.r[31] = 0x088372e8u; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
L_088372f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881deb0(ctx); return; }
L_08837308:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0883730c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08837320(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(100);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write16(ctx.r[4] + uint32_t(1894), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(1900), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x08837350u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1912));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1908));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1916));
    ctx.f[12] = ctx.f[3];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[13] = ctx.f[4]; if (_take) { goto L_0883739c; } }
    ctx.f[12] = -ctx.f[3];
    ctx.f[13] = -ctx.f[4];
L_0883739c:;
    { /* nop */ ctx.r[31] = 0x088373a4u; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(1896), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088373e0; } }
    { /* nop */ ctx.r[31] = 0x088373c4u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d7340(ctx); return; }
L_088373e0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088373ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(65);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0883740cu; sub_08825598(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(208);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919f5c(ctx); return; }
}

void sub_0883742c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(1936), ctx.r[2]); return; }
    { /* nop */ return; }
}

void sub_08837440(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08837464u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(1936), 0u);
    ctx.r[2] = ctx.r[16] + uint32_t(2000);
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(1932), 0u);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(2000));
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1972));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->write32(ctx.r[16] + uint32_t(1940), ctx.r[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(1968), ctx.f[0]); if (_take) { goto L_088374d8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888079c(ctx); return; }
L_088374d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088374e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1936));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0883754c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0883751cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(680)); ctx.r[31] = 0x08837530u; sub_0891b5f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08837544u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
L_0883754c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883755c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1972));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08837574; } }
    { /* nop */ sub_0888079c(ctx); return; }
L_08837574:;
    { /* nop */ return; }
}

void sub_0883757c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1936));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08837790; } }
    { ctx.r[5] = 0u + uint32_t(65); ctx.r[31] = 0x088375bcu; sub_08825598(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.r[6] = ctx.r[16] + uint32_t(144);
    { ctx.r[18] = ctx.r[16] + uint32_t(2000); ctx.r[31] = 0x088375d0u; sub_08919f5c(ctx); }
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(2000));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[3] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.f[5] = ctx.f[2] * ctx.f[2];
    ctx.r[17] = ctx.r[16] + uint32_t(1988);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(648));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(1988));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[23] = ctx.f[0] + ctx.f[5];
    ctx.f[20] = ctx.f[3] - ctx.f[6];
    ctx.f[21] = ctx.f[4] - ctx.f[7];
    ctx.f[22] = ctx.f[2] - ctx.f[8];
    { ctx.f[24] = ctx.f[1] * ctx.f[1]; ctx.r[31] = 0x0883764cu; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1940));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[29] + uint32_t(80); if (_take) { goto L_088376b8; } }
    ctx.f[0] = ctx.f[21] * ctx.f[21];
    ctx.f[1] = ctx.f[20] * ctx.f[20];
    ctx.f[2] = ctx.f[22] * ctx.f[22];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6560));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088376b0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6564));
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088376b0; } }
    ctx.fcr31 = (ctx.f[23] < ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088376bc; }
    ctx.r[2] = 0u + uint32_t(1);
L_088376b0:;
    { g_mem->write32(ctx.r[16] + uint32_t(1936), ctx.r[2]); goto L_08837790; }
L_088376b8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_088376bc:;
    g_mem->write32(ctx.r[16] + uint32_t(1940), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(648));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08837700u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[6]);
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[3] = ctx.r[16] + uint32_t(1976);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[7]);
    ctx.r[4] = ctx.r[16] + uint32_t(2012);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[5]);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1968));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[2] = ctx.f[23] / ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(656));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(660));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6568));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[3];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[6]);
    g_mem->writef32(ctx.r[16] + uint32_t(1976), ctx.f[7]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(2012), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
L_08837790:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_088377c0(PspCpuContext& ctx) {
    ctx.r[6] = 0x08830000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(30684);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[5] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; sub_0889a254(ctx); return; }
}

void sub_088377dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-288);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(284), ctx.f[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(280), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(276), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(272), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(268), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(264), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(260), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(256), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(252), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]); ctx.r[31] = 0x08837844u; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[2]); if (_take) { goto L_08837854; } }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x08837854u; sub_0890ab0c(ctx); }
L_08837854:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0883785cu; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[2]); if (_take) { goto L_0883786c; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0883786cu; sub_0890ab0c(ctx); }
L_0883786c:;
    { /* nop */ ctx.r[31] = 0x08837874u; sub_089243dc(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883787cu; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[2]); if (_take) { goto L_0883788c; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883788cu; sub_0890aacc(ctx); }
L_0883788c:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08837894u; sub_0890b9b0(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(676));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(172)); if (_take) { goto L_088378c4; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24)); goto L_088378bc; }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088378b8u; sub_0890aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
L_088378bc:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(676)); ctx.r[31] = 0x088378c4u; sub_0890ceb0(ctx); }
L_088378c4:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088378ccu; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[2]); if (_take) { goto L_088378dc; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088378dcu; sub_0890ab0c(ctx); }
L_088378dc:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088378e4u; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[2]); if (_take) { goto L_088378f4; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088378f4u; sub_0890aacc(ctx); }
L_088378f4:;
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08837900u; sub_0890ae24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(672));
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[3]);
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(668));
    ctx.f[30] = g_mem->readf32(ctx.r[2] + uint32_t(664));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[4] = ctx.r[21] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6572));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { ctx.f[31] = ctx.f[0] / ctx.f[1]; ctx.r[31] = 0x08837940u; sub_089209e8(ctx); }
    ctx.f[0] = u32_to_f32(ctx.r[21]);
    ctx.r[22] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6576));
    ctx.r[2] = 0x08c00000u;
    ctx.f[26] = g_mem->readf32(ctx.r[2] + uint32_t(6580));
    ctx.f[27] = ctx.f[0] / ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(6584));
    ctx.r[2] = 0x08c00000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(6588));
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(6592));
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(6596));
    ctx.r[7] = ctx.r[19] + uint32_t(1976);
    ctx.r[2] = ctx.r[21] + uint32_t(1);
    ctx.r[6] = ctx.r[19] + uint32_t(1988);
    ctx.r[5] = ctx.r[19] + uint32_t(2000);
    ctx.r[4] = ctx.r[19] + uint32_t(2012);
    ctx.r[3] = ctx.r[22] + 0u;
    ctx.r[8] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[2]); goto L_08837adc; }
L_088379a4:;
    ctx.f[19] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[16] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[18] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[17] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[11] = ctx.f[19] * ctx.f[24];
    ctx.f[7] = ctx.f[20] * ctx.f[24];
    ctx.f[3] = ctx.f[18] * ctx.f[24];
    ctx.f[2] = ctx.f[19] * ctx.f[26];
    ctx.f[1] = ctx.f[20] * ctx.f[26];
    ctx.f[0] = ctx.f[18] * ctx.f[26];
    ctx.f[6] = ctx.f[16] + ctx.f[16];
    ctx.f[5] = ctx.f[15] + ctx.f[15];
    ctx.f[4] = ctx.f[17] + ctx.f[17];
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = ctx.f[6] + ctx.f[11];
    ctx.f[12] = ctx.f[9] * ctx.f[23];
    ctx.f[11] = ctx.f[9] * ctx.f[25];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[7] = ctx.f[8] * ctx.f[23];
    ctx.f[3] = ctx.f[8] * ctx.f[25];
    ctx.f[13] = ctx.f[10] * ctx.f[25];
    ctx.f[14] = ctx.f[10] * ctx.f[23];
    ctx.f[2] = ctx.f[2] - ctx.f[16];
    ctx.f[1] = ctx.f[1] - ctx.f[15];
    ctx.f[0] = ctx.f[0] - ctx.f[17];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[7] = ctx.f[21] * ctx.f[21];
    ctx.f[1] = ctx.f[1] + ctx.f[11];
    ctx.f[5] = ctx.f[5] + ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[13];
    ctx.f[4] = ctx.f[4] + ctx.f[14];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[6] = ctx.f[6] - ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[5] = ctx.f[5] - ctx.f[11];
    ctx.f[3] = ctx.f[7] * ctx.f[21];
    ctx.f[4] = ctx.f[4] - ctx.f[12];
    ctx.f[1] = ctx.f[1] + ctx.f[11];
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.f[8] = ctx.f[8] - ctx.f[16];
    ctx.f[9] = ctx.f[9] - ctx.f[15];
    ctx.f[4] = ctx.f[4] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[10] = ctx.f[10] - ctx.f[17];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[6] = ctx.f[6] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[7];
    ctx.f[8] = ctx.f[8] * ctx.f[21];
    ctx.f[9] = ctx.f[9] * ctx.f[21];
    ctx.f[10] = ctx.f[10] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[19] = ctx.f[19] + ctx.f[19];
    ctx.f[0] = ctx.f[0] + ctx.f[10];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[9];
    ctx.f[20] = ctx.f[20] + ctx.f[20];
    ctx.f[18] = ctx.f[18] + ctx.f[18];
    ctx.f[2] = ctx.f[2] + ctx.f[19];
    ctx.f[21] = ctx.f[21] + ctx.f[27];
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[18];
    ctx.f[2] = ctx.f[2] * ctx.f[22];
    ctx.f[1] = ctx.f[1] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    g_mem->writef32(ctx.r[3] + uint32_t(-12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(-8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(-4), ctx.f[0]);
L_08837adc:;
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[3] = ctx.r[3] + uint32_t(12);
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[9])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(1); if (_take) { goto L_088379a4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6576));
    ctx.r[30] = 0u + 0u;
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    { ctx.f[15] = ctx.f[12]; ctx.r[31] = 0x08837b0cu; sub_0890b3b8(ctx); }
    { ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(160)); goto L_08837e38; }
L_08837b14:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08837b1cu; sub_0890aee4(ctx); }
    ctx.f[27] = ctx.f[29];
    ctx.f[28] = ctx.f[29];
    ctx.f[26] = ctx.f[29];
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[18] = ctx.r[22] + 0u;
    ctx.r[20] = ctx.r[22] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[23] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x08837b48u; sub_08919cac(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(188)); goto L_08837e20; }
L_08837b50:;
    if (ctx.r[23] == ctx.r[21]) { ctx.f[0] = ctx.f[26] * ctx.f[26]; goto L_08837b80; }
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[26] = ctx.f[5] - ctx.f[3];
    ctx.f[28] = ctx.f[4] - ctx.f[1];
    ctx.f[27] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = ctx.f[26] * ctx.f[26];
L_08837b80:;
    ctx.f[1] = ctx.f[28] * ctx.f[28];
    ctx.f[2] = ctx.f[27] * ctx.f[27];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6600));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08837be4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6576));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[27] = ctx.f[27] * ctx.f[0]; goto L_08837bd4; }
    { /* nop */ ctx.r[31] = 0x08837bd0u; sub_08b408d4(ctx); }
    ctx.f[27] = ctx.f[27] * ctx.f[0];
L_08837bd4:;
    ctx.f[26] = ctx.f[26] * ctx.f[0];
    ctx.f[28] = ctx.f[28] * ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
L_08837be4:;
    ctx.f[1] = ctx.f[28] * ctx.f[0];
    ctx.f[2] = ctx.f[26] * ctx.f[0];
    ctx.f[0] = ctx.f[27] * ctx.f[0];
    ctx.f[20] = ctx.f[1] - ctx.f[27];
    ctx.f[22] = ctx.f[26] - ctx.f[1];
    ctx.f[21] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[20] * ctx.f[20];
    ctx.f[2] = ctx.f[22] * ctx.f[22];
    ctx.f[1] = ctx.f[21] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6600));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[21] * ctx.f[27]; goto L_08837c5c; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6576));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[22] * ctx.f[0]; goto L_08837c50; }
    { /* nop */ ctx.r[31] = 0x08837c4cu; sub_08b408d4(ctx); }
    ctx.f[22] = ctx.f[22] * ctx.f[0];
L_08837c50:;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[1] = ctx.f[21] * ctx.f[27];
L_08837c5c:;
    ctx.f[0] = ctx.f[22] * ctx.f[28];
    ctx.f[2] = ctx.f[20] * ctx.f[27];
    ctx.f[3] = ctx.f[22] * ctx.f[26];
    ctx.f[4] = ctx.f[20] * ctx.f[28];
    ctx.f[25] = ctx.f[1] - ctx.f[0];
    ctx.f[1] = ctx.f[21] * ctx.f[26];
    ctx.f[24] = ctx.f[3] - ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[25] * ctx.f[25];
    ctx.f[23] = ctx.f[4] - ctx.f[1];
    ctx.f[1] = ctx.f[24] * ctx.f[24];
    ctx.f[2] = ctx.f[23] * ctx.f[23];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6600));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[17] = ctx.r[29] + uint32_t(32); if (_take) { goto L_08837ce0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6576));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[23] * ctx.f[0]; goto L_08837cd4; }
    { /* nop */ ctx.r[31] = 0x08837cd0u; sub_08b408d4(ctx); }
    ctx.f[23] = ctx.f[23] * ctx.f[0];
L_08837cd4:;
    ctx.f[25] = ctx.f[25] * ctx.f[0];
    ctx.f[24] = ctx.f[24] * ctx.f[0];
    ctx.r[17] = ctx.r[29] + uint32_t(32);
L_08837ce0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08837ce8u; sub_08919cac(ctx); }
    ctx.f[0] = u32_to_f32(ctx.r[30]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[29] + uint32_t(96);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6604));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.f[1] = ctx.f[31] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[20] = ctx.r[20] + uint32_t(12);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[23]);
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(60), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[27]);
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[28]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[27]); ctx.r[31] = 0x08837d58u; sub_08919e08(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08837d68u; sub_08919f5c(ctx); }
    ctx.f[12] = ctx.f[29];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08837d74u; sub_0890c0f8(ctx); }
    ctx.f[0] = -ctx.f[30];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08837dbcu; sub_0890c230(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6576));
    ctx.f[12] = ctx.f[29];
    ctx.f[13] = ctx.f[0];
    { ctx.f[29] = ctx.f[0] - ctx.f[29]; ctx.r[31] = 0x08837dd4u; sub_0890c0f8(ctx); }
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[5] = ctx.f[5] * ctx.f[30];
    ctx.f[2] = ctx.f[2] * ctx.f[30];
    ctx.f[0] = ctx.f[0] * ctx.f[30];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]); ctx.r[31] = 0x08837e1cu; sub_0890c230(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(188));
L_08837e20:;
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08837b50; } }
    { ctx.r[30] = ctx.r[30] + uint32_t(1); ctx.r[31] = 0x08837e34u; sub_0890c474(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(160));
L_08837e38:;
    ctx.r[2] = (int32_t(ctx.r[30]) < int32_t(ctx.r[9])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[29] = u32_to_f32(0u); goto L_08837b14; }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08837e50u; sub_0890ae24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(164));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24)); goto L_08837e68; }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08837e64u; sub_0890ab0c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
L_08837e68:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(676));
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(176)); if (_take) { goto L_08837e8c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(172));
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08837e8c; } }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08837e88u; sub_0890ab0c(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(176));
L_08837e8c:;
    { bool _take = (ctx.r[9] != 0u); /* nop */ if (_take) { goto L_08837e9c; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08837e9cu; sub_0890ab0c(ctx); }
L_08837e9c:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(184)); if (_take) { goto L_08837eb0; } }
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08837eacu; sub_0892102c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(184));
L_08837eb0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(180)); if (_take) { goto L_08837ec4; } }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x08837ec0u; sub_0890aacc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(180));
L_08837ec4:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08837ed4; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08837ed4u; sub_0890aacc(ctx); }
L_08837ed4:;
    { /* nop */ ctx.r[31] = 0x08837edcu; sub_08924468(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(168));
    { bool _take = (ctx.r[9] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(228)); if (_take) { goto L_08837ef4; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08837ef0u; sub_0890aacc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(228));
L_08837ef4:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(284));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(280));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(276));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(272));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(268));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(264));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(260));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(256));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(252));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(248));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(288); return; }
}

void sub_08837f50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[24]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(31884));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(652));
    { ctx.f[24] = ctx.f[0] * ctx.f[0]; goto L_088380cc; }
L_08837fa0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1972));
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[4] = ctx.r[29] + uint32_t(12); if (_take) { goto L_088380c0; } }
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = ctx.r[17] + uint32_t(240);
    ctx.f[3] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    ctx.f[23] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[24] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]); if (_take) { goto L_088380c0; } }
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(240)); ctx.r[31] = 0x0883801cu; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.f[2] = ctx.f[22] * ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(720));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088380c0; } }
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x0883805cu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.f[2] = ctx.f[22] * ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(716));
    ctx.r[6] = 0u + uint32_t(14);
    ctx.r[7] = 0u + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[8] = 0u + 0u;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[9] = 0u + 0u; if (_take) { goto L_088380c0; } }
    { /* nop */ ctx.r[31] = 0x088380b0u; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088380c0; } }
    ctx.f[24] = ctx.f[23];
    ctx.r[20] = ctx.r[16] + 0u;
L_088380c0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088380c8u; sub_08880710(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_088380cc:;
    ctx.r[18] = ctx.r[16] + uint32_t(28);
    { bool _take = (ctx.r[16] != 0u); ctx.r[19] = ctx.r[17] + uint32_t(40); if (_take) { goto L_08837fa0; } }
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088381a0; } }
    ctx.r[2] = ctx.r[20] + uint32_t(28);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(28));
    ctx.r[16] = ctx.r[17] + uint32_t(1956);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(1956), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x0883810cu; sub_088373ec(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(1944);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(1956));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[5] = 0u + uint32_t(118);
    ctx.r[6] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.r[7] = 0u + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(1932), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(1972), ctx.r[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(1944), ctx.f[0]);
    ctx.f[12] = ctx.f[12] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(644));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(648));
    ctx.f[12] = std::sqrt(ctx.f[12]);
    ctx.f[0] = ctx.f[12] / ctx.f[0];
    ctx.f[12] = ctx.f[12] / ctx.f[1];
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x0883819cu; sub_0881ee58(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_088381a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_088381d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[2] = ctx.r[4] + uint32_t(1956);
    ctx.r[17] = ctx.r[4] + uint32_t(1944);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(1956));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1944));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[6] - ctx.f[1];
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[2] = ctx.f[5] - ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(644));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(1084));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08838280; } }
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(1944), ctx.f[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(1932), 0u); ctx.r[31] = 0x0883826cu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(22); ctx.r[31] = 0x08838278u; sub_0881deb0(ctx); }
    { ctx.r[2] = 0u + 0u; goto L_088383a8; }
L_08838280:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08838288u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(644));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(1944));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.r[5] = 0u + uint32_t(65);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(1944), ctx.f[5]);
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[6]); ctx.r[31] = 0x088382e0u; sub_08825598(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[6] = ctx.r[16] + uint32_t(144); ctx.r[31] = 0x088382f0u; sub_08919f5c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.r[3] = ctx.r[16] + uint32_t(1988);
    ctx.r[4] = ctx.r[16] + uint32_t(2000);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[6] = u32_to_f32(0u);
    ctx.r[7] = ctx.r[16] + uint32_t(1976);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[6] = ctx.r[16] + uint32_t(80);
    ctx.r[8] = ctx.r[16] + uint32_t(2012);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(1944));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(1988), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(2000), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(656));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[3] * ctx.f[6];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[6]);
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(1976), ctx.f[5]);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(2012), ctx.f[4]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[6]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[6]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x088383a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(1);
L_088383a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088383bc(PspCpuContext& ctx) {
    ctx.r[4] = 0x69f00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xbc67u; ctx.r[31] = 0x088383d4u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088383ec; } }
    { /* nop */ ctx.r[31] = 0x088383e8u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(2028), ctx.f[0]);
L_088383ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088383fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[9] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); if (_take) { goto L_08838434; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(6608));
    ctx.r[5] = ctx.r[7] + 0u;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0883842cu; sub_088393d0(ctx); }
    { ctx.f[0] = ctx.f[20]; goto L_08838504; }
L_08838434:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1124));
    ctx.r[2] = 0xeff20000u;
    ctx.r[2] = ctx.r[2] | 0xb709u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_08838580; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x1f8e0000u; if (_take) { goto L_08838494; } }
    ctx.r[2] = 0x90510000u;
    ctx.r[2] = ctx.r[2] | 0x1efeu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_088384e0; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xaf680000u; if (_take) { goto L_08838480; } }
    ctx.r[2] = 0x8be50000u;
    ctx.r[2] = ctx.r[2] | 0x0535u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x8ef20000u; if (_take) { goto L_088384e0; } }
    { ctx.r[2] = ctx.r[2] | 0xa54bu; goto L_088384d0; }
L_08838480:;
    ctx.r[2] = ctx.r[2] | 0x6d29u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xe2010000u; if (_take) { goto L_088384e0; } }
    { ctx.r[2] = ctx.r[2] | 0xc289u; goto L_088384d0; }
L_08838494:;
    ctx.r[2] = ctx.r[2] | 0x916bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_088384e0; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x41d40000u; if (_take) { goto L_088384c0; } }
    ctx.r[2] = 0x16790000u;
    ctx.r[2] = ctx.r[2] | 0x657du;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x18820000u; if (_take) { goto L_088384e0; } }
    { ctx.r[2] = ctx.r[2] | 0x59c4u; goto L_088384d0; }
L_088384c0:;
    ctx.r[2] = ctx.r[2] | 0x5ff8u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x765e0000u; if (_take) { goto L_08838518; } }
    ctx.r[2] = ctx.r[2] | 0x9aefu;
L_088384d0:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088384e0; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6608)); goto L_088385fc; }
L_088384e0:;
    ctx.r[2] = 0x37000000u;
    ctx.r[2] = ctx.r[2] | 0x21c8u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0xb7840000u; if (_take) { goto L_088384fc; } }
    ctx.r[2] = ctx.r[2] | 0x0510u;
    if (ctx.r[5] != ctx.r[2]) { ctx.f[0] = u32_to_f32(0u); goto L_08838510; }
L_088384fc:;
    ctx.r[2] = 0x08c00000u;
L_08838500:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6608));
L_08838504:;
    ctx.r[2] = 0u + uint32_t(1);
L_08838508:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_088385fc; }
L_08838510:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_088385fc; }
L_08838518:;
    ctx.r[2] = 0xc8ff0000u;
    ctx.r[2] = ctx.r[2] | 0xde38u;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[4] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = 0x4dcb0000u;
    ctx.r[2] = ctx.r[2] | 0xdf4du;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(0), 0u); if (_take) { goto L_08838550; } }
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(1080)); goto L_08838554; }
    ctx.r[2] = 0xb7840000u;
    ctx.r[2] = ctx.r[2] | 0x0510u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088385fc; } }
L_08838550:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(1080));
L_08838554:;
    ctx.r[3] = 0x00800000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088385fc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(2032)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08838508; } }
    if (ctx.r[4] != 0u) { ctx.r[2] = 0x08c00000u; goto L_08838500; }
    { ctx.r[2] = 0xb7840000u; goto L_088385ec; }
L_08838580:;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[3] = 0x00400000u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1080));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0xc8ff0000u; if (_take) { goto L_088385f8; } }
    ctx.r[2] = ctx.r[2] | 0xde38u;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = 0x4dcb0000u;
    ctx.r[2] = ctx.r[2] | 0xdf4du;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(2032))))); goto L_088385d0; }
    if (ctx.r[3] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(2032))))); goto L_088385d0; }
    ctx.r[2] = 0xb7840000u;
    ctx.r[2] = ctx.r[2] | 0x0510u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088385fc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(2032)))));
L_088385d0:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088385e0; } }
    { ctx.r[2] = 0u + uint32_t(2); goto L_08838508; }
L_088385e0:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08838500; } }
    ctx.r[2] = 0xb7840000u;
L_088385ec:;
    ctx.r[2] = ctx.r[2] | 0x0510u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08838500; } }
L_088385f8:;
    ctx.f[0] = u32_to_f32(0u);
L_088385fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08838610(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(80); ctx.r[31] = 0x08838634u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1464));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(1084));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(2032)))));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(1464), ctx.f[0]); if (_take) { goto L_088386a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(2028));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1140));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(276));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1140), ctx.f[1]); if (_take) { goto L_088386e0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(460));
    ctx.r[5] = 0x4f8f0000u;
    g_mem->writef32(ctx.r[16] + uint32_t(1140), ctx.f[4]);
    ctx.r[5] = ctx.r[5] | 0x83a6u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(2032), uint8_t(0u)); ctx.r[31] = 0x08838698u; sub_088cbbc0(ctx); }
    { ctx.r[2] = 0x08c00000u; goto L_088386e4; }
L_088386a0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1124));
    ctx.r[2] = 0xeff20000u;
    ctx.r[2] = ctx.r[2] | 0xb709u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x41d40000u; goto L_088386c0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1080));
    { ctx.r[3] = 0x00400000u; goto L_088386d4; }
L_088386c0:;
    ctx.r[2] = ctx.r[2] | 0x5ff8u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088386e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1080));
    ctx.r[3] = 0x00800000u;
L_088386d4:;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(1140), 0u); goto L_088386e0; }
L_088386e0:;
    ctx.r[2] = 0x08c00000u;
L_088386e4:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6612));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1464));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[16] + uint32_t(1464), ctx.f[1]); goto L_088386fc; }
L_088386fc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08838704u; sub_08822010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08838710; } }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
L_08838710:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08838720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1140));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write8(ctx.r[4] + uint32_t(2032), uint8_t(0u)); if (_take) { goto L_088387ac; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1124));
    ctx.r[2] = 0xeff20000u;
    ctx.r[2] = ctx.r[2] | 0xb709u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x41d40000u; goto L_08838770; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1080));
    { ctx.r[3] = 0x00400000u; goto L_08838784; }
L_08838770:;
    ctx.r[2] = ctx.r[2] | 0x5ff8u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_088387b0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1080));
    ctx.r[3] = 0x00800000u;
L_08838784:;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_088387b0; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(460));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0xf9960000u;
    g_mem->write8(ctx.r[17] + uint32_t(2032), uint8_t(ctx.r[2]));
    ctx.r[5] = ctx.r[5] | 0x2099u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088387acu; sub_088cbbc0(ctx); }
L_088387ac:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
L_088387b0:;
    g_mem->write32(ctx.r[17] + uint32_t(1464), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088387c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0u + uint32_t(23);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->writef32(ctx.r[17] + uint32_t(1128), ctx.f[0]); if (_take) { goto L_08838800; } }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(15);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088387f8u; sub_0881ee58(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(460)); goto L_08838848; }
L_08838800:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1048));
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(460)); goto L_08838848; }
    ctx.r[4] = 0x20d10000u;
    ctx.r[5] = 0xbcf00000u;
    ctx.r[4] = ctx.r[4] | 0xee12u;
    { ctx.r[5] = ctx.r[5] | 0x6440u; ctx.r[31] = 0x08838824u; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0x08820000u; if (_take) { goto L_08838844; } }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(-7744);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(15);
    { ctx.r[8] = ctx.r[17] + 0u; ctx.r[31] = 0x08838844u; sub_0881eebc(ctx); }
L_08838844:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(460));
L_08838848:;
    ctx.r[5] = 0x96160000u;
    { ctx.r[5] = ctx.r[5] | 0x99b1u; ctx.r[31] = 0x08838854u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08838884; } }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x0883886cu; sub_0886ada4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0x6a270000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[5] | 0x20ecu; ctx.r[31] = 0x08838884u; g_hle->dispatchCall(ctx, _tgt); }
L_08838884:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436));
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(296)); ctx.r[31] = 0x08838894u; sub_088fcb14(ctx); }
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24)); if (_take) { goto L_088388b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(296)); ctx.r[31] = 0x088388b0u; sub_088fcb1c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
L_088388b4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(300));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = 0x00400000u; if (_take) { goto L_088388e0; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(408));
    ctx.r[5] = ctx.r[3] | ctx.r[6];
    g_mem->write32(ctx.r[17] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(412), ctx.r[5]);
L_088388e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088388f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(2024));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(280));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08838a28; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < uint32_t(20)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08838a2c; }
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[2] = 0x00080000u;
    ctx.r[3] = ctx.r[17] << (ctx.r[3] & 31u);
    ctx.r[2] = ctx.r[2] | 0x0045u;
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08838970; }
    ctx.r[2] = ctx.r[3] & 0x0100u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08838a2c; } }
    { /* nop */ ctx.r[31] = 0x08838964u; sub_08822010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08838a2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08838970:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08838a04; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1048));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088389c0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(11);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08838a2c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088389acu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088389b8u; sub_0881deb0(ctx); }
    { ctx.r[2] = 0u + uint32_t(3); goto L_088389e4; }
L_088389c0:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08838a2c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(11);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08838a30; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088389e0u; sub_0883519c(ctx); }
    ctx.r[2] = 0u + uint32_t(3);
L_088389e4:;
    g_mem->write32(ctx.r[16] + uint32_t(1048), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(1052), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08838720(ctx); return; }
L_08838a04:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08838a0cu; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(23);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881deb0(ctx); return; }
L_08838a28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08838a2c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08838a30:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08838a3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.r[5] = 0x96160000u;
    ctx.r[5] = ctx.r[5] | 0x99b1u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(412));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(6616));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(408));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(460));
    ctx.r[3] = (ctx.r[3] & ~0x4000u) | ((0u & 0x1u) << 14);
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(1464), 0u);
    { g_mem->writef32(ctx.r[16] + uint32_t(1128), ctx.f[21]); ctx.r[31] = 0x08838a88u; sub_088c9844(ctx); }
    ctx.r[5] = 0xa7a70000u;
    ctx.r[5] = ctx.r[5] | 0x3c35u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08838aa8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08838aa8u; g_hle->dispatchCall(ctx, _tgt); }
L_08838aa8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(2032)))));
    ctx.r[5] = 0x4f8f0000u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0x83a6u; if (_take) { goto L_08838ac8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(460));
    { g_mem->write8(ctx.r[16] + uint32_t(2032), uint8_t(0u)); ctx.r[31] = 0x08838ac8u; sub_088cbbc0(ctx); }
L_08838ac8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436));
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(296)); ctx.r[31] = 0x08838ad8u; sub_088fcb14(ctx); }
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_08838b0c; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436)); ctx.r[31] = 0x08838af0u; sub_088fcb14(ctx); }
    ctx.fcr31 = (ctx.f[0] == ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[12] = ctx.f[21]; if (_take) { goto L_08838b08; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(436)); ctx.r[31] = 0x08838b08u; sub_088fcb1c(ctx); }
L_08838b08:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_08838b0c:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(300));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08838b3c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(412));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(408));
    ctx.r[3] = (ctx.r[3] & ~0x400000u) | ((0u & 0x1u) << 22);
    g_mem->write32(ctx.r[16] + uint32_t(408), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(412), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08838b3c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08838b50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1048));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08838b8c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x08838b74u; sub_088fcb6c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1048), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08838a3c(ctx); return; }
L_08838b8c:;
    { /* nop */ ctx.r[31] = 0x08838b94u; sub_0881de30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881deb0(ctx); return; }
}

void sub_08838bac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x08838bc4u; sub_088fcb6c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1048), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08838a3c(ctx); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(280));
    g_mem->writef32(ctx.r[4] + uint32_t(2024), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(248));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(280));
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[13] = ctx.f[0]; if (_take) { goto L_08838c0c; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[7] + uint32_t(6620)); goto L_08838c18; }
L_08838c0c:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(244));
    ctx.f[12] = g_mem->readf32(ctx.r[7] + uint32_t(6620));
    ctx.r[6] = 0u + uint32_t(1);
L_08838c18:;
    { /* nop */ sub_08822768(ctx); return; }
}

void sub_08838c20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08838c34u; sub_0881de30(ctx); }
    ctx.r[2] = 0x16790000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1124));
    ctx.r[4] = 0x56f70000u;
    ctx.r[2] = ctx.r[2] | 0x657du;
    ctx.r[4] = ctx.r[4] | 0x635bu;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08838c5c; } }
    { /* nop */ ctx.r[31] = 0x08838c5cu; sub_0892c608(ctx); }
L_08838c5c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(9); ctx.r[31] = 0x08838c68u; sub_0881deb0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08838c7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(436));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08838cd0; } }
    { /* nop */ ctx.r[31] = 0x08838ca0u; sub_088fdc24(ctx); }
    ctx.r[3] = 0x00200000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08838cd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2036));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08838cd0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b56704(ctx); return; }
L_08838cd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08838ce0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[20] = ctx.f[13]; if (_take) { goto L_08838e1c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x08838d2cu; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(520));
    if (ctx.r[2] == 0u) { ctx.f[3] = ctx.f[21] / ctx.f[20]; goto L_08838dd8; }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = -ctx.f[12];
    { ctx.f[13] = -ctx.f[13]; ctx.r[31] = 0x08838d50u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6628));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[12] = -ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[13] = -ctx.f[3]; if (_take) { goto L_08838d88; } }
    { /* nop */ ctx.r[31] = 0x08838d78u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6632));
    { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_08838dd0; }
L_08838d88:;
    { /* nop */ ctx.r[31] = 0x08838d90u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6636));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[12] = -ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[13] = -ctx.f[3]; if (_take) { goto L_08838dc8; } }
    { /* nop */ ctx.r[31] = 0x08838db8u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6632));
    { ctx.f[0] = ctx.f[0] + ctx.f[1]; goto L_08838dd0; }
L_08838dc8:;
    { ctx.f[13] = -ctx.f[3]; ctx.r[31] = 0x08838dd0u; sub_08b3fc6c(ctx); }
L_08838dd0:;
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    ctx.f[3] = ctx.f[21] / ctx.f[20];
L_08838dd8:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.r[2] = ctx.r[16] + uint32_t(2044);
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(2044), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(2064), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(2064)); ctx.r[31] = 0x08838e18u; sub_0882360c(ctx); }
    ctx.r[6] = 0u + uint32_t(1);
L_08838e1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08838e38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(3);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(2056));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08838e70; } }
    { /* nop */ ctx.r[31] = 0x08838e60u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6640));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(2064), ctx.f[0]);
L_08838e70:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2060));
    g_mem->write32(ctx.r[16] + uint32_t(2056), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08838e88(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(2068));
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(2068), ctx.f[0]); return; }
}

void sub_08838e98(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(2068));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08838eec; } }
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(6644));
    ctx.fcr31 = (ctx.f[2] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08838eec; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(1084));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(532));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(2068), ctx.f[0]); if (_take) { goto L_08838eec; } }
    g_mem->writef32(ctx.r[4] + uint32_t(2068), ctx.f[3]);
L_08838eec:;
    { /* nop */ return; }
}

void sub_08838ef4(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(2068));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08838f1c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6648));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(2068), ctx.f[0]);
L_08838f1c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08838f24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08838f38u; sub_08822010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(2044); if (_take) { goto L_08838f50; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(92)); goto L_08838f8c; }
L_08838f50:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(2056));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08838f80; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08838f80; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_08838f9c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2036));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); goto L_08838f9c; }
L_08838f80:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(88));
L_08838f8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_08838f9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08838fb4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2040));
    ctx.r[3] = ctx.r[2] & 0x0004u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08838fd0; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08838fd4; } }
L_08838fd0:;
    ctx.r[4] = 0u + 0u;
L_08838fd4:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08838fdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2056));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08839020; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22232);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0883908cu: goto L_0883908c; case 0x0883912cu: goto L_0883912c; case 0x08839144u: goto L_08839144; case 0x088391b8u: goto L_088391b8; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08839020:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(2036));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(2056), ctx.r[3]);
    ctx.r[2] = ctx.r[5] & 0x0002u;
    ctx.r[3] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(2060), ctx.r[3]); if (_take) { goto L_08839054; } }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08840000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-29128);
    ctx.r[7] = ctx.r[4] + 0u;
    { ctx.r[5] = 0u + uint32_t(32); goto L_08839074; }
L_08839054:;
    ctx.r[2] = ctx.r[5] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0883925c; } }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = 0x08840000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-29128);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(31);
L_08839074:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0881ee58(ctx); return; }
L_0883908c:;
    { /* nop */ ctx.r[31] = 0x08839094u; sub_08838f24(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2064));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[17] + uint32_t(2064), ctx.f[0]); ctx.r[31] = 0x088390acu; sub_08838c7c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2064));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0883925c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(1100));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_08839254; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2036));
    g_mem->write32(ctx.r[17] + uint32_t(2056), ctx.r[3]);
    ctx.r[2] = ctx.r[4] & 0x0002u;
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[17] + uint32_t(2060), ctx.r[3]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[17] + uint32_t(2064), ctx.f[12]); if (_take) { goto L_08839108; } }
    ctx.r[6] = 0x08840000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-29128);
    { ctx.r[5] = 0u + uint32_t(34); goto L_08839124; }
L_08839108:;
    ctx.r[2] = ctx.r[4] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0883925c; } }
    ctx.r[6] = 0x08840000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-29128);
    ctx.r[5] = 0u + uint32_t(33);
L_08839124:;
    { ctx.r[7] = ctx.r[4] + 0u; goto L_08839074; }
L_0883912c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08838f24(ctx); return; }
L_08839144:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(460));
    ctx.r[5] = 0x50c20000u;
    ctx.r[16] = ctx.r[17] + uint32_t(2044);
    ctx.r[5] = ctx.r[5] | 0xbf5au;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0883915cu; sub_088cbbc0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08839164u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(528));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(2044));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]);
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(2064));
    { g_mem->writef32(ctx.r[17] + uint32_t(2044), ctx.f[2]); ctx.r[31] = 0x088391a4u; sub_0882360c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088391acu; sub_08838f24(ctx); }
    ctx.r[2] = 0u + uint32_t(5);
    { g_mem->write32(ctx.r[17] + uint32_t(2056), ctx.r[2]); goto L_08839258; }
L_088391b8:;
    { ctx.f[20] = u32_to_f32(0u); ctx.r[31] = 0x088391c0u; sub_08838f24(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2064));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { g_mem->writef32(ctx.r[17] + uint32_t(2064), ctx.f[0]); ctx.r[31] = 0x088391d8u; sub_08838c7c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2064));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_08839210; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436)); ctx.r[31] = 0x088391f4u; sub_088fde04(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6652));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0883925c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24));
L_08839210:;
    g_mem->writef32(ctx.r[17] + uint32_t(2064), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(236));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08839258; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6652));
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(244));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(6656));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08822768(ctx); return; }
L_08839254:;
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
L_08839258:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0883925c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08839270(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = 0x50c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] | 0xbf5au;
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(460)); ctx.r[31] = 0x08839294u; sub_088cbbc0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2036));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088392b0; } }
    { /* nop */ ctx.r[31] = 0x088392b0u; sub_08b56704(ctx); }
L_088392b0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088392b8u; sub_08b57ebc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436));
    g_mem->write32(ctx.r[16] + uint32_t(2036), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088392d8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088fd46c(ctx); return; }
L_088392d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088392e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x1e930000u;
    ctx.r[2] = ctx.r[2] | 0xd2e8u;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08839308; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2040));
    g_mem->write32(ctx.r[4] + uint32_t(2072), ctx.r[6]);
    ctx.r[2] = ctx.r[2] | 0x0006u;
    g_mem->write32(ctx.r[4] + uint32_t(2040), ctx.r[2]);
L_08839308:;
    { /* nop */ return; }
}

void sub_08839310(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(528));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088393b4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(524));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_088393b4; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088393b8; } }
    { /* nop */ ctx.r[31] = 0x08839370u; sub_08b565ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(524));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08839388u; sub_08838ce0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088393b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2036));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[16] + uint32_t(2036), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08838c20(ctx); return; }
L_088393b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088393b8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088393d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(528));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0883947c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(524));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08839480; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2036));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08839484; }
    { /* nop */ ctx.r[31] = 0x08839434u; sub_08b565ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(524));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0883944cu; sub_08838ce0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883947c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2036));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[16] + uint32_t(2036), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08838c20(ctx); return; }
L_0883947c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08839480:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08839484:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08839498(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088394bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1100));
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[16] + uint32_t(2056), 0u); if (_take) { goto L_088394e8; } }
    { /* nop */ ctx.r[31] = 0x088394e0u; sub_08b57ed8(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_088394f0; }
L_088394e8:;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
L_088394f0:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(316));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08839508; } }
    { /* nop */ ctx.r[31] = 0x08839508u; sub_0882400c(ctx); }
L_08839508:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08839510u; sub_08b57f94(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08839534; } }
    { /* nop */ ctx.r[31] = 0x08839520u; sub_08b57f88(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(460)); goto L_08839538; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2036));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[16] + uint32_t(2036), ctx.r[2]);
L_08839534:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(460));
L_08839538:;
    ctx.r[5] = 0x9d420000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xa383u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
}

void sub_08839554(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2072));
    g_mem->write32(ctx.r[4] + uint32_t(2040), 0u);
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(764));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + uint32_t(80); if (_take) { goto L_088395d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(368)); ctx.r[31] = 0x0883959cu; sub_088ccb64(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088395a4u; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2072));
    ctx.r[5] = 0xdd990000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(764));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xf1ddu;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cbbc0(ctx); return; }
L_088395d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x00020000u;
    ctx.r[3] = ctx.r[3] << (ctx.r[4] & 31u);
    ctx.r[2] = ctx.r[2] | 0x0105u;
    ctx.r[4] = (ctx.r[4] < uint32_t(18)) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883960c; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08839610; } }
L_0883960c:;
    ctx.r[2] = 0u + 0u;
L_08839610:;
    { /* nop */ return; }
}

void sub_08839618(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2100)));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[3] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] & 0x0031u; if (_take) { goto L_0883963c; } }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08839640; } }
L_0883963c:;
    ctx.r[4] = 0u + uint32_t(1);
L_08839640:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2103))))); return; }
}

void sub_08839650(PspCpuContext& ctx) {
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    { bool _take = (ctx.r[5] == 0u); g_mem->write8(ctx.r[4] + uint32_t(2102), uint8_t(ctx.r[5])); if (_take) { goto L_08839660; } }
    g_mem->write32(ctx.r[4] + uint32_t(2152), 0u);
L_08839660:;
    { /* nop */ return; }
}

void sub_08839668(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08839788; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(2108));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08839788; } }
    if (ctx.r[5] == ctx.r[3]) { g_mem->write8(ctx.r[4] + uint32_t(2103), uint8_t(ctx.r[5])); goto L_088396a0; }
L_088396a0:;
    ctx.f[2] = u32_to_f32(ctx.r[5]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(2103)))));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[16] + uint32_t(2132), ctx.f[0]); if (_take) { goto L_088396c0; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6660)); goto L_088396e0; }
L_088396c0:;
    { bool _take = (ctx.r[5] != ctx.r[3]); /* nop */ if (_take) { goto L_088396d0; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(2128)); goto L_088396e0; }
L_088396d0:;
    { bool _take = (ctx.r[5] != 0u); ctx.f[0] = ctx.f[1]; if (_take) { goto L_088396e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(2124));
    ctx.f[0] = -ctx.f[0];
L_088396e0:;
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(2108));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(2112));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(2104));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.r[2] = 0u + uint32_t(2);
    ctx.f[12] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(2112), ctx.f[12]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(25)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08839718; } }
    { /* nop */ ctx.r[31] = 0x08839714u; sub_0887eb10(ctx); }
    ctx.r[2] = 0x08c00000u;
L_08839718:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(2112));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6664));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08839744; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(2103)))));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08839778; } }
    ctx.f[0] = u32_to_f32(0u);
L_08839744:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0883978c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(2104));
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08839774; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(26)))));
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08839774; }
    { g_mem->writef32(ctx.r[16] + uint32_t(2112), ctx.f[0]); goto L_08839788; }
L_08839774:;
    ctx.r[5] = 0u + uint32_t(3);
L_08839778:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08839650(ctx); return; }
L_08839788:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0883978c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { g_mem->writef32(ctx.r[4] + uint32_t(2112), ctx.f[12]); return; }
}

void sub_088397a0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2104));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088397c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088397c0; } }
    { /* nop */ sub_08839650(ctx); return; }
L_088397c0:;
    { /* nop */ return; }
}

void sub_088397c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088397e0u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6668));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2101)));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->write8(ctx.r[16] + uint32_t(2100), uint8_t(ctx.r[3]));
    g_mem->writef32(ctx.r[16] + uint32_t(2108), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08839808(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(2100), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(2152), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(2102), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(2103), uint8_t(0u)); return; }
}

void sub_08839820(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(436));
    g_mem->write8(ctx.r[2] + uint32_t(876), uint8_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(436)); ctx.r[31] = 0x08839840u; sub_088fd46c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(2100), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(2104), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2140), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2148), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(2112), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883986c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2102)))));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08839878(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x08839898u; sub_08822010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(36)); if (_take) { goto L_088398b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + uint32_t(80); ctx.r[31] = 0x088398b0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(2100))))); goto L_088398cc; }
L_088398b8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088398c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(2100)))));
L_088398cc:;
    ctx.r[18] = 0u + uint32_t(3);
    { bool _take = (ctx.r[16] == ctx.r[18]); ctx.r[2] = (int32_t(ctx.r[16]) < 4) ? 1u : 0u; if (_take) { goto L_08839a64; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_088398f4; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2136)); goto L_08839908; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2156)); goto L_08839978; }
L_088398f4:;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08839c00; } }
    if (ctx.r[16] == ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2108)); goto L_08839c28; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2136));
L_08839908:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0883996c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(6672));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[8] = 0x08840000u;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[8] = ctx.r[8] + uint32_t(-26680);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08839950u; sub_088fd0f4(ctx); }
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2104));
    g_mem->write8(ctx.r[17] + uint32_t(2101), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08839a54; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_08839c7c; }
L_0883996c:;
    g_mem->write8(ctx.r[17] + uint32_t(2101), uint8_t(ctx.r[2]));
    { g_mem->write32(ctx.r[17] + uint32_t(2108), 0u); goto L_08839c78; }
L_08839978:;
    ctx.r[3] = ctx.r[17] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6676));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088399d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2108));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(2108), ctx.f[0]); if (_take) { goto L_08839c78; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2140));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(6672));
    ctx.r[16] = 0u + uint32_t(1);
    ctx.r[8] = 0x08840000u;
    g_mem->write32(ctx.r[17] + uint32_t(2152), ctx.r[16]);
    ctx.r[8] = ctx.r[8] + uint32_t(-26680);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08839a3cu; sub_088fd0f4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(436));
    g_mem->write8(ctx.r[2] + uint32_t(876), uint8_t(ctx.r[16]));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2104));
    { bool _take = (ctx.r[4] == 0u); g_mem->write8(ctx.r[17] + uint32_t(2101), uint8_t(ctx.r[18])); if (_take) { goto L_08839c78; } }
    ctx.r[5] = 0u + uint32_t(2);
L_08839a54:;
    { /* nop */ ctx.r[31] = 0x08839a5cu; sub_0887f3dc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_08839c7c; }
L_08839a64:;
    ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(2102)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u; if (_take) { goto L_08839b08; } }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(2); goto L_08839a8c; }
    if (ctx.r[18] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2120)); goto L_08839aa4; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_08839c7c; }
L_08839a8c:;
    if (ctx.r[18] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2104)); goto L_08839b24; }
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_08839c7c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2104)); goto L_08839b90; }
L_08839aa4:;
    ctx.f[20] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2112)); goto L_08839ad0; }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x08839accu; sub_0882c080(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2112));
L_08839ad0:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(436)); if (_take) { goto L_08839ae8; } }
    { ctx.f[0] = ctx.f[20]; goto L_08839b00; }
L_08839ae8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6680));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[1]; goto L_08839b00; }
L_08839b00:;
    { g_mem->writef32(ctx.r[3] + uint32_t(864), ctx.f[0]); goto L_08839c78; }
L_08839b08:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(2104));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08839c78; }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08839b1cu; sub_0887f3dc(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08839c78; }
L_08839b24:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2144)); goto L_08839b38; }
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08839b34u; sub_0887f3dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2144));
L_08839b38:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08839c78; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(436));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[8] = 0x08840000u;
    g_mem->write8(ctx.r[2] + uint32_t(876), uint8_t(0u));
    ctx.r[2] = 0x08c00000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-26680);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2144));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(6672));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08839b88u; sub_088fd0f4(ctx); }
    { ctx.r[2] = 0u + uint32_t(4); goto L_08839bf8; }
L_08839b90:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2148)); goto L_08839ba4; }
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x08839ba0u; sub_0887f3dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(2148));
L_08839ba4:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08839c78; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(436));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[8] = 0x08840000u;
    g_mem->write8(ctx.r[2] + uint32_t(876), uint8_t(0u));
    ctx.r[2] = 0x08c00000u;
    ctx.r[8] = ctx.r[8] + uint32_t(-26680);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(436));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(2148));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(6672));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08839bf4u; sub_088fd0f4(ctx); }
    ctx.r[2] = 0u + uint32_t(5);
L_08839bf8:;
    { g_mem->write8(ctx.r[17] + uint32_t(2101), uint8_t(ctx.r[2])); goto L_08839c78; }
L_08839c00:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(2108));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(2108), ctx.f[0]); if (_take) { goto L_08839c78; } }
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08839c78; }
L_08839c28:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(1084));
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(2108), ctx.f[0]); if (_take) { goto L_08839c78; } }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(2116));
    ctx.fcr31 = (ctx.f[12] == ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = 0x9a010000u; if (_take) { goto L_08839c64; } }
    ctx.r[5] = ctx.r[5] | 0x0f98u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08839c64u; sub_0882c080(ctx); }
L_08839c64:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08839c6cu; sub_0882302c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_08839c7c; } }
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
L_08839c78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_08839c7c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08839c94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[4] < uint32_t(18)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08839d5c; } }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x00020000u;
    ctx.r[3] = ctx.r[3] << (ctx.r[4] & 31u);
    ctx.r[2] = ctx.r[2] | 0x0105u;
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08839e04; } }
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08839ce4u; sub_0887ea3c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08839e04; } }
    { /* nop */ goto L_08839d64; }
L_08839cf4:;
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08839cfcu; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6684));
    { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_08839d50; }
L_08839d0c:;
    { ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x08839d14u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6688));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(8)); if (_take) { goto L_08839d48; } }
    { /* nop */ ctx.r[31] = 0x08839d38u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6684));
    { ctx.f[0] = ctx.f[0] + ctx.f[1]; goto L_08839d50; }
L_08839d48:;
    { /* nop */ ctx.r[31] = 0x08839d50u; sub_08b3fc6c(ctx); }
L_08839d50:;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[0]); goto L_08839e04; }
L_08839d5c:;
    { ctx.r[2] = 0u + 0u; goto L_08839e04; }
L_08839d64:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08839d6cu; sub_0881de30(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08839d74u; sub_0887f544(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(2132), ctx.f[0]);
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(2104), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[18] = ctx.r[16] + uint32_t(28);
    g_mem->writef32(ctx.r[17] + uint32_t(2112), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    g_mem->writef32(ctx.r[17] + uint32_t(2116), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    g_mem->writef32(ctx.r[17] + uint32_t(2120), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    g_mem->writef32(ctx.r[17] + uint32_t(2124), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(108));
    g_mem->writef32(ctx.r[17] + uint32_t(2128), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    g_mem->write32(ctx.r[17] + uint32_t(2136), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    g_mem->write32(ctx.r[17] + uint32_t(2140), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    g_mem->write32(ctx.r[17] + uint32_t(2144), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    g_mem->write32(ctx.r[17] + uint32_t(2156), ctx.r[3]);
    { g_mem->write32(ctx.r[17] + uint32_t(2148), ctx.r[2]); ctx.r[31] = 0x08839dd8u; sub_0881deb0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08839de4u; sub_08b3fc6c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6692));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(8)); if (_take) { goto L_08839cf4; } }
    { /* nop */ goto L_08839d0c; }
L_08839e04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08839e1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08839e54; } }
    { /* nop */ ctx.r[31] = 0x08839e34u; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08839e54; } }
    { /* nop */ ctx.r[31] = 0x08839e44u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890aacc(ctx); return; }
L_08839e54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08839e60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(528);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08839e8c; }
L_08839e84:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08839e8cu; sub_08891c70(ctx); }
L_08839e8c:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(524));
    ctx.r[5] = ctx.r[5] + ctx.r[17];
    ctx.r[17] = ctx.r[17] + uint32_t(128);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08839e84; } }
    { /* nop */ ctx.r[31] = 0x08839eb8u; sub_0888dd4c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(2576));
    { ctx.r[6] = ctx.r[6] + uint32_t(2580); ctx.r[31] = 0x08839eccu; sub_0888dea0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(7);
    ctx.r[6] = 0u + uint32_t(200);
    { ctx.r[5] = ctx.r[5] + uint32_t(176); ctx.r[31] = 0x08839ee0u; sub_0889fcd0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08839f00(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08839f28; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08839f24; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_08839f28; } }
L_08839f24:;
    ctx.r[4] = 0u + 0u;
L_08839f28:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = ctx.r[2] ^ 0x0007u;
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08839f40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(48); ctx.r[31] = 0x08839f68u; sub_08b4aaa8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(112);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b4aaa8(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3644)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3648)); return; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(63), uint8_t(ctx.r[2])); return; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(59), uint8_t(ctx.r[2])); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[5]); return; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[5]);
    { g_mem->write8(ctx.r[4] + uint32_t(62), uint8_t(ctx.r[2])); return; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[5]);
    g_mem->write8(ctx.r[4] + uint32_t(58), uint8_t(ctx.r[2]));
    { g_mem->write8(ctx.r[4] + uint32_t(65), uint8_t(ctx.r[2])); return; }
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[5]);
    { g_mem->write8(ctx.r[4] + uint32_t(65), uint8_t(0u)); return; }
}

void sub_08839ff4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2988));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2992));
    { bool _take = (ctx.r[8] == 0u); g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0883a0b8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[9] + uint32_t(65)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20)); goto L_0883a07c; }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20)); if (_take) { goto L_0883a07c; } }
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2996));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(24));
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]); return; }
L_0883a07c:;
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2996));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2984));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_0883a0b8:;
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3624)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3628)); return; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(58)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883a0ec; } }
    g_mem->write8(ctx.r[4] + uint32_t(58), uint8_t(0u));
    ctx.r[3] = 0u + uint32_t(1);
L_0883a0ec:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(59)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883a108; } }
    g_mem->write8(ctx.r[4] + uint32_t(59), uint8_t(0u));
    ctx.r[3] = 0u + uint32_t(1);
L_0883a108:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(62)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883a124; } }
    g_mem->write8(ctx.r[4] + uint32_t(62), uint8_t(0u));
    ctx.r[3] = 0u + uint32_t(1);
L_0883a124:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(63)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883a140; } }
    g_mem->write8(ctx.r[4] + uint32_t(63), uint8_t(0u));
    ctx.r[3] = 0u + uint32_t(1);
L_0883a140:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0883a148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0883a164u; sub_088d27ec(ctx); }
    ctx.r[16] = 0x9e9c0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] | 0x46b7u; ctx.r[31] = 0x0883a174u; sub_08899e28(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0883a17cu; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] | 0x46b7u;
    { ctx.r[6] = 0u + uint32_t(516); ctx.r[31] = 0x0883a18cu; sub_08899d7c(ctx); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883a198; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_0883a198:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a1c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883a1dcu; sub_088d27ec(ctx); }
    ctx.r[5] = 0x9e9c0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x46b7u; ctx.r[31] = 0x0883a1ecu; sub_08899e28(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_0883a228; }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_0883a218; }
L_0883a204:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0883a218; } }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0883a228; }
L_0883a218:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0883a204; } }
    ctx.r[2] = 0u + 0u;
L_0883a228:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a238(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0883a240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0883a53c; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883a260u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25952), ctx.r[2]); ctx.r[31] = 0x0883a26cu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29136);
    ctx.r[6] = ctx.r[6] + uint32_t(29144);
    ctx.r[8] = ctx.r[8] + uint32_t(-9000);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a294u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29160);
    ctx.r[6] = ctx.r[6] + uint32_t(29168);
    ctx.r[8] = ctx.r[8] + uint32_t(-14988);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a2bcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29184);
    ctx.r[6] = ctx.r[6] + uint32_t(29204);
    ctx.r[8] = ctx.r[8] + uint32_t(-14920);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a2e4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29232);
    ctx.r[6] = ctx.r[6] + uint32_t(29248);
    ctx.r[8] = ctx.r[8] + uint32_t(-11072);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a30cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29272);
    ctx.r[6] = ctx.r[6] + uint32_t(29288);
    ctx.r[8] = ctx.r[8] + uint32_t(-23160);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a334u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29312);
    ctx.r[6] = ctx.r[6] + uint32_t(29324);
    ctx.r[8] = ctx.r[8] + uint32_t(-23084);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a35cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29344);
    ctx.r[6] = ctx.r[6] + uint32_t(29360);
    ctx.r[8] = ctx.r[8] + uint32_t(-14852);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a384u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29384);
    ctx.r[6] = ctx.r[6] + uint32_t(29408);
    ctx.r[8] = ctx.r[8] + uint32_t(-23012);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a3acu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29440);
    ctx.r[6] = ctx.r[6] + uint32_t(29460);
    ctx.r[8] = ctx.r[8] + uint32_t(-8852);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a3d4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29488);
    ctx.r[6] = ctx.r[6] + uint32_t(29496);
    ctx.r[8] = ctx.r[8] + uint32_t(-15060);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a3fcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(28528);
    ctx.r[6] = ctx.r[6] + uint32_t(29512);
    ctx.r[8] = ctx.r[8] + uint32_t(-16264);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a424u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29528);
    ctx.r[6] = ctx.r[6] + uint32_t(29548);
    ctx.r[8] = ctx.r[8] + uint32_t(-23004);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a44cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29576);
    ctx.r[6] = ctx.r[6] + uint32_t(29588);
    ctx.r[8] = ctx.r[8] + uint32_t(-20476);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a474u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29608);
    ctx.r[6] = ctx.r[6] + uint32_t(29620);
    ctx.r[8] = ctx.r[8] + uint32_t(-20120);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a49cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29640);
    ctx.r[6] = ctx.r[6] + uint32_t(29656);
    ctx.r[8] = ctx.r[8] + uint32_t(-22916);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a4c4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29680);
    ctx.r[6] = ctx.r[6] + uint32_t(29692);
    ctx.r[8] = ctx.r[8] + uint32_t(-15560);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a4ecu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29712);
    ctx.r[6] = ctx.r[6] + uint32_t(29724);
    ctx.r[8] = ctx.r[8] + uint32_t(-20024);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a514u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29744);
    ctx.r[6] = ctx.r[6] + uint32_t(29768);
    ctx.r[8] = ctx.r[8] + uint32_t(-22852);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883a53cu; sub_0892c680(ctx); }
L_0883a53c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25952));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883a578; } }
    { /* nop */ ctx.r[31] = 0x0883a574u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25952), 0u);
L_0883a578:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a588(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883a5a4u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883a5c4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_0883a5c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a5d4(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883a5f0u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883a60c; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(72));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_0883a60c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a61c(PspCpuContext& ctx) {
    { /* nop */ sub_08847d1c(ctx); return; }
}

void sub_0883a624(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xf23cu; ctx.r[31] = 0x0883a63cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(56)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0883a660; } }
    { /* nop */ ctx.r[31] = 0x0883a654u; sub_08b55fd8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883a660; } }
    g_mem->write8(ctx.r[16] + uint32_t(57), uint8_t(ctx.r[2]));
L_0883a660:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883a668u; sub_08b55fd8(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(56), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a67c(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883a698u; sub_0892b9a4(ctx); }
    { /* nop */ ctx.r[31] = 0x0883a6a0u; sub_088a9c14(ctx); }
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_0883a6bc(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0883a6d4u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883a6e0u; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0883a6f8; } }
    { /* nop */ ctx.r[31] = 0x0883a6f0u; sub_08b55084(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(900), ctx.r[2]); goto L_0883a6fc; }
L_0883a6f8:;
    g_mem->write32(ctx.r[16] + uint32_t(900), 0u);
L_0883a6fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a70c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883a734; } }
    { /* nop */ ctx.r[31] = 0x0883a730u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25948), 0u);
L_0883a734:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a744(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883a76c; } }
    { /* nop */ ctx.r[31] = 0x0883a768u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_0883a76c:;
    { /* nop */ ctx.r[31] = 0x0883a774u; sub_0883a550(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883a70c(ctx); return; }
}

void sub_0883a788(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883a7b0; } }
    { /* nop */ ctx.r[31] = 0x0883a7acu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
L_0883a7b0:;
    { /* nop */ ctx.r[31] = 0x0883a7b8u; sub_0883a550(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883a70c(ctx); return; }
}

void sub_0883a7cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883a800; } }
    { /* nop */ ctx.r[31] = 0x0883a7f4u; sub_0883a788(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883a7fcu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25936), 0u);
L_0883a800:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a814(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0883a830; } }
    g_mem->write32(ctx.r[3] + uint32_t(48), 0u);
    ctx.r[4] = 0u + uint32_t(1);
L_0883a830:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_0883a838(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { g_mem->write32(ctx.r[3] + uint32_t(36), 0u); return; }
}

void sub_0883a84c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { g_mem->write32(ctx.r[3] + uint32_t(40), 0u); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { g_mem->write32(ctx.r[3] + uint32_t(44), 0u); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32)); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { g_mem->write32(ctx.r[3] + uint32_t(56), 0u); return; }
    ctx.r[4] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25936));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(25936));
    { g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[12]); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { g_mem->write32(ctx.r[2] + uint32_t(16), 0u); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20)); return; }
    ctx.r[4] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25936));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(25936));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]); return; }
}

void sub_0883a8fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = 0x90670000u; ctx.r[31] = 0x0883a910u; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] | 0xf23cu; ctx.r[31] = 0x0883a91cu; sub_08899e28(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0883a95c; } }
    { /* nop */ ctx.r[31] = 0x0883a92cu; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] | 0xf23cu;
    { ctx.r[6] = 0u + uint32_t(1028); ctx.r[31] = 0x0883a93cu; sub_08899d7c(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[4] = ctx.r[2] + uint32_t(4);
    ctx.r[5] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1024);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_0883a95c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883a968(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883a998; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0883a998u; g_hle->dispatchCall(ctx, _tgt); }
L_0883a998:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(72), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b458(ctx); return; }
}

void sub_0883a9b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { ctx.r[5] = ctx.r[3] + 0u; sub_08839f40(ctx); return; }
}

void sub_0883a9cc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] << 6;
    ctx.r[4] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    ctx.r[3] = ctx.r[2] + uint32_t(240);
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0883a9f4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
L_0883a9f4:;
    { /* nop */ return; }
}

void sub_0883a9fc(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[4] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0883aa24; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(368));
L_0883aa24:;
    { /* nop */ return; }
}

void sub_0883aa2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = ctx.r[4] << 6;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(72));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = ctx.r[2] + uint32_t(376); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(504)); return; }
}

void sub_0883aa6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[9] + 0u;
    { ctx.r[7] = ctx.r[2] + 0u; sub_08839ff4(ctx); return; }
}

void sub_0883aa98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72)); sub_08839e60(ctx); return; }
}

void sub_0883aaa8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72)); sub_08839f00(ctx); return; }
}

void sub_0883aab8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { g_mem->write8(ctx.r[2] + uint32_t(64), uint8_t(ctx.r[4])); return; }
}

void sub_0883aacc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0883aae0u; sub_0883a8fc(ctx); }
    { /* nop */ ctx.r[31] = 0x0883aae8u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xf23cu; ctx.r[31] = 0x0883aaf8u; sub_08899e28(ctx); }
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0883ab00u; sub_088d28d0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883ab08u; sub_088d282c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d28e0(ctx); return; }
}

void sub_0883ab1c(PspCpuContext& ctx) {
    ctx.r[3] = (ctx.r[4] < uint32_t(1)) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_0883ab54; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883ab48; } }
    ctx.r[2] = 0x56d20000u;
    { ctx.r[2] = ctx.r[2] | 0xacc0u; goto L_0883ab4c; }
L_0883ab48:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
L_0883ab4c:;
    if (ctx.r[4] == ctx.r[2]) { ctx.r[3] = 0u + uint32_t(1); goto L_0883ab54; }
L_0883ab54:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0883ab5c(PspCpuContext& ctx) {
    ctx.r[4] = 0x6e4e0000u;
    ctx.r[4] = ctx.r[4] | 0xe342u;
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(-1); sub_0892b150(ctx); return; }
}

void sub_0883ab74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0883ab90u; sub_08b5506c(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25936));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6696));
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25936));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(25936)); if (_take) { goto L_0883abd4; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0883abe8; }
L_0883abd4:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0883abe8:;
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[5] + uint32_t(68), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(64), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_0883ac24; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0883ac50; } }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25936)); goto L_0883ac30; }
L_0883ac24:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    { g_mem->write32(ctx.r[2] + uint32_t(28), 0u); goto L_0883ac40; }
L_0883ac30:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0883ac38u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(2);
L_0883ac40:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25936)); ctx.r[31] = 0x0883ac48u; sub_08b55054(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0883ac50:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883ac60(PspCpuContext& ctx) {
    { /* nop */ sub_0883ab5c(ctx); return; }
}

void sub_0883ac68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883aca4; } }
    { /* nop */ ctx.r[31] = 0x0883ac9cu; sub_08929910(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(24), 0u);
L_0883aca4:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883acb0u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x0883acc0u; sub_089295e4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0883acdc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52)); return; }
}

void sub_0883acec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0883acf4(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    ctx.r[5] = ctx.r[5] + uint32_t(29800);
    ctx.r[9] = ctx.r[9] + uint32_t(15628);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(3664);
    ctx.r[10] = 0u + uint32_t(50);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_0883ad24(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(4);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(836));
L_0883ad40:;
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[6] = ctx.r[6] + uint32_t(16); if (_take) { goto L_0883ad74; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = ctx.r[3] << 4; if (_take) { goto L_0883ad60; } }
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(840));
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_0883ad6c; }
L_0883ad60:;
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(840));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_0883ad6c:;
    { g_mem->write32(ctx.r[3] + uint32_t(840), ctx.r[2]); return; }
L_0883ad74:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    if (ctx.r[3] != ctx.r[8]) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(836)); goto L_0883ad40; }
    { /* nop */ return; }
}

void sub_0883ad88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[17] == 0u); ctx.r[18] = ctx.r[7] + 0u; if (_take) { goto L_0883ae74; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(60)));
    ctx.r[20] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(60), uint8_t(ctx.r[2])); goto L_0883ae40; }
L_0883add8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[19] & 0xFFu))); goto L_0883ae44; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    if (ctx.r[2] != 0u) { ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[19] & 0xFFu))); goto L_0883ae44; }
    ctx.r[2] = ctx.r[21] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[20]) <= 0); ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u; if (_take) { goto L_0883ae20; } }
    ctx.r[5] = ctx.r[3] + ctx.r[17];
    ctx.r[6] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(88);
    ctx.r[6] = ctx.r[6] + uint32_t(-24008);
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_0883ae20; } }
    { /* nop */ ctx.r[31] = 0x0883ae20u; sub_08891c70(ctx); }
L_0883ae20:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(84), ctx.r[21]);
L_0883ae40:;
    ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[19] & 0xFFu)));
L_0883ae44:;
    ctx.r[4] = ctx.r[16] << 4;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(66)))));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[16];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + ctx.r[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0883add8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_0883ae9c; }
L_0883ae74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088920d8(ctx); return; }
L_0883ae9c:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883aebc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0883af40; } }
    ctx.r[9] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(61)))));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(68));
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[9] + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { g_mem->write8(ctx.r[3] + uint32_t(61), uint8_t(ctx.r[2])); goto L_0883af08; }
L_0883aeec:;
    if (ctx.r[2] != ctx.r[4]) { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_0883af04; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(844));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 4; if (_take) { goto L_0883af50; } }
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_0883af04:;
    ctx.r[5] = ctx.r[5] + uint32_t(16);
L_0883af08:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(836)); goto L_0883aeec; }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_0883af2c; }
L_0883af20:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(836));
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_0883af48; } }
L_0883af2c:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0883af20; } }
    { /* nop */ return; }
L_0883af40:;
    { /* nop */ sub_088920d8(ctx); return; }
L_0883af48:;
    { g_mem->write8(ctx.r[3] + uint32_t(61), uint8_t(ctx.r[9])); return; }
L_0883af50:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->write32(ctx.r[2] + uint32_t(844), ctx.r[8]); return; }
}

void sub_0883af5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_0883afa0; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883af88u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_0883afa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0883afb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_0883affc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(3660));
    ctx.r[2] = ctx.r[3] >> 1;
    ctx.r[4] = ctx.r[3] & 0x0001u;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[4] = ctx.r[4] | ctx.r[2]; if (_take) { goto L_0883afe8; } }
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_0883aff4; }
L_0883afe8:;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[12] = ctx.f[12] + ctx.f[12];
L_0883aff4:;
    { ctx.r[4] = ctx.r[5] + 0u; sub_08b55110(ctx); return; }
L_0883affc:;
    { /* nop */ sub_08b550b4(ctx); return; }
}

void sub_0883b004(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x0883b024u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b030u; sub_08b564cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0883b03cu; sub_0890dfb4(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(66)))));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(76), ctx.r[18]);
    { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(66))))); ctx.r[31] = 0x0883b06cu; sub_08b55084(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[16] << 4;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[3] = ctx.r[3] - ctx.r[16];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[2]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(66)))));
    ctx.r[5] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { g_mem->write32(ctx.r[2] + uint32_t(84), 0u); ctx.r[31] = 0x0883b0b0u; sub_08b564cc(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(66)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[16] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[3];
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] << 2;
    { ctx.r[16] = ctx.r[16] + ctx.r[17]; ctx.r[31] = 0x0883b0d4u; sub_08b564cc(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(88);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b0e4u; sub_08b4aaa8(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(66)))));
    ctx.r[3] = ctx.r[17] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_0883b114; }
L_0883b0f4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[3] = ctx.r[3] + uint32_t(76); goto L_0883b114; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[3] + uint32_t(76); goto L_0883b114; }
    { ctx.r[3] = 0u + uint32_t(1); goto L_0883b124; }
L_0883b114:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0883b0f4; } }
    ctx.r[3] = 0u + 0u;
L_0883b124:;
    ctx.r[2] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[3] != 0u); g_mem->write8(ctx.r[17] + uint32_t(66), uint8_t(ctx.r[2])); if (_take) { goto L_0883b150; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883b138u; sub_08b564cc(ctx); }
    ctx.r[6] = 0x08840000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-21112);
    { ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x0883b150u; sub_08891c70(ctx); }
L_0883b150:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883b168(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883b184u; sub_0892b9a4(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883b18cu; sub_08b564cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0883b198u; sub_0890dfb4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x0883b1a0u; sub_088920d8(ctx); }
    { /* nop */ ctx.r[31] = 0x0883b1a8u; sub_088a9c14(ctx); }
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x0883b1b8u; sub_08b55110(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883b1c8(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x0883b1f4u; sub_0892b9a4(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; goto L_0883b238; }
L_0883b204:;
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(836)); ctx.r[31] = 0x0883b20cu; sub_08b564cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0883b218u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(16); if (_take) { goto L_0883b234; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(840));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[17] + uint32_t(840), ctx.r[2]); goto L_0883b24c; }
L_0883b234:;
    ctx.r[17] = ctx.r[17] + uint32_t(16);
L_0883b238:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(68));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_0883b204; } }
L_0883b24c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0883b26c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x0883b28cu; sub_0892bdd4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0883b2d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0883b2a0u; sub_08b58054(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b2b0u; sub_08b57fa0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b370(ctx); return; }
L_0883b2d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883b2e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0883b328; } }
    { /* nop */ ctx.r[31] = 0x0883b308u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b314u; sub_08b5566c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x0883b328u; sub_0892b360(ctx); }
L_0883b328:;
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883b340(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72)); sub_0883b2e4(ctx); return; }
}

void sub_0883b350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0883b588; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b374u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25948), ctx.r[2]); ctx.r[31] = 0x0883b380u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29808);
    ctx.r[6] = ctx.r[6] + uint32_t(29824);
    ctx.r[8] = ctx.r[8] + uint32_t(-8772);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b3a8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29852);
    ctx.r[6] = ctx.r[6] + uint32_t(29868);
    ctx.r[8] = ctx.r[8] + uint32_t(-8792);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b3d0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29896);
    ctx.r[6] = ctx.r[6] + uint32_t(29908);
    ctx.r[8] = ctx.r[8] + uint32_t(-8812);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b3f8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29932);
    ctx.r[6] = ctx.r[6] + uint32_t(29952);
    ctx.r[8] = ctx.r[8] + uint32_t(-8664);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b420u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(29980);
    ctx.r[6] = ctx.r[6] + uint32_t(30004);
    ctx.r[8] = ctx.r[8] + uint32_t(-21400);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b448u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30036);
    ctx.r[6] = ctx.r[6] + uint32_t(30056);
    ctx.r[8] = ctx.r[8] + uint32_t(-20644);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b470u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30088);
    ctx.r[6] = ctx.r[6] + uint32_t(30100);
    ctx.r[8] = ctx.r[8] + uint32_t(-9328);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b498u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30120);
    ctx.r[6] = ctx.r[6] + uint32_t(30140);
    ctx.r[8] = ctx.r[8] + uint32_t(-17356);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b4c0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30172);
    ctx.r[6] = ctx.r[6] + uint32_t(30184);
    ctx.r[8] = ctx.r[8] + uint32_t(-21644);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b4e8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30204);
    ctx.r[6] = ctx.r[6] + uint32_t(30220);
    ctx.r[8] = ctx.r[8] + uint32_t(-21408);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b510u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30248);
    ctx.r[6] = ctx.r[6] + uint32_t(30264);
    ctx.r[8] = ctx.r[8] + uint32_t(-16308);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b538u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30288);
    ctx.r[6] = ctx.r[6] + uint32_t(30308);
    ctx.r[8] = ctx.r[8] + uint32_t(-17024);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b560u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30340);
    ctx.r[6] = ctx.r[6] + uint32_t(30360);
    ctx.r[8] = ctx.r[8] + uint32_t(-20560);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883b588u; sub_0892c680(ctx); }
L_0883b588:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25948)); ctx.r[31] = 0x0883b590u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b59cu; sub_0892a2fc(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3adeu;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b5b0u; sub_08b58074(ctx); }
    ctx.r[4] = 0xf3d40000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x07b1u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_0883b5cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); ctx.r[31] = 0x0883b62cu; sub_0883a8fc(ctx); }
    ctx.r[2] = 0x08840000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21212);
    ctx.r[3] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-29456), ctx.r[2]); sub_0883b350(ctx); return; }
}

void sub_0883b650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(76);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0883b688; } }
    { /* nop */ ctx.r[31] = 0x0883b678u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b684u; sub_0883b5cc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25936), ctx.r[16]);
L_0883b688:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883b69c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0883b6b0u; sub_088cb884(ctx); }
    { /* nop */ ctx.r[31] = 0x0883b6b8u; sub_0884f8fc(ctx); }
    { /* nop */ ctx.r[31] = 0x0883b6c0u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[5] = ctx.r[5] | 0xf23cu;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b6d0u; sub_08899e28(ctx); }
    ctx.r[4] = 0xf3d40000u;
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[4] | 0x07b1u; ctx.r[31] = 0x0883b6e0u; sub_08b57fc4(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(4);
    ctx.r[5] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b6f0u; sub_0892c198(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0x3adeu;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b58074(ctx); return; }
}

void sub_0883b714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b724u; sub_088d28a0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b72cu; sub_088d295c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883b69c(ctx); return; }
}

void sub_0883b738(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883b748u; sub_088d28a0(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883b750u; sub_088d295c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b758u; sub_088d282c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b760u; sub_088d28e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883b69c(ctx); return; }
}

void sub_0883b76c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0883b788u; sub_088d27ec(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[5] = ctx.r[5] | 0xf23cu;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b798u; sub_08899e28(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b7a4u; sub_0892b610(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b7b0u; sub_0892a2fc(ctx); }
    ctx.r[5] = 0xe6060000u;
    ctx.r[5] = ctx.r[5] | 0xe6afu;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0883b7c4u; sub_08b58074(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b7ccu; sub_0892a2fc(ctx); }
    ctx.r[5] = 0xd4e80000u;
    ctx.r[5] = ctx.r[5] | 0x9d2du;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0883b7e0u; sub_08b58074(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b7e8u; sub_0892a2fc(ctx); }
    ctx.r[5] = 0x09510000u;
    ctx.r[5] = ctx.r[5] | 0x91e5u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0883b7fcu; sub_08b58074(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b804u; sub_0892a2fc(ctx); }
    ctx.r[5] = 0xee480000u;
    ctx.r[5] = ctx.r[5] | 0xf5fdu;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0883b818u; sub_08b58074(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b820u; sub_0892a2fc(ctx); }
    ctx.r[5] = 0x1fce0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] | 0x69fau;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x0883b834u; sub_08b58074(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(8);
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0883b850; } }
    { /* nop */ ctx.r[31] = 0x0883b848u; sub_0892c198(ctx); }
    { ctx.r[5] = 0x55660000u; goto L_0883b85c; }
L_0883b850:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883b858u; sub_0892a2fc(ctx); }
    ctx.r[5] = 0x55660000u;
L_0883b85c:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x3adeu; ctx.r[31] = 0x0883b86cu; sub_08b58074(ctx); }
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[2]);
    g_mem->write8(ctx.r[18] + uint32_t(59), uint8_t(0u));
    g_mem->write8(ctx.r[18] + uint32_t(62), uint8_t(0u));
    g_mem->write8(ctx.r[18] + uint32_t(58), uint8_t(0u));
    g_mem->write8(ctx.r[18] + uint32_t(65), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883b89c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0883b8b4u; sub_0883b714(ctx); }
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25936));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x0883b8c4u; sub_0883b76c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(3652)); ctx.r[31] = 0x0883b8d8u; sub_088d3150(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25936));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(3000)); ctx.r[31] = 0x0883b900u; sub_088d33e4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25940));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25936)); if (_take) { goto L_0883b91c; } }
    { /* nop */ ctx.r[31] = 0x0883b914u; sub_088d39c4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25940), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25936));
L_0883b91c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883b938(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883b94cu; sub_0892b610(ctx); }
    ctx.r[5] = 0x09510000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x91e5u; ctx.r[31] = 0x0883b95cu; sub_08b58034(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b580a0(ctx); return; }
}

void sub_0883b974(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (ctx.r[3] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0883bc1c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22212);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0883b9b4u: goto L_0883b9b4; case 0x0883bac8u: goto L_0883bac8; case 0x0883bae8u: goto L_0883bae8; case 0x0883bb34u: goto L_0883bb34; case 0x0883bbdcu: goto L_0883bbdc; case 0x0883bbe4u: goto L_0883bbe4; case 0x0883bc1cu: goto L_0883bc1c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0883b9b4:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(68)); ctx.r[31] = 0x0883b9bcu; sub_088d3384(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0883b9d8; }
    { /* nop */ ctx.r[31] = 0x0883b9ccu; sub_088d4488(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(68)); goto L_0883b9ec; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_0883b9d8:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0883b9fc; } }
    { /* nop */ goto L_0883bab8; }
L_0883b9ec:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0883b9f4u; sub_088d39ec(ctx); }
    { ctx.r[2] = 0u + uint32_t(3); goto L_0883bae0; }
L_0883b9fc:;
    ctx.r[5] = 0xaf0e0000u;
    ctx.r[5] = ctx.r[5] | 0x68dau;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883ba0cu; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0883ba20u; sub_0892af60(ctx); }
    { /* nop */ ctx.r[31] = 0x0883ba28u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xf23cu; ctx.r[31] = 0x0883ba38u; sub_08899e28(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883ba50; } }
    g_mem->write16(ctx.r[29] + uint32_t(12), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); goto L_0883ba54; }
L_0883ba50:;
    g_mem->write16(ctx.r[29] + uint32_t(12), uint16_t(0u));
L_0883ba54:;
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30388);
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    { g_mem->write16(ctx.r[29] + uint32_t(14), uint16_t(0u)); ctx.r[31] = 0x0883ba68u; sub_0890dfb4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8)); ctx.r[31] = 0x0883ba70u; sub_08b57fc4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30400);
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883ba84u; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883ba90u; sub_08b58034(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(30408);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883baa4u; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0883bab4u; sub_08929e8c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
L_0883bab8:;
    { /* nop */ ctx.r[31] = 0x0883bac0u; sub_088d37ec(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_0883bc20; }
L_0883bac8:;
    { /* nop */ ctx.r[31] = 0x0883bad0u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); if (_take) { goto L_0883bc20; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_0883badc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_0883bae0:;
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); goto L_0883bc1c; }
L_0883bae8:;
    { /* nop */ ctx.r[31] = 0x0883baf0u; sub_088d3398(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0883bb18; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883bb00u; sub_088d28a0(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883bb08u; sub_088d295c(ctx); }
    { /* nop */ ctx.r[31] = 0x0883bb10u; sub_088d29fc(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0883badc; }
L_0883bb18:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0x28ff0000u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[5] | 0x890du; if (_take) { goto L_0883bbfc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44)); goto L_0883bc20; }
L_0883bb34:;
    { /* nop */ ctx.r[31] = 0x0883bb3cu; sub_088d27fc(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xf23cu; ctx.r[31] = 0x0883bb4cu; sub_08899e28(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_0883bb8c; } }
    ctx.r[4] = 0xf3d40000u;
    { ctx.r[4] = ctx.r[4] | 0x07b1u; ctx.r[31] = 0x0883bb60u; sub_08b57fc4(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(4);
    ctx.r[5] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bb70u; sub_0892c198(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3adeu;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bb84u; sub_08b58074(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0883badc; }
L_0883bb8c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25948));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0883badc; }
    { /* nop */ ctx.r[31] = 0x0883bba4u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bbb0u; sub_0892a2fc(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3adeu;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bbc4u; sub_08b58074(ctx); }
    ctx.r[4] = 0xf3d40000u;
    ctx.r[4] = ctx.r[4] | 0x07b1u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0883bbd4u; sub_08b55978(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0883badc; }
L_0883bbdc:;
    { ctx.r[2] = 0u + uint32_t(7); goto L_0883bae0; }
L_0883bbe4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0883bc1c; } }
    ctx.r[5] = 0x6f000000u;
    ctx.r[5] = ctx.r[5] | 0xdfb2u;
L_0883bbfc:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883bc04u; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0883bc18u; sub_0892af60(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
L_0883bc1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
L_0883bc20:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0883bc34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x0883bc48u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xf23cu; ctx.r[31] = 0x0883bc58u; sub_08899e28(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bc64u; sub_08b55054(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08be0000u; if (_take) { goto L_0883bcb8; } }
    ctx.r[4] = 0xf3d40000u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[4] | 0x07b1u; if (_take) { goto L_0883bca8; } }
    { /* nop */ ctx.r[31] = 0x0883bc80u; sub_08b57fc4(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x3adeu; ctx.r[31] = 0x0883bc90u; sub_08b58034(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(4);
    { ctx.r[6] = 0u + uint32_t(1024); ctx.r[31] = 0x0883bca0u; sub_0892b304(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883bca8u; sub_088d28e0(ctx); }
L_0883bca8:;
    { /* nop */ ctx.r[31] = 0x0883bcb0u; sub_088d29a0(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_0883bd70; }
L_0883bcb8:;
    ctx.r[5] = ctx.r[5] + uint32_t(30388);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(8); if (_take) { goto L_0883bd04; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883bcccu; sub_088d295c(ctx); }
    ctx.r[4] = 0xf3d40000u;
    { ctx.r[4] = ctx.r[4] | 0x07b1u; ctx.r[31] = 0x0883bcd8u; sub_08b57fc4(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(4);
    ctx.r[5] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bce8u; sub_0892c198(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3adeu;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bcfcu; sub_08b58074(ctx); }
    { /* nop */ goto L_0883bd64; }
L_0883bd04:;
    g_mem->write16(ctx.r[29] + uint32_t(12), uint16_t(0u));
    { g_mem->write16(ctx.r[29] + uint32_t(14), uint16_t(0u)); ctx.r[31] = 0x0883bd10u; sub_0890dfb4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8)); ctx.r[31] = 0x0883bd18u; sub_08b57fc4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(30400);
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bd2cu; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883bd38u; sub_08b58034(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(30408);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bd4cu; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0883bd5cu; sub_08929e8c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883bd64u; sub_088d295c(ctx); }
L_0883bd64:;
    { /* nop */ ctx.r[31] = 0x0883bd6cu; sub_088d29fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_0883bd70:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0883bd80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25936));
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0883bde4; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0883be2c; } }
    if (ctx.r[5] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883be64; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25936));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x0883bdd4u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_0883be08; }
L_0883bde4:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25936));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x0883bdf0u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bdfcu; sub_08b55084(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
L_0883be08:;
    ctx.r[7] = 0u + 0u;
L_0883be0c:;
    { /* nop */ ctx.r[31] = 0x0883be14u; sub_08b57fe4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25936));
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x0883be24u; sub_08b5506c(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(916), ctx.f[0]); goto L_0883be6c; }
L_0883be2c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25936));
    { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x0883be38u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0883be44u; sub_08b55084(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883be50u; sub_08b55054(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; goto L_0883be0c; }
L_0883be64:;
    { ctx.r[4] = ctx.r[4] + uint32_t(30420); ctx.r[31] = 0x0883be6cu; sub_08929e1c(ctx); }
L_0883be6c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(916));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6700));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883beb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3628));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0883bed4; } }
    { /* nop */ sub_0883b738(ctx); return; }
L_0883bed4:;
    { /* nop */ return; }
}

void sub_0883bedc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x7c4a0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08840000u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0883bf04u; sub_0892b610(ctx); }
    ctx.r[5] = 0xe6060000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xe6afu;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883bf18u; sub_089292b0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[18] | 0x867bu;
    { ctx.r[5] = ctx.r[17] + uint32_t(-19860); ctx.r[31] = 0x0883bf28u; sub_08929a38(ctx); }
    ctx.r[5] = 0xd4e80000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x9d2du; ctx.r[31] = 0x0883bf38u; sub_089292b0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[18] | 0x867bu;
    { ctx.r[5] = ctx.r[17] + uint32_t(-19860); ctx.r[31] = 0x0883bf48u; sub_08929a38(ctx); }
    ctx.r[5] = 0x09510000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x91e5u; ctx.r[31] = 0x0883bf58u; sub_089292b0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[18] | 0x867bu;
    { ctx.r[5] = ctx.r[17] + uint32_t(-19860); ctx.r[31] = 0x0883bf68u; sub_08929a38(ctx); }
    ctx.r[5] = 0xee480000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xf5fdu; ctx.r[31] = 0x0883bf78u; sub_089292b0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = 0x9e470000u;
    ctx.r[6] = ctx.r[6] | 0x031du;
    { ctx.r[5] = ctx.r[17] + uint32_t(-19860); ctx.r[31] = 0x0883bf8cu; sub_08929a38(ctx); }
    ctx.r[5] = 0x1fce0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x69fau; ctx.r[31] = 0x0883bf9cu; sub_089292b0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[18] | 0x867bu;
    { ctx.r[5] = ctx.r[17] + uint32_t(-19860); ctx.r[31] = 0x0883bfacu; sub_08929a38(ctx); }
    { /* nop */ ctx.r[31] = 0x0883bfb4u; sub_0892b458(ctx); }
    { /* nop */ ctx.r[31] = 0x0883bfbcu; sub_0892b528(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0883bfc4u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883bfd0u; sub_08b5566c(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(64)))));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883bfdcu; sub_08b55624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x0883bff0u; sub_0892b360(ctx); }
    g_mem->write8(ctx.r[19] + uint32_t(64), uint8_t(0u));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0883bffcu; sub_08847c94(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(36), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883c020(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c030u; sub_0889a644(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x0883c040u; sub_0883bedc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b458(ctx); return; }
}

void sub_0883c04c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883c060u; sub_0883aaa8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_0883c078(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883c094u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883c0b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(3628));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_0883c0b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883c0c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0883c0dcu; sub_088d27ec(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[6] = 0u + uint32_t(1032);
    ctx.r[5] = ctx.r[5] | 0xf23cu;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c0f0u; sub_08899d7c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(3000)); ctx.r[31] = 0x0883c124u; sub_088d33e4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883c12cu; sub_0892b610(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x3adeu; ctx.r[31] = 0x0883c13cu; sub_089292b0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + uint32_t(8);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1024);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b304(ctx); return; }
}

void sub_0883c15c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0883c170u; sub_0880bf38(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72)); ctx.r[31] = 0x0883c180u; sub_0883c0c4(ctx); }
    { bool _take = (ctx.r[16] == 0u); /* nop */ if (_take) { goto L_0883c190; } }
    { /* nop */ ctx.r[31] = 0x0883c190u; sub_088cad9c(ctx); }
L_0883c190:;
    { /* nop */ ctx.r[31] = 0x0883c198u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[5] = ctx.r[5] | 0xf23cu;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c1a8u; sub_08899e28(ctx); }
    ctx.r[4] = 0xf3d40000u;
    ctx.r[4] = ctx.r[4] | 0x07b1u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c1b8u; sub_08b57fc4(ctx); }
    ctx.r[5] = 0x55660000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x3adeu; ctx.r[31] = 0x0883c1c8u; sub_08b58034(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1024);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b304(ctx); return; }
}

void sub_0883c1e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c1f4u; sub_0883c15c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c1fcu; sub_088d282c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d28e0(ctx); return; }
}

void sub_0883c20c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883c21cu; sub_0883c15c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c224u; sub_088d282c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c22cu; sub_088d28e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d29a0(ctx); return; }
}

void sub_0883c238(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (ctx.r[3] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0883c2fc; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22180);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0883c270u: goto L_0883c270; case 0x0883c280u: goto L_0883c280; case 0x0883c298u: goto L_0883c298; case 0x0883c2c8u: goto L_0883c2c8; case 0x0883c2f4u: goto L_0883c2f4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0883c270:;
    { /* nop */ ctx.r[31] = 0x0883c278u; sub_088d3c1c(ctx); }
    { /* nop */ goto L_0883c288; }
L_0883c280:;
    { /* nop */ ctx.r[31] = 0x0883c288u; sub_088d32fc(ctx); }
L_0883c288:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0883c300; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0883c2e8; }
L_0883c298:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(68)); goto L_0883c2b8; }
    { /* nop */ ctx.r[31] = 0x0883c2b4u; sub_0883c20c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(68));
L_0883c2b8:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0883c2c0u; sub_088d3a7c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0883c2e8; }
L_0883c2c8:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0883c2e4; } }
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0883c2e0u; sub_0892af60(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
L_0883c2e4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_0883c2e8:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); goto L_0883c2fc; }
L_0883c2f4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_0883c2fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0883c300:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883c30c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c31cu; sub_0883c15c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883c324u; sub_088d282c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883c32cu; sub_088d28e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d29a0(ctx); return; }
}

void sub_0883c338(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x0883c35cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c368u; sub_08b564cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0883c374u; sub_0890dfb4(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x0883c380u; sub_08b55084(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[18] = ctx.r[17] + 0u; goto L_0883c3ec; }
L_0883c398:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(836));
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(16); if (_take) { goto L_0883c3e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(840));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(848));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[18] + uint32_t(840), ctx.r[2]); if (_take) { goto L_0883c48c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6704));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883c3d0u; sub_08b55648(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(848));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0883c3e0u; sub_0892c2b0(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_0883c490; }
L_0883c3e8:;
    ctx.r[18] = ctx.r[18] + uint32_t(16);
L_0883c3ec:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0883c398; } }
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(832);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(836), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(848), ctx.r[6]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(840));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(840), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(836)); ctx.r[31] = 0x0883c468u; sub_08b564cc(ctx); }
    ctx.r[6] = 0x08840000u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-20804);
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0883c480u; sub_08891c70(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(68), ctx.r[2]);
L_0883c48c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_0883c490:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0883c4a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); ctx.r[31] = 0x0883c508u; sub_0883a8fc(ctx); }
    ctx.r[2] = 0x08840000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21212);
    ctx.r[3] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-29456), ctx.r[2]); sub_0883b350(ctx); return; }
}

void sub_0883c52c(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883c548u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883c564; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b564e8(ctx); return; }
L_0883c564:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883c574(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883c590u; sub_0892b9a4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883c5a8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(62), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[3] + uint32_t(32), 0u);
L_0883c5a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0883c5b8(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883c5d4u; sub_0892b9a4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883c5ec; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
    g_mem->write8(ctx.r[3] + uint32_t(62), uint8_t(ctx.r[2]));
L_0883c5ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0883c5fc(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-304);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(288), ctx.f[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[5]); ctx.r[31] = 0x0883c63cu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[2]); if (_take) { goto L_0883cec0; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c64cu; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883ceb8; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883c65cu; sub_08b5582c(ctx); }
    ctx.r[5] = 0x5e230000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7e06u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c670u; sub_089292b0(ctx); }
    ctx.r[5] = 0xb43f0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x283fu;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c684u; sub_089292b0(ctx); }
    ctx.r[5] = 0x34dc0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xd176u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c698u; sub_089292b0(ctx); }
    ctx.r[5] = 0x937a0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xb034u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c6acu; sub_089292b0(ctx); }
    ctx.r[5] = 0xf23f0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x5e29u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c6c0u; sub_089292b0(ctx); }
    ctx.r[5] = 0xcb1f0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3e21u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c6d4u; sub_089292b0(ctx); }
    ctx.r[5] = 0xd0cc0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xdff5u;
    { ctx.r[23] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c6e8u; sub_089292b0(ctx); }
    ctx.r[5] = 0x35960000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3cf1u;
    { ctx.r[30] = ctx.r[2] + 0u; ctx.r[31] = 0x0883c6fcu; sub_089292b0(ctx); }
    ctx.r[5] = 0xfbf70000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7f37u;
    { g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[2]); ctx.r[31] = 0x0883c710u; sub_089292b0(ctx); }
    ctx.r[5] = 0x510b0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xe2dfu;
    { g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[2]); ctx.r[31] = 0x0883c724u; sub_089292b0(ctx); }
    ctx.r[5] = 0x81c40000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x2366u;
    { g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[2]); ctx.r[31] = 0x0883c738u; sub_089292b0(ctx); }
    ctx.r[5] = 0x333d0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x6bd4u;
    { g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[2]); ctx.r[31] = 0x0883c74cu; sub_089292b0(ctx); }
    ctx.r[5] = 0xd7290000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x3008u;
    { g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[2]); ctx.r[31] = 0x0883c760u; sub_089292b0(ctx); }
    ctx.r[5] = 0x99140000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7160u;
    { g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[2]); ctx.r[31] = 0x0883c774u; sub_089292b0(ctx); }
    ctx.r[5] = 0xce790000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x47a0u;
    { g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[2]); ctx.r[31] = 0x0883c788u; sub_089292b0(ctx); }
    ctx.r[5] = 0xbdc20000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xd907u;
    { g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[2]); ctx.r[31] = 0x0883c79cu; sub_089292b0(ctx); }
    ctx.r[5] = 0x62a60000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xdc27u;
    { g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[2]); ctx.r[31] = 0x0883c7b0u; sub_089292b0(ctx); }
    ctx.r[5] = 0x82cf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x20feu;
    { g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[2]); ctx.r[31] = 0x0883c7c4u; sub_089292b0(ctx); }
    ctx.r[5] = 0x09cd0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xccf4u;
    { g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[2]); ctx.r[31] = 0x0883c7d8u; sub_089292b0(ctx); }
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[2]); if (_take) { goto L_0883cefc; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(176)); goto L_0883cf00; }
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883c800; } }
    { ctx.r[22] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0883c838; }
L_0883c800:;
    { ctx.r[4] = ctx.r[4] + uint32_t(30540); goto L_0883c830; }
L_0883c808:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883cf0c; } }
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883c82c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(176));
    { ctx.r[22] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0883c838; }
L_0883c82c:;
    ctx.r[4] = ctx.r[4] + uint32_t(30604);
L_0883c830:;
    { ctx.r[22] = 0u + 0u; ctx.r[31] = 0x0883c838u; sub_08929e1c(ctx); }
L_0883c838:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(220));
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x0883c844u; sub_0883a1c8(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0883cec0; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_0883cf14; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883cf18; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0883c86cu; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[2]); if (_take) { goto L_0883c898; } }
    { /* nop */ ctx.r[31] = 0x0883c87cu; sub_08b55724(ctx); }
    { /* nop */ ctx.r[31] = 0x0883c884u; sub_08b55724(ctx); }
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(30672);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0883c898u; sub_08929e1c(ctx); }
L_0883c898:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_0883cf28; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883cf2c; } }
    ctx.r[19] = g_mem->read32(ctx.r[19] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[19]);
L_0883c8b4:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_0883cf3c; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[20] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883cf40; } }
    ctx.r[20] = g_mem->read32(ctx.r[20] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
L_0883c8d0:;
    { bool _take = (ctx.r[21] == 0u); ctx.r[2] = 0x75eb0000u; if (_take) { goto L_0883c908; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[21] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] | 0x13ffu; if (_take) { goto L_0883c90c; } }
    ctx.r[2] = 0u + uint32_t(6);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883c8fc; }
    ctx.r[21] = g_mem->read32(ctx.r[21] + uint32_t(4));
    { g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[21]); goto L_0883c910; }
L_0883c8fc:;
    { ctx.r[4] = ctx.r[4] + uint32_t(30768); ctx.r[31] = 0x0883c904u; sub_08929e1c(ctx); }
    ctx.r[2] = 0x75eb0000u;
L_0883c908:;
    ctx.r[2] = ctx.r[2] | 0x13ffu;
L_0883c90c:;
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[2]);
L_0883c910:;
    if (ctx.r[23] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(152), 0u); goto L_0883c948; }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[23] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(152), 0u); goto L_0883c948; }
    ctx.r[2] = 0u + uint32_t(6);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883c93c; }
    ctx.r[23] = g_mem->read32(ctx.r[23] + uint32_t(4));
    { g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[23]); goto L_0883c948; }
L_0883c93c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(30836); ctx.r[31] = 0x0883c944u; sub_08929e1c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(152), 0u);
L_0883c948:;
    if (ctx.r[30] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(148), 0u); goto L_0883c980; }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[30] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(148), 0u); goto L_0883c980; }
    ctx.r[2] = 0u + uint32_t(6);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883c974; }
    ctx.r[30] = g_mem->read32(ctx.r[30] + uint32_t(4));
    { g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[30]); goto L_0883c980; }
L_0883c974:;
    { ctx.r[4] = ctx.r[4] + uint32_t(30908); ctx.r[31] = 0x0883c97cu; sub_08929e1c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(148), 0u);
L_0883c980:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(216));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_0883c9cc; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { ctx.r[3] = 0u + uint32_t(-1); goto L_0883c9cc; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883c9b8; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[0]); goto L_0883c9d0; }
L_0883c9b8:;
    { ctx.r[4] = ctx.r[4] + uint32_t(30980); ctx.r[31] = 0x0883c9c0u; sub_08929e1c(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[2]); goto L_0883c9d0; }
L_0883c9cc:;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[3]);
L_0883c9d0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(212));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(140), 0u); goto L_0883ca10; }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(140), 0u); goto L_0883ca10; }
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883ca04; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[3]); goto L_0883ca10; }
L_0883ca04:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31048); ctx.r[31] = 0x0883ca0cu; sub_08929e1c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(140), 0u);
L_0883ca10:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(208));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(136), 0u); goto L_0883ca50; }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(136), 0u); goto L_0883ca50; }
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883ca44; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[3]); goto L_0883ca50; }
L_0883ca44:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31116); ctx.r[31] = 0x0883ca4cu; sub_08929e1c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(136), 0u);
L_0883ca50:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(204));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(132), 0u); goto L_0883ca90; }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(132), 0u); goto L_0883ca90; }
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883ca84; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[3]); goto L_0883ca90; }
L_0883ca84:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31184); ctx.r[31] = 0x0883ca8cu; sub_08929e1c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(132), 0u);
L_0883ca90:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(200));
    { bool _take = (ctx.r[2] == 0u); ctx.r[30] = 0u + 0u; if (_take) { goto L_0883cacc; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(196)); if (_take) { goto L_0883cad0; } }
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883cac0; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(200));
    { ctx.r[30] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0883cacc; }
L_0883cac0:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31252); ctx.r[31] = 0x0883cac8u; sub_08929e1c(ctx); }
    ctx.r[30] = 0u + 0u;
L_0883cacc:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(196));
L_0883cad0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_0883cb30; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0883cb34; } }
    ctx.r[2] = 0u + uint32_t(6);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883cb24; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0xa6a40000u;
    ctx.r[2] = ctx.r[2] | 0x3c1bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[20] = 0u + uint32_t(1); if (_take) { goto L_0883cb34; } }
    ctx.r[2] = 0x1a250000u;
    ctx.r[2] = ctx.r[2] | 0xa210u;
    ctx.r[20] = 0u + 0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_0883cb34; } }
    { ctx.r[18] = 0u + 0u; goto L_0883cb34; }
L_0883cb24:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31320); ctx.r[31] = 0x0883cb2cu; sub_08929e1c(ctx); }
    ctx.r[20] = 0u + 0u;
L_0883cb30:;
    ctx.r[18] = 0u + 0u;
L_0883cb34:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0883cb7c; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(188)); if (_take) { goto L_0883cb80; } }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883cb70; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_0883cb7c; } }
    { ctx.r[19] = 0u + 0u; goto L_0883cb7c; }
L_0883cb70:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31408); ctx.r[31] = 0x0883cb78u; sub_08929e1c(ctx); }
    ctx.r[19] = 0u + 0u;
L_0883cb7c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(188));
L_0883cb80:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0883cbb8; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(184)); if (_take) { goto L_0883cbbc; } }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883cbac; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(188));
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0883cbb8; }
L_0883cbac:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31496); ctx.r[31] = 0x0883cbb4u; sub_08929e1c(ctx); }
    ctx.r[16] = 0u + 0u;
L_0883cbb8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(184));
L_0883cbbc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = 0u + 0u; if (_take) { goto L_0883cc28; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(180)); goto L_0883cc2c; }
    ctx.r[2] = 0u + uint32_t(6);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08be0000u; goto L_0883cc1c; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x0c750000u;
    ctx.r[2] = ctx.r[2] | 0x1b40u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x78090000u; if (_take) { goto L_0883cc28; } }
    ctx.r[2] = ctx.r[2] | 0x1523u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[23] = 0u + uint32_t(2); if (_take) { goto L_0883cc28; } }
    ctx.r[2] = 0x8c650000u;
    ctx.r[2] = ctx.r[2] | 0x590eu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[23] = 0u + uint32_t(1); if (_take) { goto L_0883cc28; } }
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(31572); goto L_0883cc20; }
L_0883cc1c:;
    ctx.r[4] = ctx.r[4] + uint32_t(31644);
L_0883cc20:;
    { ctx.r[23] = 0u + 0u; ctx.r[31] = 0x0883cc28u; sub_08929e1c(ctx); }
L_0883cc28:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(180));
L_0883cc2c:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[21] = 0u + uint32_t(2); if (_take) { goto L_0883cc6c; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = 0u + uint32_t(4); if (_take) { goto L_0883cc70; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883cc60; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[21] = f32_to_u32(ctx.f[0]); goto L_0883cc70; }
L_0883cc60:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31724); ctx.r[31] = 0x0883cc68u; sub_08929e1c(ctx); }
    ctx.r[21] = 0u + uint32_t(2);
L_0883cc6c:;
    ctx.r[17] = 0u + uint32_t(4);
L_0883cc70:;
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[5] = ctx.r[17] + 0u;
    if (ctx.r[20] == 0) { ctx.r[3] = 0u; }
    if (ctx.r[18] == 0) { ctx.r[5] = 0u; }
    ctx.r[2] = 0u + uint32_t(128);
    ctx.r[4] = 0u + uint32_t(512);
    if (ctx.r[19] == 0) { ctx.r[4] = ctx.r[2]; }
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[2] = 0u + uint32_t(1024);
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    if (ctx.r[16] == 0) { ctx.r[2] = 0u; }
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[3]); ctx.r[31] = 0x0883ccb0u; sub_0884a568(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_0883cec0; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(176));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(176)); if (_take) { goto L_0883ccd8; } }
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(31792); ctx.r[31] = 0x0883ccd0u; sub_08929e1c(ctx); }
    { ctx.r[4] = 0x08be0000u; goto L_0883cf50; }
L_0883ccd8:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0883cf50; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_0883ce3c; } }
    ctx.r[22] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    if (ctx.r[22] != ctx.r[17]) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(136)); goto L_0883ce40; }
    ctx.r[5] = 0xab600000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x3d96u; ctx.r[31] = 0x0883cd14u; sub_0892b994(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0883ce30; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883cd2cu; sub_0888c8f4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0883cd38u; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0883ce3c; } }
    ctx.r[16] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(40); ctx.r[31] = 0x0883cd50u; sub_0891a7c8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = ctx.r[17] + uint32_t(28);
    ctx.r[6] = ctx.r[19] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6708));
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[0]); ctx.r[31] = 0x0883cd88u; sub_08919f5c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(96)); ctx.r[31] = 0x0883cd94u; sub_08b3fc6c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0883cdc4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(128));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(144));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = ctx.r[29] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), 0u); ctx.r[31] = 0x0883ce28u; sub_088476f0(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(220)); goto L_0883cea0; }
L_0883ce30:;
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(31860); ctx.r[31] = 0x0883ce3cu; sub_08929e1c(ctx); }
L_0883ce3c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(136));
L_0883ce40:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(168));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(144));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), 0u); ctx.r[31] = 0x0883ce9cu; sub_08847378(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(220));
L_0883cea0:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0883cea8u; sub_08845ec4(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0883ceb0u; sub_0892b880(ctx); }
    { /* nop */ goto L_0883cec0; }
L_0883ceb8:;
    { ctx.r[4] = ctx.r[4] + uint32_t(31948); ctx.r[31] = 0x0883cec0u; sub_08929e1c(ctx); }
L_0883cec0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(224)); ctx.r[31] = 0x0883cec8u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276));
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
L_0883cefc:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(176));
L_0883cf00:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(176)); if (_take) { goto L_0883c808; } }
    ctx.r[4] = 0x08be0000u;
L_0883cf0c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(32020); goto L_0883c830; }
L_0883cf14:;
    ctx.r[4] = 0x08be0000u;
L_0883cf18:;
    { ctx.r[4] = ctx.r[4] + uint32_t(32080); ctx.r[31] = 0x0883cf20u; sub_08929e1c(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(168), 0u); goto L_0883c898; }
L_0883cf28:;
    ctx.r[4] = 0x08be0000u;
L_0883cf2c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(32156); ctx.r[31] = 0x0883cf34u; sub_08929e1c(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(164), 0u); goto L_0883c8b4; }
L_0883cf3c:;
    ctx.r[4] = 0x08be0000u;
L_0883cf40:;
    { ctx.r[4] = ctx.r[4] + uint32_t(32232); ctx.r[31] = 0x0883cf48u; sub_08929e1c(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(160), 0u); goto L_0883c8d0; }
L_0883cf50:;
    { ctx.r[4] = ctx.r[4] + uint32_t(32312); ctx.r[31] = 0x0883cf58u; sub_08929e1c(ctx); }
    { ctx.r[16] = 0u + 0u; goto L_0883ce3c; }
}

void sub_0883cf60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32040);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0883cfa0; } }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x0883cfa0u; sub_0892b360(ctx); }
L_0883cfa0:;
    { g_mem->write8(ctx.r[16] + uint32_t(64), uint8_t(0u)); ctx.r[31] = 0x0883cfa8u; sub_0888dd4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(2576));
    { ctx.r[6] = ctx.r[6] + uint32_t(2580); ctx.r[31] = 0x0883cfc4u; sub_0888dea8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0883cfccu; sub_088cd4fc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0883cfd4u; sub_088920d8(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.r[5] = 0u + uint32_t(200); ctx.r[31] = 0x0883cfe0u; sub_0889fa24(ctx); }
L_0883cfe0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(836));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883cffc; } }
    { /* nop */ ctx.r[31] = 0x0883cff8u; sub_088920d8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(836), 0u);
L_0883cffc:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(16); if (_take) { goto L_0883cfe0; } }
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = 0u + uint32_t(528); goto L_0883d01c; }
L_0883d014:;
    { /* nop */ ctx.r[31] = 0x0883d01cu; sub_0892b5d8(ctx); }
L_0883d01c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(524));
    ctx.r[4] = ctx.r[3] + ctx.r[17];
    ctx.r[17] = ctx.r[17] + uint32_t(128);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0883d014; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(3656));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0883d060; } }
    { /* nop */ ctx.r[31] = 0x0883d050u; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(3656)); ctx.r[31] = 0x0883d060u; sub_088d79d4(ctx); }
L_0883d060:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883d068u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0883d084(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32040);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0883d0c4; } }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x0883d0c4u; sub_0892b360(ctx); }
L_0883d0c4:;
    { g_mem->write8(ctx.r[16] + uint32_t(64), uint8_t(0u)); ctx.r[31] = 0x0883d0ccu; sub_0888dd4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(2576));
    { ctx.r[6] = ctx.r[6] + uint32_t(2580); ctx.r[31] = 0x0883d0e8u; sub_0888dea8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0883d0f0u; sub_088cd4fc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0883d0f8u; sub_088920d8(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.r[5] = 0u + uint32_t(200); ctx.r[31] = 0x0883d104u; sub_0889fa24(ctx); }
L_0883d104:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(836));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883d120; } }
    { /* nop */ ctx.r[31] = 0x0883d11cu; sub_088920d8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(836), 0u);
L_0883d120:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(16); if (_take) { goto L_0883d104; } }
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = 0u + uint32_t(528); goto L_0883d140; }
L_0883d138:;
    { /* nop */ ctx.r[31] = 0x0883d140u; sub_0892b5d8(ctx); }
L_0883d140:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(524));
    ctx.r[4] = ctx.r[3] + ctx.r[17];
    ctx.r[17] = ctx.r[17] + uint32_t(128);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0883d138; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(3656));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883d188; } }
    { /* nop */ ctx.r[31] = 0x0883d174u; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(3656)); ctx.r[31] = 0x0883d184u; sub_088d79d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0883d188:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_0883d1a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32040);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0883d1e0; } }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x0883d1e0u; sub_0892b360(ctx); }
L_0883d1e0:;
    { g_mem->write8(ctx.r[16] + uint32_t(64), uint8_t(0u)); ctx.r[31] = 0x0883d1e8u; sub_0888dd4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(2576));
    { ctx.r[6] = ctx.r[6] + uint32_t(2580); ctx.r[31] = 0x0883d204u; sub_0888dea8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0883d20cu; sub_088cd4fc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0883d214u; sub_088920d8(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.r[5] = 0u + uint32_t(200); ctx.r[31] = 0x0883d220u; sub_0889fa24(ctx); }
L_0883d220:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(836));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883d23c; } }
    { /* nop */ ctx.r[31] = 0x0883d238u; sub_088920d8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(836), 0u);
L_0883d23c:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(16); if (_take) { goto L_0883d220; } }
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = 0u + uint32_t(528); goto L_0883d25c; }
L_0883d254:;
    { /* nop */ ctx.r[31] = 0x0883d25cu; sub_0892b5d8(ctx); }
L_0883d25c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(524));
    ctx.r[4] = ctx.r[3] + ctx.r[17];
    ctx.r[17] = ctx.r[17] + uint32_t(128);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0883d254; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(3656));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883d2a4; } }
    { /* nop */ ctx.r[31] = 0x0883d290u; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(3656)); ctx.r[31] = 0x0883d2a0u; sub_088d79d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_0883d2a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_0883d2bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x0883d2dcu; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32040);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(10);
    ctx.r[2] = ctx.r[16] + uint32_t(76);
L_0883d2f0:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(76); if (_take) { goto L_0883d2f0; } }
    ctx.r[2] = ctx.r[16] + uint32_t(836);
    ctx.r[3] = 0u + uint32_t(4);
L_0883d310:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_0883d310; } }
    ctx.r[5] = 0x90670000u;
    ctx.r[5] = ctx.r[5] | 0xf23cu;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[18] = 0x30660000u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); ctx.r[31] = 0x0883d34cu; sub_088cd404(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[18] | 0x9a6cu;
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(60), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(61), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(66), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(56), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(57), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(59), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(58), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(62), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(64), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(63), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(65), uint8_t(0u));
    { g_mem->write32(ctx.r[16] + uint32_t(900), 0u); ctx.r[31] = 0x0883d3a8u; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); if (_take) { goto L_0883d3c4; } }
    ctx.r[4] = 0x4a3d0000u;
    ctx.r[4] = ctx.r[4] | 0x181du;
    { ctx.r[5] = ctx.r[18] | 0x9a6cu; ctx.r[31] = 0x0883d3c0u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_0883d3c4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_0883d3dc; }
    { ctx.r[4] = ctx.r[4] + uint32_t(112); ctx.r[31] = 0x0883d3d8u; sub_08887d2c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_0883d3dc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3656));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0883d414; } }
    { /* nop */ ctx.r[31] = 0x0883d3f0u; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(3656));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d73a8(ctx); return; }
L_0883d414:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883d428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(924);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_0883d46c; } }
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(25936)); ctx.r[31] = 0x0883d454u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883d464u; sub_0883d2bc(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(72), ctx.r[16]); goto L_0883d4a8; }
L_0883d46c:;
    { /* nop */ ctx.r[31] = 0x0883d474u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[5] = ctx.r[5] | 0xf23cu;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883d484u; sub_08899e28(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + uint32_t(924);
    { ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(25936)); ctx.r[31] = 0x0883d494u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883d4a4u; sub_0883d2bc(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(72), ctx.r[16]);
L_0883d4a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883d4c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0x90670000u;
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0883d4ecu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0883d514; } }
    { /* nop */ ctx.r[31] = 0x0883d504u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = 0u + uint32_t(1);
    { ctx.r[2] = 0u + uint32_t(1); goto L_0883d53c; }
L_0883d514:;
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[4] = ctx.r[18] + 0u; goto L_0883d550; }
    { /* nop */ ctx.r[31] = 0x0883d528u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0883d534u; sub_08b55054(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { int32_t t = int32_t(ctx.f[20]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
L_0883d53c:;
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]);
    g_mem->write8(ctx.r[16] + uint32_t(58), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(65), uint8_t(ctx.r[3]));
    ctx.r[4] = ctx.r[18] + 0u;
L_0883d550:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_0883d56c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x0883d58cu; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32040);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(10);
    ctx.r[2] = ctx.r[16] + uint32_t(76);
L_0883d5a0:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(76); if (_take) { goto L_0883d5a0; } }
    ctx.r[2] = ctx.r[16] + uint32_t(836);
    ctx.r[3] = 0u + uint32_t(4);
L_0883d5c0:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_0883d5c0; } }
    ctx.r[5] = 0x90670000u;
    ctx.r[5] = ctx.r[5] | 0xf23cu;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[18] = 0x30660000u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); ctx.r[31] = 0x0883d5fcu; sub_088cd404(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[18] | 0x9a6cu;
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(60), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(61), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(66), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(56), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(57), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(59), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(58), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(62), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(64), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(63), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(65), uint8_t(0u));
    { g_mem->write32(ctx.r[16] + uint32_t(900), 0u); ctx.r[31] = 0x0883d658u; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); if (_take) { goto L_0883d674; } }
    ctx.r[4] = 0x4a3d0000u;
    ctx.r[4] = ctx.r[4] | 0x181du;
    { ctx.r[5] = ctx.r[18] | 0x9a6cu; ctx.r[31] = 0x0883d670u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_0883d674:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_0883d68c; }
    { ctx.r[4] = ctx.r[4] + uint32_t(112); ctx.r[31] = 0x0883d688u; sub_08887d2c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_0883d68c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3656));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0883d6c4; } }
    { /* nop */ ctx.r[31] = 0x0883d6a0u; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(3656));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d73a8(ctx); return; }
L_0883d6c4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883d6d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(60)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0883d7f4; } }
    { /* nop */ ctx.r[31] = 0x0883d70cu; sub_08892058(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(61))))); goto L_0883d7f8; }
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x0883d71cu; sub_088a9c14(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(60)));
    ctx.r[17] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write8(ctx.r[18] + uint32_t(60), uint8_t(ctx.r[2])); goto L_0883d7e4; }
L_0883d730:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0883d7dc; } }
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883d750u; sub_08b55648(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0883d760u; sub_0892b370(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(66)));
    ctx.r[7] = ctx.r[17] + uint32_t(76);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write8(ctx.r[18] + uint32_t(66), uint8_t(ctx.r[3]));
    ctx.r[8] = ctx.r[2] + uint32_t(140);
    ctx.r[6] = ctx.r[2] + uint32_t(76);
L_0883d794:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0883d794; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]); goto L_0883d7e4; }
L_0883d7dc:;
    ctx.r[19] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[17] = ctx.r[17] + uint32_t(76);
L_0883d7e4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(66)))));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(84)); goto L_0883d730; }
L_0883d7f4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(61)))));
L_0883d7f8:;
    ctx.r[17] = ctx.r[18] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_0883d864; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(68)); goto L_0883d928; }
L_0883d80c:;
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0883d860; }
    { /* nop */ ctx.r[31] = 0x0883d81cu; sub_08892058(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0883d860; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(61)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[18] + uint32_t(61), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(844));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883d848u; sub_08b55648(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(848));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0883d858u; sub_0892b370(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(844), 0u);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0883d860:;
    ctx.r[17] = ctx.r[17] + uint32_t(16);
L_0883d864:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(844)); goto L_0883d80c; }
    ctx.r[17] = ctx.r[18] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_0883d924; }
L_0883d880:;
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0883d920; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(836)); ctx.r[31] = 0x0883d890u; sub_088920d8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(900));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0883d8bc; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(836));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883d8acu; sub_08b55030(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(900));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0883d8bcu; sub_0892b370(ctx); }
L_0883d8bc:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[3] + ctx.r[18];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(836));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(840));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(848));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(844));
    mips_swl(*g_mem, ctx.r[17] + uint32_t(839), ctx.r[5]);
    ctx.r[3] = ctx.r[3] + uint32_t(832);
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    mips_swr(*g_mem, ctx.r[17] + uint32_t(836), ctx.r[5]);
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    mips_swl(*g_mem, ctx.r[17] + uint32_t(843), ctx.r[6]);
    mips_swr(*g_mem, ctx.r[17] + uint32_t(840), ctx.r[6]);
    mips_swl(*g_mem, ctx.r[17] + uint32_t(847), ctx.r[7]);
    mips_swr(*g_mem, ctx.r[17] + uint32_t(844), ctx.r[7]);
    mips_swl(*g_mem, ctx.r[17] + uint32_t(851), ctx.r[8]);
    mips_swr(*g_mem, ctx.r[17] + uint32_t(848), ctx.r[8]);
    g_mem->write32(ctx.r[18] + uint32_t(68), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0883d920:;
    ctx.r[17] = ctx.r[17] + uint32_t(16);
L_0883d924:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(68));
L_0883d928:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(840)); goto L_0883d880; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(72), ctx.f[20]); if (_take) { goto L_0883db40; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22156);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0883d964u: goto L_0883d964; case 0x0883da04u: goto L_0883da04; case 0x0883da44u: goto L_0883da44; case 0x0883da94u: goto L_0883da94; case 0x0883dad0u: goto L_0883dad0; case 0x0883db40u: goto L_0883db40; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0883d964:;
    { /* nop */ ctx.r[31] = 0x0883d96cu; sub_0888dd4c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883d974u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0883db44; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883d984u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0883db44; } }
    { /* nop */ ctx.r[31] = 0x0883d994u; sub_0889f4d4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0883db44; } }
    { /* nop */ ctx.r[31] = 0x0883d9a4u; sub_088a9c14(ctx); }
    { /* nop */ ctx.r[31] = 0x0883d9acu; sub_088d27ec(ctx); }
    ctx.r[5] = 0x90670000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xf23cu; ctx.r[31] = 0x0883d9bcu; sub_08899e28(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0883d9d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]); goto L_0883d9e0; }
L_0883d9d8:;
    g_mem->write32(ctx.r[18] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(24), 0u);
L_0883d9e0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[4] == 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_0883dac8; }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x0883d9fcu; sub_0892b360(ctx); }
    { ctx.r[2] = 0u + uint32_t(3); goto L_0883dac8; }
L_0883da04:;
    { /* nop */ ctx.r[31] = 0x0883da0cu; sub_0888dd4c(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0883da14u; sub_08830268(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0883db44; } }
    { /* nop */ ctx.r[31] = 0x0883da24u; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0883db44; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883da34u; sub_0888de98(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0883db40; } }
    { g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[2]); goto L_0883db40; }
L_0883da44:;
    { /* nop */ ctx.r[31] = 0x0883da4cu; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = ctx.r[3] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(184), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_0883dac8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0883da7cu; sub_0892b360(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883da84u; sub_08b55fd8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_0883db40; } }
    { g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[2]); goto L_0883db40; }
L_0883da94:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883da9cu; sub_0889a644(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883daa4u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883dab0u; sub_08b5566c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0883dac4u; sub_0892c608(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
L_0883dac8:;
    { g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[2]); goto L_0883db40; }
L_0883dad0:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883dad8u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883dae4u; sub_08b5566c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883daf0u; sub_08b55648(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x0883db04u; sub_0892b360(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(44));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883db10u; sub_08b55030(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0892b360(ctx); return; }
L_0883db40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0883db44:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0883db60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3624)); return; }
}

void sub_0883db78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[4]);
    { g_mem->write8(ctx.r[2] + uint32_t(65), uint8_t(0u)); return; }
}

void sub_0883db90(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[3] = (int32_t(ctx.r[4]) < 4) ? 1u : 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_0883dc34; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25936)); ctx.r[31] = 0x0883dbecu; sub_088d31b0(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    ctx.r[8] = ctx.r[29] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883dc20; } }
    { /* nop */ ctx.r[31] = 0x0883dc18u; sub_08839ff4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x0883dc20u; sub_0883db78(ctx); }
L_0883dc20:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883dc28u; sub_088d343c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[2] = 0u + uint32_t(2); goto L_0883dc9c; }
L_0883dc34:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0883dcb4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25936));
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25936)); ctx.r[31] = 0x0883dc6cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]); ctx.r[31] = 0x0883dc7cu; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883dc84u; sub_0883db78(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0883dc8cu; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883dc94u; sub_088d343c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(5);
L_0883dc9c:;
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_0883dcc4; } }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25936)); ctx.r[31] = 0x0883dcacu; sub_08b55084(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]); goto L_0883dcc0; }
L_0883dcb4:;
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(32388); ctx.r[31] = 0x0883dcc0u; sub_08929e1c(ctx); }
L_0883dcc0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_0883dcc4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883dcd8(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xf23cu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x0883dcf8u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0883dd14; } }
    { /* nop */ ctx.r[31] = 0x0883dd0cu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0883dd28; } }
L_0883dd14:;
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(32420); ctx.r[31] = 0x0883dd20u; sub_08929e1c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0883dd3c; }
L_0883dd28:;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(59), uint8_t(ctx.r[2])); ctx.r[31] = 0x0883dd34u; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
L_0883dd3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0883dd50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = ctx.r[2] ^ 0x0007u;
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_0883dd6c(PspCpuContext& ctx) {
    ctx.r[4] = 0x90670000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xf23cu; ctx.r[31] = 0x0883dd80u; sub_0892b9a4(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(63), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883dd94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(20)); sub_08b55110(ctx); return; }
}

void sub_0883dda8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(16), 0u); sub_08b550b4(ctx); return; }
}

void sub_0883ddbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883ddd4u; sub_08b5506c(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(25936));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25936));
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0883de00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(63)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0883de20; } }
    g_mem->write8(ctx.r[3] + uint32_t(63), uint8_t(0u));
    ctx.r[4] = 0u + uint32_t(1);
L_0883de20:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_0883de28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0883de40u; sub_08b5506c(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(25936));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25936));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[1]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0883de74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]); if (_take) { goto L_0883def8; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883ded8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(72)); if (_take) { goto L_0883df18; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0883e084; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0883d6d8(ctx); return; }
L_0883ded8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0883c238(ctx); return; }
L_0883def8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0883b974(ctx); return; }
L_0883df18:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(58)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_0883df48; }
    { g_mem->write8(ctx.r[4] + uint32_t(58), uint8_t(0u)); ctx.r[31] = 0x0883df2cu; sub_0883c30c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(62))))); goto L_0883df4c; }
    { g_mem->write32(ctx.r[3] + uint32_t(52), 0u); ctx.r[31] = 0x0883df44u; sub_088d39c4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(72));
L_0883df48:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(62)))));
L_0883df4c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883e054; } }
    g_mem->write8(ctx.r[3] + uint32_t(62), uint8_t(0u));
L_0883df58:;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(16), 0u); goto L_0883e000; }
L_0883df64:;
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = 0xe2cd0000u;
    ctx.r[2] = ctx.r[2] | 0xa966u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x2b360000u; if (_take) { goto L_0883df9c; } }
    { /* nop */ ctx.r[31] = 0x0883df8cu; sub_0880bf38(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883df94u; sub_088d28e0(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[17]); goto L_0883e000; }
L_0883df9c:;
    ctx.r[2] = ctx.r[2] | 0x786bu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x26800000u; if (_take) { goto L_0883dfb0; } }
    { g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[17]); goto L_0883e000; }
L_0883dfb0:;
    ctx.r[2] = ctx.r[2] | 0x3664u;
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0883dfc4; } }
    { g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[17]); goto L_0883e000; }
L_0883dfc4:;
    { /* nop */ ctx.r[31] = 0x0883dfccu; sub_0883c30c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(3628));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_0883dfec; }
    { /* nop */ ctx.r[31] = 0x0883dfe8u; sub_0883c1e4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
L_0883dfec:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x0883dff4u; sub_0883aacc(ctx); }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(25940), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[17]);
L_0883e000:;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_0883e008:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_0883e084; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]); if (_take) { goto L_0883e084; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), 0u); if (_take) { goto L_0883e084; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892b370(ctx); return; }
L_0883e054:;
    { /* nop */ ctx.r[31] = 0x0883e05cu; sub_0880bfc4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883df58; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(59)))));
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[4] + uint32_t(59), uint8_t(0u)); goto L_0883df64; }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0883e07cu; sub_0883d6d8(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_0883e008; }
L_0883e084:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883e09c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25936)); sub_0883de74(ctx); return; }
}

void sub_0883e0a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0883e0c8u; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883e0dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0883e0fcu; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883e130; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_0883e130:;
    { /* nop */ return; }
}

void sub_0883e138(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883e158; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_0883e158:;
    { /* nop */ return; }
}

void sub_0883e160(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = 0x08840000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-7780);
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x0883e190u; sub_0889a254(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883e19c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_0883e248; } }
    { /* nop */ ctx.r[31] = 0x0883e1c4u; sub_0890b9b0(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_0883e1d8; } }
    { /* nop */ ctx.r[31] = 0x0883e1d8u; sub_0890ab0c(ctx); }
L_0883e1d8:;
    ctx.r[5] = 0x00010000u;
    ctx.r[5] = ctx.r[5] | 0x1960u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0883e1e8u; sub_08919c84(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6712));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(52), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(56), 0u); ctx.r[31] = 0x0883e208u; sub_0890d480(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0883e210u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883e218u; sub_0890b734(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0883e220u; sub_0888b974(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0883e228u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883e230u; sub_0890b734(ctx); }
    { /* nop */ ctx.r[31] = 0x0883e238u; sub_0890d088(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_0883e248; } }
    { /* nop */ ctx.r[31] = 0x0883e248u; sub_0890aacc(ctx); }
L_0883e248:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0883e25c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0883e27cu; sub_0891e03c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0883e288u; sub_0891e03c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(300); ctx.r[31] = 0x0883e298u; sub_0891e0ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(300); ctx.r[31] = 0x0883e2a4u; sub_0891e0ec(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883e2bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0883e2dcu; sub_0891e03c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0883e2e8u; sub_0891e03c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(300); ctx.r[31] = 0x0883e2f8u; sub_0891e0ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(300); ctx.r[31] = 0x0883e304u; sub_0891e0ec(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883e31c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x0883e334u; sub_0891e02c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0883e33cu; sub_0891e02c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0883e344u; sub_0891e0c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0883e34cu; sub_0891e0c4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883e364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x0883e37cu; sub_0891e02c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0883e384u; sub_0891e02c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0883e38cu; sub_0891e0c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0883e394u; sub_0891e0c4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883e3ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0883e3ec; } }
    { /* nop */ ctx.r[31] = 0x0883e3d4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6716));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883e3e8u; sub_0883e2bc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25960), ctx.r[16]);
L_0883e3ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883e400(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883e434; } }
    { /* nop */ ctx.r[31] = 0x0883e428u; sub_0883e364(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883e430u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25960), 0u);
L_0883e434:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883e448(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25960));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0883e468u; sub_0891e188(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883e474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_0883e4bc; }
L_0883e494:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0883e4a0u; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0883e4bc; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0883e504; }
L_0883e4bc:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0883e4ccu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0883e494; } }
    { ctx.r[16] = 0u + 0u; goto L_0883e51c; }
L_0883e4e0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0883e4ecu; sub_0891dff4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[18]) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0883e51c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_0883e504:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891e2e0(ctx); return; }
L_0883e51c:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25960));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0883e52cu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0883e4e0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883e550(PspCpuContext& ctx) {
    ctx.r[2] = 0xcea20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = ctx.r[2] | 0x612bu;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    { bool _take = (ctx.r[9] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]); if (_take) { goto L_0883e5d4; } }
    ctx.r[2] = 0x37bd0000u;
    ctx.r[2] = ctx.r[2] | 0xbc25u;
    { bool _take = (ctx.r[9] == ctx.r[2]); ctx.r[2] = 0xb25c0000u; if (_take) { goto L_0883e5d4; } }
    ctx.r[2] = ctx.r[2] | 0x8c9fu;
    { bool _take = (ctx.r[9] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_0883e5d4; } }
    { bool _take = (ctx.r[9] != ctx.r[2]); ctx.r[23] = 0u + 0u; if (_take) { goto L_0883e6bc; } }
L_0883e5d4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25960));
    ctx.f[20] = u32_to_f32(0u);
    ctx.r[23] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[22] = ctx.f[20];
    ctx.f[21] = ctx.f[20];
    { ctx.f[23] = ctx.f[20]; ctx.r[31] = 0x0883e5f8u; sub_0891e02c(ctx); }
    ctx.r[30] = ctx.r[2] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_0883e694; }
L_0883e604:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25960));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0883e614u; sub_0891dff4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_0883e63c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883e630u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != ctx.r[17]); ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[30])) ? 1u : 0u; if (_take) { goto L_0883e698; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0883e63c:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[21] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = ctx.r[22] + 0u; ctx.r[31] = 0x0883e65cu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_0883e698; }
    if (ctx.r[23] == 0u) { ctx.f[21] = g_mem->readf32(ctx.r[18] + uint32_t(0)); goto L_0883e684; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[30])) ? 1u : 0u; if (_take) { goto L_0883e698; } }
    ctx.f[21] = g_mem->readf32(ctx.r[18] + uint32_t(0));
L_0883e684:;
    ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[22] + uint32_t(0));
    ctx.r[23] = ctx.r[16] + 0u;
L_0883e694:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_0883e698:;
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0883e604; } }
    { bool _take = (ctx.r[23] == 0u); ctx.r[2] = ctx.r[23] + 0u; if (_take) { goto L_0883e6c0; } }
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[21]);
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[20]);
    g_mem->writef32(ctx.r[21] + uint32_t(0), ctx.f[23]);
    g_mem->writef32(ctx.r[22] + uint32_t(0), ctx.f[22]);
L_0883e6bc:;
    ctx.r[2] = ctx.r[23] + 0u;
L_0883e6c0:;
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
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0883e700(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[10] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = ctx.r[6] + uint32_t(32);
    ctx.r[7] = ctx.r[16] + uint32_t(24);
    ctx.r[8] = ctx.r[16] + uint32_t(28);
    ctx.r[4] = ctx.r[10] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(20);
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0883e758; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x0883e754u; sub_0883e550(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_0883e758:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883e768(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0883e770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0883e794u; sub_08911334(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0883e7a4u; sub_08919d98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883e7b8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0883e7c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    ctx.lo = ctx.r[5];
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1)));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    { ctx.r[16] = ctx.lo; ctx.r[31] = 0x0883e820u; sub_08919cc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[5] = ctx.r[16] + uint32_t(12);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0883e834u; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[4] = ctx.r[17] + uint32_t(8);
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); if (_take) { goto L_0883e86c; } }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6720));
    { ctx.f[12] = ctx.f[1] * ctx.f[0]; goto L_0883e870; }
L_0883e86c:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(8));
L_0883e870:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x0883e880u; sub_0883e770(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[5] = ctx.r[2] + uint32_t(80);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1))); if (_take) { goto L_0883e8d8; } }
    ctx.r[2] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6720));
    { ctx.f[12] = ctx.f[1] * ctx.f[0]; goto L_0883e8f8; }
L_0883e8d8:;
    ctx.r[2] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0883e8f8:;
    ctx.r[16] = ctx.r[29] + uint32_t(40);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0883e90cu; sub_0883e770(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x0883e914u; sub_0891b584(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883e91cu; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[21] = 0u + 0u;
    ctx.r[22] = 0u + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[23] = 0u + 0u;
    { g_mem->write32(ctx.r[19] + uint32_t(24), ctx.r[2]); goto L_0883ed3c; }
L_0883e938:;
    ctx.r[5] = ctx.r[23] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0883e944u; sub_0891dff4(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[18] == ctx.r[19]) { ctx.r[23] = ctx.r[23] + uint32_t(1); goto L_0883ed3c; }
    { bool _take = (ctx.r[21] != 0u); /* nop */ if (_take) { goto L_0883eb84; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883e968u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883e97cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[16] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    ctx.r[16] = ctx.r[16] << 2;
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(-4); ctx.r[31] = 0x0883e998u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.lo = ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[6] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    ctx.r[17] = ctx.lo;
    { ctx.r[5] = ctx.r[17] + uint32_t(12); ctx.r[31] = 0x0883e9bcu; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6724));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[21] = 0u + 0u; if (_take) { goto L_0883eb84; } }
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ea20u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[20] = ctx.r[3] + uint32_t(80); ctx.r[31] = 0x0883ea3cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_0883eab4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ea58u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ea6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[16] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    ctx.r[16] = ctx.r[16] << 2;
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(-4); ctx.r[31] = 0x0883ea88u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[17] = ctx.lo;
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[17]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6720));
    { ctx.f[12] = ctx.f[1] * ctx.f[0]; goto L_0883eb04; }
L_0883eab4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883eac0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ead4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[16] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    ctx.r[16] = ctx.r[16] << 2;
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(-4); ctx.r[31] = 0x0883eaf0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[17] = ctx.lo;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(8));
L_0883eb04:;
    ctx.r[16] = ctx.r[29] + uint32_t(52);
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x0883eb1cu; sub_0883e770(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883eb24u; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6728));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[21] = 0u + 0u; goto L_0883eb84; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[19] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x0883eb80u; sub_0883f038(ctx); }
    ctx.r[21] = ctx.r[18] + 0u;
L_0883eb84:;
    { bool _take = (ctx.r[22] != 0u); /* nop */ if (_take) { goto L_0883ed28; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883eb9cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ebacu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = ctx.r[2] + uint32_t(12);
    ctx.r[6] = ctx.r[29] + uint32_t(52);
    { ctx.r[4] = ctx.r[4] + uint32_t(80); ctx.r[31] = 0x0883ebc0u; sub_08919cc8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6724));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[22] = 0u + 0u; goto L_0883ed28; }
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ec24u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[3] + uint32_t(80); ctx.r[31] = 0x0883ec40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_0883ec88; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ec5cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ec6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6720));
    { ctx.f[12] = ctx.f[1] * ctx.f[0]; goto L_0883eca8; }
L_0883ec88:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883ec94u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0883eca4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0883eca8:;
    ctx.r[16] = ctx.r[29] + uint32_t(64);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x0883ecc0u; sub_0883e770(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883ecc8u; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6728));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[22] = 0u + 0u; goto L_0883ed28; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    { g_mem->write32(ctx.r[19] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x0883ed24u; sub_0883f05c(ctx); }
    ctx.r[22] = ctx.r[18] + 0u;
L_0883ed28:;
    if (ctx.r[21] == 0u) { ctx.r[23] = ctx.r[23] + uint32_t(1); goto L_0883ed3c; }
    { bool _take = (ctx.r[22] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112)); if (_take) { goto L_0883ed5c; } }
    ctx.r[23] = ctx.r[23] + uint32_t(1);
L_0883ed3c:;
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25960));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0883ed4cu; sub_0891e02c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25960)); if (_take) { goto L_0883e938; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
L_0883ed5c:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0883ed84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0883ed98u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32136);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883edc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0883edd4u; sub_08b580c4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32136);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883edfc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32136);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0883ee1cu; sub_0883e474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883ee2c; } }
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
L_0883ee2c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(56), 0u); goto L_0883ee38; }
L_0883ee38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0883ee48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32136);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0883ee68u; sub_0883e474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883ee78; } }
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
L_0883ee78:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(56), 0u); goto L_0883ee84; }
L_0883ee84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b5811c(ctx); return; }
}

void sub_0883ee94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32136);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0883eeb4u; sub_0883e474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883eec4; } }
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
L_0883eec4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(56), 0u); goto L_0883eed0; }
L_0883eed0:;
    { /* nop */ ctx.r[31] = 0x0883eed8u; sub_08b5811c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0883eeec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0883efb0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6732));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6736));
    ctx.r[3] = ctx.r[4] + uint32_t(40);
    ctx.r[2] = ctx.r[4] + uint32_t(28);
    ctx.r[20] = 0u + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]); goto L_0883ef8c; }
L_0883ef54:;
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(1)));
    { int64_t p = int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[16] = ctx.lo;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[19] + ctx.r[16];
    { ctx.r[5] = ctx.r[16] + uint32_t(12); ctx.r[31] = 0x0883ef74u; sub_08917610(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(24); ctx.r[31] = 0x0883ef80u; sub_08917610(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(36); ctx.r[31] = 0x0883ef8cu; sub_08917610(ctx); }
L_0883ef8c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[18] = ctx.r[17] + uint32_t(28);
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0883ef54; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25960));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0883efb0u; sub_08917830(ctx); }
L_0883efb0:;
    if (ctx.r[21] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(56)); goto L_0883efc8; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(56));
L_0883efc8:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0883e448(ctx); return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_088c9a4c(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883f014; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(52));
L_0883f014:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883f030; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
L_0883f030:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0883f038(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_0883f04c; } }
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    { g_mem->write32(ctx.r[4] + uint32_t(52), 0u); goto L_0883f054; }
L_0883f04c:;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[5]);
L_0883f054:;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
}

void sub_0883f05c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_0883f070; } }
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(56), 0u); goto L_0883f078; }
L_0883f070:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[5]);
L_0883f078:;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[5] + uint32_t(28);
    ctx.r[6] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[7] = ctx.r[2] + uint32_t(20);
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[2] + uint32_t(24); if (_take) { goto L_0883f0ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_0883f0ac:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0883f0b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25980));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883f0dc; } }
    { /* nop */ ctx.r[31] = 0x0883f0d8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25980), 0u);
L_0883f0dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883f0ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0883f100u; sub_0883f0b4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(200)); ctx.r[31] = 0x0883f108u; sub_08912ae4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(204)); ctx.r[31] = 0x0883f110u; sub_08912ae4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(208));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08912ae4(ctx); return; }
}

void sub_0883f124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0883f138u; sub_0883f0b4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(200)); ctx.r[31] = 0x0883f140u; sub_08912ae4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(204)); ctx.r[31] = 0x0883f148u; sub_08912ae4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(208));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08912ae4(ctx); return; }
}

void sub_0883f15c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0883f190; } }
    { /* nop */ ctx.r[31] = 0x0883f184u; sub_0883f124(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0883f18cu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25972), 0u);
L_0883f190:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883f1a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883f1bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(60));
L_0883f1bc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0883f1c4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(185), uint8_t(ctx.r[2])); return; }
}

void sub_0883f1d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172)); ctx.r[31] = 0x0883f204u; sub_088da370(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0883f24c; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536)); ctx.r[31] = 0x0883f220u; sub_08926cc4(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(6740));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883f22cu; sub_088da410(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0883f238u; sub_088df448(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(220), uint8_t(ctx.r[2])); goto L_0883f264; }
L_0883f24c:;
    { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(6740)); ctx.r[31] = 0x0883f254u; sub_088da410(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(220)))));
L_0883f264:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088df354(ctx); return; }
}

void sub_0883f278(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0883f290; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(104));
L_0883f290:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0883f2b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(108));
L_0883f2b0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883f2d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(112));
L_0883f2d0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0883f2d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0883f2f0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(116));
L_0883f2f0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0883f2f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0883f310; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(120));
L_0883f310:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0883f338; } }
    { /* nop */ sub_0886eb7c(ctx); return; }
L_0883f338:;
    { /* nop */ return; }
}

void sub_0883f340(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_0883f384; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0883f3b8; }
L_0883f374:;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(92)); ctx.r[31] = 0x0883f37cu; sub_08866de0(ctx); }
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[17] = ctx.r[17] + ctx.r[2];
L_0883f384:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(25972));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(88));
    ctx.r[5] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0883f374; } }
    { bool _take = (ctx.r[17] != ctx.r[4]); ctx.r[5] = 0u + 0u; if (_take) { goto L_0883f3b4; } }
    g_mem->write32(ctx.r[3] + uint32_t(88), 0u);
    ctx.r[5] = 0u + uint32_t(1);
L_0883f3b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0883f3b8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883f3cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0883f450; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0883f450; } }
    { /* nop */ ctx.r[31] = 0x0883f3fcu; sub_0886eb7c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[4] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = (ctx.r[5] & ~0xcu) | ((0u & 0x3u) << 2); if (_take) { goto L_0883f450; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(196));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6744));
    ctx.r[5] = ctx.r[4] | 0x0008u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = (ctx.r[5] & ~0x4u) | ((0u & 0x1u) << 2); if (_take) { goto L_0883f450; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(184)))));
    ctx.r[5] = ctx.r[4] | 0x0004u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = (ctx.r[5] & ~0x8u) | ((0u & 0x1u) << 3); if (_take) { goto L_0883f450; } }
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[5] = (ctx.r[5] & ~0xcu) | ((0u & 0x3u) << 2);
L_0883f450:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088da39c(ctx); return; }
}

void sub_0883f464(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25980));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0883f4bc; } }
    { /* nop */ ctx.r[31] = 0x0883f488u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25980), ctx.r[2]); ctx.r[31] = 0x0883f494u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25980));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(32468);
    ctx.r[6] = ctx.r[6] + uint32_t(32480);
    ctx.r[8] = ctx.r[8] + uint32_t(-2396);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883f4bcu; sub_0892c680(ctx); }
L_0883f4bc:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25980)); ctx.r[31] = 0x0883f4c4u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0x0afe0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0xd0adu;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_0883f4e0(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(184), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(88), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(220), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(224), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(232), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(228), 0u); ctx.r[31] = 0x0883f540u; sub_08912b14(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), ctx.r[2]);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x0883f554u; sub_08912b14(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    g_mem->write32(ctx.r[16] + uint32_t(204), ctx.r[2]);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x0883f568u; sub_08912b14(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(200));
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(208), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(208));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883f464(ctx); return; }
}

void sub_0883f59c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(236);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0883f5d4; } }
    { /* nop */ ctx.r[31] = 0x0883f5c4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0883f5d0u; sub_0883f4e0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25972), ctx.r[16]);
L_0883f5d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883f5e8(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(184), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(88), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(220), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(224), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(232), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(228), 0u); ctx.r[31] = 0x0883f648u; sub_08912b14(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), ctx.r[2]);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x0883f65cu; sub_08912b14(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    g_mem->write32(ctx.r[16] + uint32_t(204), ctx.r[2]);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x0883f670u; sub_08912b14(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(200));
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(208), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(204));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(208));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883f464(ctx); return; }
}

void sub_0883f6a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = (0u < ctx.r[5]) ? 1u : 0u; sub_08b550e0(ctx); return; }
}

void sub_0883f6bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0883f6f4; } }
    { ctx.r[2] = 0u + 0u; goto L_0883f724; }
L_0883f6e4:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x0883f6ecu; sub_08b58330(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883f724; } }
L_0883f6f4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0883f6e4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(184)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883f724; } }
    ctx.r[2] = 0u + 0u;
L_0883f724:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0883f734(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0883fb00; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(180)); goto L_0883f774; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(184)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0883f7d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(180));
L_0883f774:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(212)); goto L_0883fb00; }
    { bool _take = (ctx.r[4] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0883f7d4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(208)); goto L_0883f868; }
L_0883f78c:;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x0883f794u; sub_08b58330(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0883f7d4; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(216));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[2] = ctx.r[17] + ctx.r[3]; if (_take) { goto L_0883f7bc; } }
    { g_mem->write32(ctx.r[3] + uint32_t(216), ctx.r[16]); ctx.r[31] = 0x0883f7b4u; sub_089008a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(25972));
    ctx.r[2] = ctx.r[17] + ctx.r[3];
L_0883f7bc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(36));
    if (ctx.r[5] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0883f7fc; }
    { ctx.r[2] = 0x08c30000u; goto L_0883fad8; }
L_0883f7d4:;
    ctx.r[18] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(25972));
    ctx.r[17] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0883f78c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972)); goto L_0883fadc; }
L_0883f7fc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0883fae4; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(188));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0883fae4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(208)); ctx.r[31] = 0x0883f828u; sub_08912c10(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(25972));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(208)); ctx.r[31] = 0x0883f834u; sub_0880bb90(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(25972));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(200));
    g_mem->write32(ctx.r[3] + uint32_t(212), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(188));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(80));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6748));
    { ctx.f[18] = ctx.f[0] - ctx.f[1]; goto L_0883f8a0; }
L_0883f868:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(204));
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x0883f874u; sub_08912c10(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(208)); ctx.r[31] = 0x0883f880u; sub_0880bb90(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(200));
    g_mem->write32(ctx.r[3] + uint32_t(212), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(192));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(188));
    ctx.f[18] = ctx.f[0] / ctx.f[1];
L_0883f8a0:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[16] = 0x08c30000u; if (_take) { goto L_0883fa2c; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0x08c30000u; if (_take) { goto L_0883fa2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25972));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(212));
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0883fad4; } }
    ctx.f[9] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + uint32_t(4);
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[9];
    ctx.f[2] = ctx.f[2] - ctx.f[13];
    ctx.f[1] = ctx.f[1] - ctx.f[14];
    ctx.r[2] = ctx.r[17] + uint32_t(16);
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.r[2] = 0u + uint32_t(2);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = ctx.f[18] * ctx.f[1];
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.f[2] = ctx.f[18] * ctx.f[2];
    ctx.f[9] = ctx.f[9] + ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25972));
    ctx.f[14] = ctx.f[14] + ctx.f[1];
    ctx.f[13] = ctx.f[13] + ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.f[3] = ctx.f[3] - ctx.f[11];
    ctx.f[4] = ctx.f[4] - ctx.f[15];
    ctx.f[5] = ctx.f[5] - ctx.f[16];
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(84));
    ctx.f[10] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(72));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(76));
    ctx.f[17] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[9]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[18] * ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[13]);
    ctx.f[4] = ctx.f[18] * ctx.f[4];
    ctx.f[5] = ctx.f[18] * ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[14]);
    ctx.f[11] = ctx.f[11] + ctx.f[3];
    ctx.f[15] = ctx.f[15] + ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6748));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25972));
    ctx.f[16] = ctx.f[16] + ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.f[2] = ctx.f[18] * ctx.f[2];
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[6] = ctx.f[1] * ctx.f[6];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[16]);
    ctx.f[7] = ctx.f[1] * ctx.f[7];
    ctx.f[12] = ctx.f[1] * ctx.f[12];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[15]);
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[11]);
    ctx.f[10] = ctx.f[18] * ctx.f[10];
    ctx.f[1] = ctx.f[1] * ctx.f[17];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25972));
    ctx.f[8] = ctx.f[18] * ctx.f[8];
    ctx.f[12] = ctx.f[12] + ctx.f[10];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[6]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    g_mem->writef32(ctx.r[2] + uint32_t(76), ctx.f[7]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    g_mem->writef32(ctx.r[2] + uint32_t(80), ctx.f[1]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25972)); if (_take) { goto L_0883fa18; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    { g_mem->writef32(ctx.r[2] + uint32_t(84), ctx.f[12]); goto L_0883fa28; }
L_0883fa18:;
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(6752));
    g_mem->writef32(ctx.r[2] + uint32_t(84), ctx.f[0]);
L_0883fa28:;
    ctx.r[16] = 0x08c30000u;
L_0883fa2c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(212));
    if (ctx.r[4] == 0u) { ctx.r[2] = 0x08c30000u; goto L_0883fad8; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c30000u; goto L_0883fad8; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0883fad8; } }
    ctx.r[5] = ctx.r[4] + uint32_t(16);
    ctx.r[6] = 0u + uint32_t(42);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0883fa70u; sub_088a6c74(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c30000u; goto L_0883fad8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[6]);
L_0883fad4:;
    ctx.r[2] = 0x08c30000u;
L_0883fad8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
L_0883fadc:;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212)); goto L_0883fb00; }
L_0883fae4:;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(208)); ctx.r[31] = 0x0883faecu; sub_08912c10(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(208));
    { g_mem->write32(ctx.r[3] + uint32_t(212), ctx.r[2]); goto L_0883fa28; }
L_0883fb00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883fb18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    g_mem->write8(ctx.r[2] + uint32_t(185), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_0883fb6c; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883fb50u; sub_0880b89c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[5] = 0x08840000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-3644); ctx.r[31] = 0x0883fb64u; sub_0881e738(ctx); }
    { ctx.r[16] = 0x08c30000u; goto L_0883fb7c; }
L_0883fb6c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(185), uint8_t(ctx.r[2]));
    ctx.r[16] = 0x08c30000u;
L_0883fb7c:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[19]); goto L_0883fbc0; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883fd50; } }
    if (ctx.r[19] == ctx.r[4]) { g_mem->write32(ctx.r[5] + uint32_t(224), ctx.r[2]); goto L_0883fd54; }
    g_mem->write32(ctx.r[5] + uint32_t(228), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883fd50; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[19]);
L_0883fbc0:;
    ctx.r[17] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12)); ctx.r[31] = 0x0883fbccu; sub_088c9e1c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[6] = 0u + uint32_t(20);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x0883fbe0u; sub_0886ee1c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); goto L_0883fbf4; }
L_0883fbe8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x0883fbf4u; sub_088c9e1c(ctx); }
L_0883fbf4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0883fbe8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0x44750000u;
    ctx.r[5] = ctx.r[5] | 0x56f9u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[6] = ctx.r[16] + uint32_t(92);
    { ctx.r[7] = 0u + uint32_t(20); ctx.r[31] = 0x0883fc30u; sub_088c98e8(ctx); }
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]); goto L_0883fc44; }
L_0883fc3c:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(92)); ctx.r[31] = 0x0883fc44u; sub_08866fac(ctx); }
L_0883fc44:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0883fc3c; } }
    g_mem->write32(ctx.r[3] + uint32_t(172), 0u);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(180), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write8(ctx.r[2] + uint32_t(184), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(188), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(192), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(196), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    { g_mem->write32(ctx.r[2] + uint32_t(216), 0u); ctx.r[31] = 0x0883fca8u; sub_088da3c4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25972)); ctx.r[31] = 0x0883fcb4u; sub_088df448(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(220), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(136));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(108)); goto L_0883fd34; }
    ctx.r[2] = ctx.r[3] + uint32_t(144);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(144)));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[13] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6756));
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    { ctx.f[13] = ctx.f[13] * ctx.f[0]; ctx.r[31] = 0x0883fd0cu; sub_088da6e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(140));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6760));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[0]);
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(108));
L_0883fd34:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883fd3cu; sub_088dfd00(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(104));
    { g_mem->write8(ctx.r[3] + uint32_t(52), uint8_t(ctx.r[2])); goto L_0883fd60; }
L_0883fd50:;
    g_mem->write32(ctx.r[5] + uint32_t(224), ctx.r[2]);
L_0883fd54:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(232), ctx.r[19]);
L_0883fd60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0883fd7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0883fdb0; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088400c0; } }
L_0883fdb0:;
    ctx.r[16] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(228));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(212), 0u); goto L_0883fdc4; }
L_0883fdc4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08840098; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883fddcu; sub_088da370(ctx); }
    { bool _take = (ctx.r[19] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088400a4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088400a4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(184)))));
    ctx.r[17] = 0u + uint32_t(4);
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[2] = ctx.r[3] + uint32_t(160); if (_take) { goto L_088400a0; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(160)));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[13] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6764));
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    { ctx.f[13] = ctx.f[13] * ctx.f[0]; ctx.r[31] = 0x0883fe44u; sub_088da6e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(156));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6768));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    { g_mem->write8(ctx.r[2] + uint32_t(184), uint8_t(ctx.r[17])); goto L_088400bc; }
L_0883fe74:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6772));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0883fe80u; sub_088da410(ctx); }
    { /* nop */ ctx.r[31] = 0x0883fe88u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0883fe94u; sub_088d6f28(ctx); }
    ctx.r[4] = 0x08c30000u;
L_0883fe98:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0883fee8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(212));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0883fee4; } }
    g_mem->write32(ctx.r[3] + uint32_t(180), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(188), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    g_mem->writef32(ctx.r[3] + uint32_t(192), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(25972));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(212));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(204)); ctx.r[31] = 0x0883fee4u; sub_08912b84(ctx); }
L_0883fee4:;
    ctx.r[2] = 0x08c30000u;
L_0883fee8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(100));
    if (ctx.r[2] != 0u) { ctx.r[18] = 0u + 0u; goto L_0883ff38; }
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x0883ff04u; sub_088da3c4(ctx); }
    { ctx.r[18] = 0u + 0u; goto L_0883ff38; }
L_0883ff0c:;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x0883ff14u; sub_0886c730(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x0883ff28u; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0883ff38u; sub_0886c834(ctx); }
L_0883ff38:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[16] = ctx.r[18] << 2;
    ctx.r[3] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0883ff0c; } }
    { ctx.r[16] = 0u + 0u; goto L_0883ff6c; }
L_0883ff60:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(92)); ctx.r[31] = 0x0883ff68u; sub_0886711c(ctx); }
    ctx.r[17] = 0x08c30000u;
L_0883ff6c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0883ff60; } }
    g_mem->write32(ctx.r[3] + uint32_t(172), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(176), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    { bool _take = (ctx.r[19] != 0u); g_mem->write32(ctx.r[2] + uint32_t(4), 0u); if (_take) { goto L_08840018; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c30000u; if (_take) { goto L_0884001c; } }
    ctx.r[2] = ctx.r[3] + uint32_t(160);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(160)));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[13] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6764));
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    { ctx.f[13] = ctx.f[13] * ctx.f[0]; ctx.r[31] = 0x0883fff4u; sub_088da6e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(156));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6776));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[0]);
L_08840018:;
    ctx.r[16] = 0x08c30000u;
L_0884001c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(180));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972)); if (_take) { goto L_0884003c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
L_0884003c:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08840060; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08840050u; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25972));
L_08840060:;
    g_mem->write8(ctx.r[3] + uint32_t(184), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088400c0; } }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08840084u; sub_088dfd00(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(52), uint8_t(ctx.r[2])); goto L_088400bc; }
L_08840098:;
    { g_mem->write8(ctx.r[3] + uint32_t(184), uint8_t(ctx.r[2])); goto L_088400bc; }
L_088400a0:;
    ctx.r[2] = 0x08c30000u;
L_088400a4:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(172));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0883fe98; } }
    { ctx.r[2] = 0x08c00000u; goto L_0883fe74; }
L_088400bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088400c0:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088400d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = 0x08c20000u;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(21760));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08840110; } }
    ctx.r[2] = 0x08c30000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(25996));
L_08840110:;
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(228));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25972)); if (_take) { goto L_08840140; } }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08840134u; sub_0883fd7c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(228), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25972));
L_08840140:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(184)))));
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08840758; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22128);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0884016cu: goto L_0884016c; case 0x08840340u: goto L_08840340; case 0x08840370u: goto L_08840370; case 0x088403c0u: goto L_088403c0; case 0x088405a4u: goto L_088405a4; case 0x08840754u: goto L_08840754; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0884016c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(172), ctx.r[2]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25972));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(196));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->writef32(ctx.r[2] + uint32_t(196), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25972));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(185)))));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(136));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088401f8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6780));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = ctx.r[16] & 0x0001u; goto L_088401cc; }
    { ctx.r[16] = 0u + 0u; goto L_088401f8; }
L_088401cc:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088401f8; } }
    { /* nop */ ctx.r[31] = 0x088401dcu; sub_0886eb40(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_088401fc; }
L_088401e4:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x088401f4u; sub_08b582b0(ctx); }
    ctx.r[16] = ctx.r[16] & ctx.r[2];
L_088401f8:;
    ctx.r[2] = 0x08c30000u;
L_088401fc:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[17] << 2; if (_take) { goto L_088401e4; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08840758; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(164));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08840240; } }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0884075c; }
L_08840230:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x08840240u; sub_08866c44(ctx); }
L_08840240:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_08840230; } }
    { ctx.r[16] = 0u + 0u; goto L_08840280; }
L_08840260:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x08840280u; sub_088cbbc0(ctx); }
L_08840280:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); if (_take) { goto L_08840260; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(76));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088402b8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = 0u + uint32_t(1);
L_088402b8:;
    g_mem->write8(ctx.r[3] + uint32_t(184), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(132));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972)); if (_take) { goto L_08840338; } }
    ctx.r[2] = ctx.r[3] + uint32_t(144);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(144)));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[13] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6784));
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    { ctx.f[13] = ctx.f[13] * ctx.f[0]; ctx.r[31] = 0x08840310u; sub_088da6e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(140));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6788));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
L_08840338:;
    { g_mem->write32(ctx.r[2] + uint32_t(172), 0u); goto L_08840754; }
L_08840340:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(196));
    ctx.r[5] = 0x08c30000u;
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->writef32(ctx.r[4] + uint32_t(196), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(164));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08840754; } }
    g_mem->write32(ctx.r[3] + uint32_t(172), 0u);
    { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(25972)); goto L_088406ec; }
L_08840370:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6780));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08840754; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0883fd7c(ctx); return; }
L_088403c0:;
    g_mem->write32(ctx.r[4] + uint32_t(196), 0u);
    ctx.r[4] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088406f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(164));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25440)); goto L_088406f8; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3);
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25972)); goto L_088406ec; }
L_088403f8:;
    { /* nop */ ctx.r[31] = 0x08840400u; sub_089008a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0x08c30000u;
L_08840410:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0884070c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0884070c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(100));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884044c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6792)); goto L_08840718; }
L_0884044c:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6780));
L_08840450:;
    { ctx.r[17] = 0x08c30000u; ctx.r[31] = 0x08840458u; sub_088da3c4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(176));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972)); if (_take) { goto L_08840478; } }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08840474u; sub_0883fd7c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
L_08840478:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0884053c; } }
    { /* nop */ ctx.r[31] = 0x0884048cu; sub_0886eb7c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088404e8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088404e8; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088404b8u; sub_08b5831c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088404e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = 0x00100000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088404e8; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(176), ctx.r[2]);
    ctx.r[2] = 0x08c30000u;
L_088404e8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08840518; } }
    { ctx.r[2] = 0x08c30000u; goto L_0884053c; }
L_08840504:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08840510u; sub_0886c744(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08840538; } }
L_08840518:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] << 2; goto L_08840504; }
    { ctx.r[4] = 0u + 0u; goto L_08840728; }
L_08840538:;
    ctx.r[2] = 0x08c30000u;
L_0884053c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0884055c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(188));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    { g_mem->writef32(ctx.r[3] + uint32_t(188), ctx.f[0]); goto L_08840570; }
L_0884055c:;
    { /* nop */ ctx.r[31] = 0x08840564u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08840570u; sub_088d86fc(ctx); }
L_08840570:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(180));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08840758; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(188));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(192));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[3] + uint32_t(180), 0u); goto L_08840754; }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0884075c; }
L_088405a4:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_088405d0; } }
    { /* nop */ ctx.r[31] = 0x088405c0u; sub_089008a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0x08c30000u;
L_088405d0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08840738; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08840738; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(100));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884060c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6792)); goto L_08840744; }
L_0884060c:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6780));
L_08840610:;
    { ctx.r[17] = 0x08c30000u; ctx.r[31] = 0x08840618u; sub_088da3c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(25972)); ctx.r[31] = 0x08840620u; sub_0883f340(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0884069c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[16] == 0u) { ctx.r[4] = 0u + uint32_t(1); goto L_088406b0; }
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0884069c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08840650u; sub_0886eaf8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08840658u; sub_088cb644(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(224));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08840688; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(232));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972)); if (_take) { goto L_0884068c; } }
    { bool _take = (ctx.r[4] == ctx.r[16]); /* nop */ if (_take) { goto L_0884068c; } }
    { /* nop */ ctx.r[31] = 0x08840684u; sub_0883fb18(ctx); }
    ctx.r[2] = 0x08c30000u;
L_08840688:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
L_0884068c:;
    g_mem->write32(ctx.r[3] + uint32_t(224), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    g_mem->write32(ctx.r[2] + uint32_t(232), 0u);
    ctx.r[2] = 0x08c30000u;
L_0884069c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08840758; } }
    ctx.r[4] = 0u + uint32_t(1);
L_088406b0:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088406b8u; sub_088dfd00(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write8(ctx.r[3] + uint32_t(52), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08840754; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25972));
    ctx.r[2] = 0u + uint32_t(2);
L_088406ec:;
    { g_mem->write8(ctx.r[3] + uint32_t(184), uint8_t(ctx.r[2])); goto L_08840754; }
L_088406f4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
L_088406f8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08840410; } }
    { /* nop */ goto L_088403f8; }
L_0884070c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6796));
L_08840718:;
    ctx.f[12] = ctx.f[20] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    { ctx.f[12] = ctx.f[0] + ctx.f[12]; goto L_08840450; }
L_08840728:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08840730u; sub_0883fd7c(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_0884053c; }
L_08840738:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6796));
L_08840744:;
    ctx.f[12] = ctx.f[20] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    { ctx.f[12] = ctx.f[0] + ctx.f[12]; goto L_08840610; }
L_08840754:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08840758:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0884075c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884076c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08840794; } }
    { /* nop */ ctx.r[31] = 0x08840790u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25992), 0u);
L_08840794:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088407a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088407c8; } }
    { /* nop */ ctx.r[31] = 0x088407c8u; sub_08899ab8(ctx); }
L_088407c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088407dc; } }
    { /* nop */ ctx.r[31] = 0x088407dcu; sub_08899ab8(ctx); }
L_088407dc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884076c(ctx); return; }
}

void sub_088407f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25984));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08840824; } }
    { /* nop */ ctx.r[31] = 0x08840818u; sub_088407a4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08840820u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25984), 0u);
L_08840824:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08840838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884085c; } }
    { /* nop */ ctx.r[31] = 0x0884085cu; sub_08899ab8(ctx); }
L_0884085c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08840870; } }
    { /* nop */ ctx.r[31] = 0x08840870u; sub_08899ab8(ctx); }
L_08840870:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884076c(ctx); return; }
}

void sub_08840884(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0884088c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] << 4;
    g_mem->write32(ctx.r[4] + uint32_t(96), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[5] = ctx.r[5] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]); return; }
}

void sub_088408d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    ctx.f[23] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(108));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[2]); if (_take) { goto L_08840940; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(140));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[4] + uint32_t(108), 0u); goto L_08840940; }
L_08840940:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(52));
    ctx.r[22] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[1] = ctx.f[0] + ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[23] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = f32_to_u32(ctx.f[1]);
    ctx.r[21] = ctx.r[23] + 0u;
    { ctx.r[30] = ctx.r[2] + uint32_t(1); goto L_08840bc0; }
L_08840980:;
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0884099c; } }
    if (int32_t(ctx.r[21]) >= 0) { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(88)); goto L_088409a8; }
    { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08840bbc; }
L_0884099c:;
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[21] = 0u + 0u; if (_take) { goto L_08840bb8; } }
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(88));
L_088409a8:;
    ctx.r[2] = ctx.r[21] << 5;
    ctx.r[17] = 0x288d0000u;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    { ctx.r[17] = ctx.r[17] | 0xf0cbu; ctx.r[31] = 0x088409bcu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[18] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(6800));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[19] = ctx.r[16] + uint32_t(16);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08840a08u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08840a44u; sub_0891b584(ctx); }
    { /* nop */ ctx.r[31] = 0x08840a4cu; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[3] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(72));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(76));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(10001);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6804));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(40));
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[5]); ctx.r[31] = 0x08840adcu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[20] + uint32_t(44));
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
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x08840b24u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(60));
    ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(48));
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
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[21]); ctx.r[31] = 0x08840b6cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(64));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[17] = ctx.hi;
    ctx.r[17] = uint32_t(int32_t(ctx.r[17]) >> 4);
    ctx.r[17] = ctx.r[17] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[18])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[20]); ctx.r[31] = 0x08840bb4u; sub_0891b584(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_08840bb8:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_08840bbc:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_08840bc0:;
    ctx.r[2] = ctx.r[30] - ctx.r[23];
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(84)); goto L_08840980; }
    { ctx.r[6] = 0u + 0u; goto L_08840c14; }
L_08840bd8:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(92));
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[23];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]); if (_take) { goto L_08840c10; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6808));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08840c0cu; sub_0884088c(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
L_08840c10:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_08840c14:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(96));
    ctx.r[3] = ctx.r[6] << 4;
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[6] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_08840bd8; } }
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(132));
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[23] * ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[20] + uint32_t(132), ctx.f[1]); if (_take) { goto L_08840c78; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6812));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = u32_to_f32(0u); goto L_08840c7c; }
    g_mem->writef32(ctx.r[20] + uint32_t(132), ctx.f[0]);
    { g_mem->writef32(ctx.r[20] + uint32_t(136), ctx.f[3]); goto L_08840cb4; }
L_08840c78:;
    ctx.f[0] = u32_to_f32(0u);
L_08840c7c:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(128)); goto L_08840cb8; }
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(128)); goto L_08840cb8; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(120));
    g_mem->writef32(ctx.r[20] + uint32_t(136), ctx.f[0]);
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write32(ctx.r[20] + uint32_t(104), ctx.r[2]);
    g_mem->writef32(ctx.r[20] + uint32_t(132), ctx.f[0]);
    g_mem->write32(ctx.r[20] + uint32_t(112), 0u);
L_08840cb4:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(128));
L_08840cb8:;
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(140));
    ctx.f[0] = ctx.f[0] + ctx.f[23];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[20] + uint32_t(128), ctx.f[0]); if (_take) { goto L_08840cd8; } }
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    g_mem->writef32(ctx.r[20] + uint32_t(128), ctx.f[0]);
L_08840cd8:;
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
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08840d18(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08840d34; } }
    { /* nop */ sub_088408d0(ctx); return; }
L_08840d34:;
    { /* nop */ return; }
}

void sub_08840d3c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(25984));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[4] + uint32_t(112), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25984));
    g_mem->write32(ctx.r[2] + uint32_t(120), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(25984));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(136));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08840d78; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6816));
    g_mem->writef32(ctx.r[3] + uint32_t(136), ctx.f[0]);
L_08840d78:;
    { /* nop */ return; }
}

void sub_08840d80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25984));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[3] + uint32_t(104), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25984));
    g_mem->write32(ctx.r[2] + uint32_t(120), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25984));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(116));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08840dc8; } }
    { /* nop */ ctx.r[31] = 0x08840dbcu; sub_08840d3c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25984));
    g_mem->write32(ctx.r[2] + uint32_t(116), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08840dc8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08840dd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    { g_mem->write32(ctx.r[2] + uint32_t(104), 0u); return; }
}

void sub_08840de4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[4] = 0u + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(136));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08840e14; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6820));
    g_mem->writef32(ctx.r[3] + uint32_t(136), ctx.f[0]);
L_08840e14:;
    { /* nop */ sub_0889a508(ctx); return; }
}

void sub_08840e1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25984));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_08840e50; } }
    { g_mem->write32(ctx.r[3] + uint32_t(116), ctx.r[16]); ctx.r[31] = 0x08840e48u; sub_08840de4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25984));
    g_mem->write32(ctx.r[2] + uint32_t(120), ctx.r[16]);
L_08840e50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08840e64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(32712);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08840e98; } }
    { /* nop */ ctx.r[31] = 0x08840e90u; sub_08840d3c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08840ea4; }
L_08840e98:;
    { /* nop */ ctx.r[31] = 0x08840ea0u; sub_08929e1c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08840ea4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08840eb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(32712);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08840ee8; } }
    { /* nop */ ctx.r[31] = 0x08840ee0u; sub_08840de4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08840ef4; }
L_08840ee8:;
    { /* nop */ ctx.r[31] = 0x08840ef0u; sub_08929e1c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08840ef4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08840f04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08840f18u; sub_0888dd4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08840f30; } }
    { /* nop */ ctx.r[31] = 0x08840f2cu; sub_0888e0cc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08840f30:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_08840f44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08840f58u; sub_08b58358(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_08840f70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(32712);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08840fa4; } }
    { /* nop */ ctx.r[31] = 0x08840f9cu; sub_08840d80(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08840fb0; }
L_08840fa4:;
    { /* nop */ ctx.r[31] = 0x08840facu; sub_08929e1c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08840fb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08840fc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08840fdcu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08841024; } }
    { /* nop */ ctx.r[31] = 0x08840fecu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_08841024; } }
    { /* nop */ ctx.r[31] = 0x08840ffcu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08841024; } }
    { /* nop */ ctx.r[31] = 0x0884100cu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(5); if (_take) { goto L_08841024; } }
    { /* nop */ ctx.r[31] = 0x0884101cu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_0884102c; } }
L_08841024:;
    { ctx.r[4] = 0u + 0u; goto L_0884107c; }
L_0884102c:;
    { /* nop */ ctx.r[31] = 0x08841034u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08841040u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0884104cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08841058u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08841064u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08841078u; sub_0889a4b8(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
L_0884107c:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08841084u; sub_0889a508(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884108cu; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088410a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08841238; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088410c4u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25992), ctx.r[2]); ctx.r[31] = 0x088410d0u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(32744);
    ctx.r[6] = ctx.r[6] + uint32_t(32752);
    ctx.r[8] = ctx.r[8] + uint32_t(3952);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088410f8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32768);
    ctx.r[6] = ctx.r[6] + uint32_t(-32760);
    ctx.r[8] = ctx.r[8] + uint32_t(7984);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08841120u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32744);
    ctx.r[6] = ctx.r[6] + uint32_t(-32736);
    ctx.r[8] = ctx.r[8] + uint32_t(5364);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08841148u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32720);
    ctx.r[6] = ctx.r[6] + uint32_t(-32712);
    ctx.r[8] = ctx.r[8] + uint32_t(5252);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08841170u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32696);
    ctx.r[6] = ctx.r[6] + uint32_t(-32688);
    ctx.r[8] = ctx.r[8] + uint32_t(3684);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08841198u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32672);
    ctx.r[6] = ctx.r[6] + uint32_t(-32664);
    ctx.r[8] = ctx.r[8] + uint32_t(3764);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088411c0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32648);
    ctx.r[6] = ctx.r[6] + uint32_t(-32636);
    ctx.r[8] = ctx.r[8] + uint32_t(3844);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088411e8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32616);
    ctx.r[6] = ctx.r[6] + uint32_t(-32604);
    ctx.r[8] = ctx.r[8] + uint32_t(3908);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08841210u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32584);
    ctx.r[6] = ctx.r[6] + uint32_t(-32576);
    ctx.r[8] = ctx.r[8] + uint32_t(4032);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08841238u; sub_0892c680(ctx); }
L_08841238:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25992)); ctx.r[31] = 0x08841240u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0xbe500000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0xe28cu;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_0884125c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(108), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6824));
    g_mem->write32(ctx.r[17] + uint32_t(88), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(132), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(100), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(104), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(128), 0u);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[17] + uint32_t(136), 0u); if (_take) { goto L_088412cc; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0xb7520000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32560);
    { ctx.r[5] = ctx.r[5] | 0x8aadu; goto L_088412f0; }
L_088412cc:;
    ctx.r[2] = 0xb7520000u;
    ctx.r[16] = ctx.r[2] | 0x8aadu;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088412dcu; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_088412fc; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32560);
    ctx.r[5] = ctx.r[16] + 0u;
L_088412f0:;
    { /* nop */ ctx.r[31] = 0x088412f8u; sub_088cdb10(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
L_088412fc:;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[2] + uint32_t(80);
L_08841304:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08841304; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[3] = (int32_t(ctx.r[2]) < 93) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1]))); if (_take) { goto L_0884135c; } }
    ctx.r[2] = 0u + uint32_t(92);
    g_mem->write32(ctx.r[17] + uint32_t(84), ctx.r[2]);
L_0884135c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[2] = (int32_t(ctx.r[2]) < 41) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(40); if (_take) { goto L_08841370; } }
    g_mem->write32(ctx.r[17] + uint32_t(80), ctx.r[2]);
L_08841370:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(52));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.f[3] = u32_to_f32(ctx.r[16]);
    ctx.r[16] = ctx.r[16] << 5;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[2]);
    { g_mem->writef32(ctx.r[17] + uint32_t(140), ctx.f[1]); ctx.r[31] = 0x088413a4u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088413b8u; sub_08b47578(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = ctx.r[16] << 4;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088413ccu; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088413e0u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088410a0(ctx); return; }
}

void sub_088413f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(25984));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(144);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0884143c; } }
    { /* nop */ ctx.r[31] = 0x08841428u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08841438u; sub_0884125c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(25984), ctx.r[16]);
L_0884143c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08841454(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(100)); ctx.r[31] = 0x08841470u; sub_088407f0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088413f8(ctx); return; }
}

void sub_08841484(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25984));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_088414d0; } }
    { /* nop */ ctx.r[31] = 0x088414b0u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088414dc; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(25984)); ctx.r[31] = 0x088414c0u; sub_08b5509c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(100), ctx.r[2]); ctx.r[31] = 0x088414c8u; sub_08841454(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088414e0; }
L_088414d0:;
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(32712); ctx.r[31] = 0x088414dcu; sub_08929e1c(ctx); }
L_088414dc:;
    ctx.r[4] = ctx.r[17] + 0u;
L_088414e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088414f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(32712);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08841528; } }
    { /* nop */ ctx.r[31] = 0x08841520u; sub_08841454(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08841534; }
L_08841528:;
    { /* nop */ ctx.r[31] = 0x08841530u; sub_08929e1c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08841534:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08841544(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(108), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6828));
    g_mem->write32(ctx.r[17] + uint32_t(88), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(132), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(100), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(104), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(128), 0u);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[17] + uint32_t(136), 0u); if (_take) { goto L_088415b4; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0xb7520000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32560);
    { ctx.r[5] = ctx.r[5] | 0x8aadu; goto L_088415d8; }
L_088415b4:;
    ctx.r[2] = 0xb7520000u;
    ctx.r[16] = ctx.r[2] | 0x8aadu;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088415c4u; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_088415e4; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32560);
    ctx.r[5] = ctx.r[16] + 0u;
L_088415d8:;
    { /* nop */ ctx.r[31] = 0x088415e0u; sub_088cdb10(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
L_088415e4:;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[2] + uint32_t(80);
L_088415ec:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088415ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[3] = (int32_t(ctx.r[2]) < 93) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1]))); if (_take) { goto L_08841644; } }
    ctx.r[2] = 0u + uint32_t(92);
    g_mem->write32(ctx.r[17] + uint32_t(84), ctx.r[2]);
L_08841644:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[2] = (int32_t(ctx.r[2]) < 41) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(40); if (_take) { goto L_08841658; } }
    g_mem->write32(ctx.r[17] + uint32_t(80), ctx.r[2]);
L_08841658:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(52));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.f[3] = u32_to_f32(ctx.r[16]);
    ctx.r[16] = ctx.r[16] << 5;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[3])));
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[2]);
    { g_mem->writef32(ctx.r[17] + uint32_t(140), ctx.f[1]); ctx.r[31] = 0x0884168cu; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088416a0u; sub_08b47578(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = ctx.r[16] << 4;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088416b4u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(92), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088416c8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088410a0(ctx); return; }
}

void sub_088416e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(104));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08841720; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(112));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0x08840000u; if (_take) { goto L_08841720; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(124));
    ctx.r[6] = ctx.r[6] + uint32_t(7928);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08841720; } }
    { /* nop */ sub_0889a254(ctx); return; }
L_08841720:;
    { /* nop */ return; }
}

void sub_08841728(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[6] = ctx.r[2] << 4;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0884178c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(36));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(96), ctx.r[2]);
L_0884178c:;
    { /* nop */ return; }
}

void sub_08841794(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]); ctx.r[31] = 0x088417ecu; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_088417fc; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088417fcu; sub_0890ab0c(ctx); }
L_088417fc:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08841804u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0884180cu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08841814u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08841820u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08841828u; sub_0890aacc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[28] = u32_to_f32(0u);
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x08841838u; sub_0890ceb0(ctx); }
    { /* nop */ ctx.r[31] = 0x08841840u; sub_0888dd4c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08841848u; sub_0888e0ec(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08841850u; sub_0888dd4c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08841858u; sub_0888e0f8(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = 0u + 0u;
    ctx.f[21] = ctx.f[21] + ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[3];
    { ctx.f[22] = ctx.f[22] + ctx.f[2]; ctx.r[31] = 0x08841894u; sub_0880bdbc(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(6832));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.r[4] = 0u + 0u;
    ctx.f[31] = ctx.f[20] + ctx.f[1];
    ctx.f[29] = ctx.f[21] + ctx.f[2];
    { ctx.f[22] = ctx.f[22] + ctx.f[3]; ctx.r[31] = 0x088418c8u; sub_0880bdbc(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(6836));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[3] = ctx.f[5] * ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6840));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[4]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6844));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6848));
    { ctx.f[30] = ctx.f[1] + ctx.f[0]; ctx.r[31] = 0x08841930u; sub_0890d094(ctx); }
    ctx.f[12] = ctx.f[29];
    ctx.f[13] = ctx.f[22];
    { ctx.f[14] = ctx.f[31]; ctx.r[31] = 0x08841940u; sub_0890d420(ctx); }
    ctx.r[2] = 0x00010000u;
    ctx.r[18] = ctx.r[2] | 0x18e0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6852));
    ctx.f[12] = ctx.f[30];
    ctx.f[13] = ctx.f[30];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[14] = ctx.f[30];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[17] + uint32_t(132));
    ctx.f[25] = ctx.f[2] * ctx.f[0];
    ctx.f[26] = ctx.f[1] * ctx.f[0];
    { ctx.f[24] = ctx.f[3] * ctx.f[0]; ctx.r[31] = 0x0884198cu; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08841994u; sub_0890aee4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(84)); goto L_08841c08; }
L_0884199c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(108));
    ctx.f[1] = ctx.f[0] - ctx.f[28];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { bool _take = (ctx.r[2] != 0u); ctx.f[28] = ctx.f[28] + ctx.f[0]; if (_take) { goto L_088419d4; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0)); goto L_088419dc; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(140));
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
L_088419d4:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
L_088419dc:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08841c04; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(140));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08841c04; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[3] = ctx.r[19] << 5;
    ctx.r[16] = ctx.r[2] + ctx.r[3];
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xda010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xca230044u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba30001u);
    psp_vfpu_exec(ctx, *g_mem, 0x60028101u);
    psp_vfpu_exec(ctx, *g_mem, 0x64230303u);
    psp_vfpu_exec(ctx, *g_mem, 0x65038101u);
    psp_vfpu_exec(ctx, *g_mem, 0x60018000u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08841a8c; } }
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08841a8c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[1] = ctx.f[29] + ctx.f[1];
    ctx.f[0] = ctx.f[31] + ctx.f[0];
    ctx.r[5] = ctx.r[29] + uint32_t(44);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]); ctx.r[31] = 0x08841a80u; sub_08841728(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
L_08841a8c:;
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[27] = g_mem->readf32(ctx.r[2] + uint32_t(6852));
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = u32_to_f32(0u);
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x08841ad4u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[12] = ctx.f[12] + ctx.f[25];
    ctx.f[13] = ctx.f[13] + ctx.f[24];
    ctx.f[14] = ctx.f[14] + ctx.f[26];
    ctx.f[12] = ctx.f[12] - ctx.f[21];
    ctx.f[13] = ctx.f[13] - ctx.f[20];
    { ctx.f[14] = ctx.f[14] - ctx.f[22]; ctx.r[31] = 0x08841afcu; sub_0890c340(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08841b08u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[12] = ctx.f[12] - ctx.f[25];
    ctx.f[13] = ctx.f[13] - ctx.f[24];
    ctx.f[14] = ctx.f[14] - ctx.f[26];
    ctx.f[12] = ctx.f[12] - ctx.f[21];
    ctx.f[13] = ctx.f[13] - ctx.f[20];
    { ctx.f[14] = ctx.f[14] - ctx.f[22]; ctx.r[31] = 0x08841b30u; sub_0890c340(ctx); }
    ctx.f[13] = ctx.f[27];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08841b3cu; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[12] = ctx.f[12] - ctx.f[25];
    ctx.f[13] = ctx.f[13] - ctx.f[24];
    ctx.f[14] = ctx.f[14] - ctx.f[26];
    ctx.f[12] = ctx.f[12] + ctx.f[21];
    ctx.f[13] = ctx.f[13] + ctx.f[20];
    { ctx.f[14] = ctx.f[14] + ctx.f[22]; ctx.r[31] = 0x08841b64u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08841b70u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[12] = ctx.f[12] + ctx.f[25];
    ctx.f[13] = ctx.f[13] + ctx.f[24];
    ctx.f[14] = ctx.f[14] + ctx.f[26];
    ctx.f[12] = ctx.f[12] - ctx.f[21];
    ctx.f[13] = ctx.f[13] - ctx.f[20];
    { ctx.f[14] = ctx.f[14] - ctx.f[22]; ctx.r[31] = 0x08841b98u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x08841ba4u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[12] = ctx.f[12] + ctx.f[25];
    ctx.f[13] = ctx.f[13] + ctx.f[24];
    ctx.f[14] = ctx.f[14] + ctx.f[26];
    ctx.f[12] = ctx.f[12] + ctx.f[21];
    ctx.f[13] = ctx.f[13] + ctx.f[20];
    { ctx.f[14] = ctx.f[14] + ctx.f[22]; ctx.r[31] = 0x08841bccu; sub_0890c340(ctx); }
    ctx.f[13] = ctx.f[27];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08841bd8u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[12] = ctx.f[12] - ctx.f[25];
    ctx.f[13] = ctx.f[13] - ctx.f[24];
    ctx.f[14] = ctx.f[14] - ctx.f[26];
    ctx.f[12] = ctx.f[12] + ctx.f[21];
    ctx.f[13] = ctx.f[13] + ctx.f[20];
    { ctx.f[14] = ctx.f[14] + ctx.f[22]; ctx.r[31] = 0x08841c00u; sub_0890c340(ctx); }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08841c04:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(84));
L_08841c08:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(128)); goto L_0884199c; }
    { /* nop */ ctx.r[31] = 0x08841c1cu; sub_0890c474(ctx); }
    { /* nop */ ctx.r[31] = 0x08841c24u; sub_0890d088(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(96));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08841e6c; } }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(132));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6856));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08841e6c; } }
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08841c50u; sub_0890bbf8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08841c58u; sub_0890ceb0(ctx); }
    { /* nop */ ctx.r[31] = 0x08841c60u; sub_0890d094(ctx); }
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x18f0u;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[23] = ctx.f[4] * ctx.f[1];
    ctx.f[31] = ctx.f[5] * ctx.f[1];
    ctx.r[4] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[3]); ctx.r[31] = 0x08841cb8u; sub_0890aee4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(96)); goto L_08841e34; }
L_08841cc0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[29] = ctx.f[24] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = ctx.f[20] + ctx.f[31];
    ctx.f[28] = ctx.f[22] - ctx.f[0];
    { ctx.f[22] = ctx.f[22] + ctx.f[0]; ctx.r[31] = 0x08841cf8u; sub_0890b418(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(6852));
    ctx.f[27] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[25] = ctx.f[28] + ctx.f[23];
    ctx.f[12] = ctx.f[21];
    ctx.f[26] = ctx.f[29] + ctx.f[0];
    ctx.f[0] = ctx.f[27] + ctx.f[31];
    ctx.f[13] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    { ctx.f[24] = ctx.f[24] + ctx.f[0]; ctx.r[31] = 0x08841d38u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[14] = ctx.f[26];
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(84)); ctx.r[31] = 0x08841d48u; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[30];
    ctx.f[12] = ctx.f[30];
    { ctx.f[13] = ctx.f[30]; ctx.r[31] = 0x08841d58u; sub_0890b418(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08841d64u; sub_0890c0f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[12] = ctx.f[22] + ctx.f[23];
    ctx.f[13] = ctx.f[20] + ctx.f[31];
    { ctx.f[14] = ctx.f[24] + ctx.f[0]; ctx.r[31] = 0x08841d78u; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[30];
    ctx.f[12] = ctx.f[30];
    { ctx.f[13] = ctx.f[30]; ctx.r[31] = 0x08841d88u; sub_0890b418(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x08841d94u; sub_0890c0f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[12] = ctx.f[28] - ctx.f[23];
    ctx.f[13] = ctx.f[27] - ctx.f[31];
    { ctx.f[14] = ctx.f[29] - ctx.f[0]; ctx.r[31] = 0x08841da8u; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[30];
    ctx.f[12] = ctx.f[30];
    { ctx.f[13] = ctx.f[30]; ctx.r[31] = 0x08841db8u; sub_0890b418(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08841dc4u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[14] = ctx.f[26];
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(84)); ctx.r[31] = 0x08841dd4u; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[30];
    ctx.f[12] = ctx.f[30];
    { ctx.f[13] = ctx.f[30]; ctx.r[31] = 0x08841de4u; sub_0890b418(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08841df0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[14] = ctx.f[26];
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(84)); ctx.r[31] = 0x08841e00u; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[30];
    ctx.f[12] = ctx.f[30];
    { ctx.f[13] = ctx.f[30]; ctx.r[31] = 0x08841e10u; sub_0890b418(ctx); }
    ctx.f[13] = ctx.f[21];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08841e1cu; sub_0890c0f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[12] = ctx.f[22] - ctx.f[23];
    ctx.f[13] = ctx.f[20] - ctx.f[31];
    { ctx.f[14] = ctx.f[24] - ctx.f[0]; ctx.r[31] = 0x08841e30u; sub_0890c340(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(96));
L_08841e34:;
    ctx.r[3] = ctx.r[16] << 4;
    ctx.f[14] = ctx.f[30];
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.f[12] = ctx.f[30];
    ctx.f[13] = ctx.f[30];
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08841cc0; } }
    { /* nop */ ctx.r[31] = 0x08841e58u; sub_0890c474(ctx); }
    { /* nop */ ctx.r[31] = 0x08841e60u; sub_0890d088(ctx); }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6860)); ctx.r[31] = 0x08841e6cu; sub_0890bbf8(ctx); }
L_08841e6c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08841e74u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08841e7cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08841e84u; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08841e90u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08841e98u; sub_0890b734(ctx); }
    { bool _take = (ctx.r[20] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116)); if (_take) { goto L_08841eac; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08841ea8u; sub_0890aacc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
L_08841eac:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(172));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(168));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(164));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_08841ef8(PspCpuContext& ctx) {
    { /* nop */ sub_08841794(ctx); return; }
}

void sub_08841f00(PspCpuContext& ctx) {
    ctx.r[4] = 0xb7520000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x8aadu;
    ctx.r[5] = ctx.r[5] + uint32_t(-32552);
    ctx.r[9] = ctx.r[9] + uint32_t(19828);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(88);
    ctx.r[10] = 0u + uint32_t(23);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_08841f30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(32712);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25984));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08841f5c; } }
    { g_mem->write32(ctx.r[2] + uint32_t(104), 0u); goto L_08841f64; }
L_08841f5c:;
    { /* nop */ ctx.r[31] = 0x08841f64u; sub_08929e1c(ctx); }
L_08841f64:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08841f78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6864));
    ctx.fcr31 = (ctx.f[12] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c20000u; if (_take) { goto L_08841f98; } }
    { g_mem->write32(ctx.r[3] + uint32_t(21760), 0u); return; }
L_08841f98:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08841fb4; } }
    { g_mem->writef32(ctx.r[3] + uint32_t(21760), ctx.f[12]); return; }
L_08841fb4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6868));
    { g_mem->writef32(ctx.r[3] + uint32_t(21760), ctx.f[0]); return; }
}

void sub_08841fc0(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08840000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-32544);
    ctx.r[6] = ctx.r[6] + uint32_t(8156);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; sub_0892c798(ctx); return; }
}

void sub_08841fdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08841ff4u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08842014; } }
    { /* nop */ ctx.r[31] = 0x08842004u; sub_08b5506c(ctx); }
    { ctx.f[12] = ctx.f[0]; ctx.r[31] = 0x0884200cu; sub_08841f78(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08842024; }
L_08842014:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-32528); ctx.r[31] = 0x08842020u; sub_08929e1c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08842024:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08842034(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0891d2ac(ctx); return; }
}

void sub_0884203c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0884204cu; sub_08842034(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08842058; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
L_08842058:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842064(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0891d2ac(ctx); return; }
}

void sub_0884206c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); goto L_08842088; }
L_0884207c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08842098; } }
L_08842088:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0884207c; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08842098:;
    { /* nop */ return; }
}

void sub_088420a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x088420bcu; sub_08842034(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6872));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0xc8070000u;
    ctx.r[2] = ctx.r[2] | 0xc273u;
    ctx.f[2] = ctx.f[0] + ctx.f[1];
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.f[1] = ctx.f[0] - ctx.f[1]; if (_take) { goto L_0884214c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x3c0d0000u; if (_take) { goto L_08842118; } }
    ctx.r[2] = 0x82800000u;
    ctx.r[2] = ctx.r[2] | 0xe170u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0xc4520000u; if (_take) { goto L_088421b0; } }
    ctx.r[2] = ctx.r[2] | 0x2d92u;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08842290; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0)); goto L_0884216c; }
L_08842118:;
    ctx.r[2] = ctx.r[2] | 0x5abau;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x7e510000u; if (_take) { goto L_0884215c; } }
    ctx.r[2] = ctx.r[2] | 0xccb7u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0xdff90000u; if (_take) { goto L_08842184; } }
    ctx.r[2] = ctx.r[2] | 0x8371u;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08842290; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_08842174; }
L_0884214c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_08842174; }
L_0884215c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_08842174; }
L_0884216c:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_08842174:;
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088421e4; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08842290; }
L_08842184:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_088421d8; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_088421d8; }
    { /* nop */ goto L_088421d8; }
L_088421b0:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088421d8; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088421d8; } }
    ctx.r[2] = 0u + 0u;
L_088421d8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08842290; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_088421e4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08842290; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[18] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[18]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08842200u; sub_0884206c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08842290; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08842248; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08842230u; sub_08b55030(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08842244u; sub_0892c608(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08842248:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08842290; } }
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08842274; }
L_08842264:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(-4), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(-8), ctx.f[0]);
L_08842274:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08842264; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08842290:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088422a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088422c8u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x44e80000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x862au; ctx.r[31] = 0x088422d8u; sub_08899e28(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08842300; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08842300; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]); goto L_08842304; }
L_08842300:;
    ctx.r[4] = 0u + 0u;
L_08842304:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842320(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0884233cu; sub_088d27fc(ctx); }
    ctx.r[5] = 0x44e80000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x862au; ctx.r[31] = 0x0884234cu; sub_08899e28(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0884236c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0884236c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); goto L_08842370; }
L_0884236c:;
    ctx.r[4] = 0u + 0u;
L_08842370:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[16] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[19]);
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); ctx.r[31] = 0x088423ecu; sub_08842320(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08842434; }
L_088423f4:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[8]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    g_mem->write32(ctx.r[17] + uint32_t(-4), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(-8), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0884241cu; sub_088422a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08842430u; sub_0891d344(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08842434:;
    ctx.r[5] = ctx.r[21] << 4;
    ctx.r[7] = ctx.r[16] + ctx.r[5];
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.r[8] = ctx.r[2] + uint32_t(20);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[20] = ctx.r[7] + uint32_t(8);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(12);
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(16);
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088423f4; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891d344(ctx); return; }
}

void sub_08842498(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088425ec; } }
    { /* nop */ ctx.r[31] = 0x088424bcu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(26008), ctx.r[2]); ctx.r[31] = 0x088424c8u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32364);
    ctx.r[6] = ctx.r[6] + uint32_t(-32348);
    ctx.r[8] = ctx.r[8] + uint32_t(11272);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088424f0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32324);
    ctx.r[6] = ctx.r[6] + uint32_t(-32308);
    ctx.r[8] = ctx.r[8] + uint32_t(11348);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08842518u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32284);
    ctx.r[6] = ctx.r[6] + uint32_t(-32268);
    ctx.r[8] = ctx.r[8] + uint32_t(11172);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08842540u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32244);
    ctx.r[6] = ctx.r[6] + uint32_t(-32220);
    ctx.r[8] = ctx.r[8] + uint32_t(11060);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08842568u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32188);
    ctx.r[6] = ctx.r[6] + uint32_t(-32176);
    ctx.r[8] = ctx.r[8] + uint32_t(11124);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08842590u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32156);
    ctx.r[6] = ctx.r[6] + uint32_t(-32140);
    ctx.r[8] = ctx.r[8] + uint32_t(10028);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088425b8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-32116);
    ctx.r[6] = ctx.r[6] + uint32_t(-32100);
    ctx.r[8] = ctx.r[8] + uint32_t(10036);
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c680(ctx); return; }
L_088425ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088425fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0884261c; } }
    { /* nop */ ctx.r[31] = 0x0884261cu; sub_08842498(ctx); }
L_0884261c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08842678; } }
    { /* nop */ ctx.r[31] = 0x08842654u; sub_08842498(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26008)); ctx.r[31] = 0x0884265cu; sub_0892a2fc(ctx); }
    ctx.r[4] = 0x44e80000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x862au;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
L_08842678:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842684(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26008));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088426ac; } }
    { /* nop */ ctx.r[31] = 0x088426a8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26008), 0u);
L_088426ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088426bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088426e4; } }
    { /* nop */ ctx.r[31] = 0x088426e0u; sub_0891d614(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_088426e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08842684(ctx); return; }
}

void sub_088426f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884271c; } }
    { /* nop */ ctx.r[31] = 0x08842718u; sub_0891d614(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_0884271c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08842684(ctx); return; }
}

void sub_0884272c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08b550b4(ctx); return; }
}

void sub_08842734(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08b550b4(ctx); return; }
    ctx.r[4] = 0xa1e80000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = 0x08840000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x5fa0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32076);
    ctx.r[7] = ctx.r[7] + uint32_t(11016);
    ctx.r[9] = ctx.r[9] + uint32_t(21764);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(36);
    ctx.r[10] = 0u + uint32_t(10);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_08842770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08842788u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x44e80000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x862au;
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x0884279cu; sub_08899d7c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(24); if (_take) { goto L_08842808; } }
    { /* nop */ ctx.r[31] = 0x088427b8u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24)); goto L_088427e4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
L_088427e4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0884280c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
L_08842808:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0884280c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884281c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08842894; } }
    { /* nop */ ctx.r[31] = 0x08842854u; sub_08842034(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08842894; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x0884286cu; sub_08842770(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08842894; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088420a0(ctx); return; }
L_08842894:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088428b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08842920; } }
    { /* nop */ ctx.r[31] = 0x088428e8u; sub_08842034(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08842920; } }
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x088428f8u; sub_08842770(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08842920; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088420a0(ctx); return; }
L_08842920:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884293c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = 0x44e80000u; ctx.r[31] = 0x08842950u; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] | 0x862au; ctx.r[31] = 0x0884295cu; sub_08899e28(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08842998; } }
    { /* nop */ ctx.r[31] = 0x0884296cu; sub_088d27fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] | 0x862au;
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x0884297cu; sub_08899d7c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08842998:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088429a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088429bcu; sub_088d27fc(ctx); }
    ctx.r[5] = 0x44e80000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x862au; ctx.r[31] = 0x088429ccu; sub_08899e28(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088429ec; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884293c(ctx); return; }
L_088429ec:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[2]);
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088429fcu; sub_08842064(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08842a10; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_08842a10:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08842a18u; sub_08842034(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08842a34; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
L_08842a34:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842a48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); ctx.r[31] = 0x08842a6cu; sub_0891d53c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08842a78u; sub_0891d29c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08842a80u; sub_0884293c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842aa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); ctx.r[31] = 0x08842accu; sub_0891d53c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08842ad8u; sub_0891d29c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08842ae0u; sub_0884293c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08842b1cu; sub_08b5850c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08842388(ctx); return; }
}

void sub_08842b34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08842b50u; sub_08b55054(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08842b58u; sub_08b5850c(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(32), ctx.r[16]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08842b74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08842b88u; sub_08b5850c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08842b90u; sub_088429a4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08842ba4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08842bc0u; sub_08b5850c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08842bccu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08842bd8u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08842becu; sub_0884281c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08842c08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08842c20u; sub_08b5850c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08842c2cu; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08842c38u; sub_0884203c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_08842c54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08842c70u; sub_08b5850c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08842c7cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08842c88u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08842c9cu; sub_088428b0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
    { /* nop */ return; }
}

void sub_08842cc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08842cd0u; sub_088471d0(ctx); }
    { /* nop */ ctx.r[31] = 0x08842cd8u; sub_0884368c(ctx); }
    { /* nop */ ctx.r[31] = 0x08842ce0u; sub_0884d414(ctx); }
    { /* nop */ ctx.r[31] = 0x08842ce8u; sub_08852098(ctx); }
    { /* nop */ ctx.r[31] = 0x08842cf0u; sub_08853eb0(ctx); }
    { /* nop */ ctx.r[31] = 0x08842cf8u; sub_08854abc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088565a4(ctx); return; }
}

void sub_08842d04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26012));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08842d3c; } }
    { /* nop */ ctx.r[31] = 0x08842d2cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08842d38u; sub_08842cc0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26012), ctx.r[16]);
L_08842d3c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26012));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842d54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08842d64u; sub_088471d0(ctx); }
    { /* nop */ ctx.r[31] = 0x08842d6cu; sub_0884368c(ctx); }
    { /* nop */ ctx.r[31] = 0x08842d74u; sub_0884d414(ctx); }
    { /* nop */ ctx.r[31] = 0x08842d7cu; sub_08852098(ctx); }
    { /* nop */ ctx.r[31] = 0x08842d84u; sub_08853eb0(ctx); }
    { /* nop */ ctx.r[31] = 0x08842d8cu; sub_08854abc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088565a4(ctx); return; }
}

void sub_08842d98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08842da8u; sub_08843100(ctx); }
    { /* nop */ ctx.r[31] = 0x08842db0u; sub_08849f74(ctx); }
    { /* nop */ ctx.r[31] = 0x08842db8u; sub_088565b8(ctx); }
    { /* nop */ ctx.r[31] = 0x08842dc0u; sub_0884d460(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884458c(ctx); return; }
}

void sub_08842dcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(26012));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08842e00; } }
    { /* nop */ ctx.r[31] = 0x08842df4u; sub_08842d98(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08842dfcu; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26012), 0u);
L_08842e00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842e14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08842e24u; sub_08843100(ctx); }
    { /* nop */ ctx.r[31] = 0x08842e2cu; sub_08849f74(ctx); }
    { /* nop */ ctx.r[31] = 0x08842e34u; sub_088565b8(ctx); }
    { /* nop */ ctx.r[31] = 0x08842e3cu; sub_0884d460(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884458c(ctx); return; }
}

void sub_08842e48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08842e58u; sub_0884a044(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08843034(ctx); return; }
}

void sub_08842e64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26012));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08842e7c; } }
    { /* nop */ sub_08842e48(ctx); return; }
L_08842e7c:;
    { /* nop */ return; }
}

void sub_08842e84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08842e98u; sub_0884c850(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08843b54(ctx); return; }
}

void sub_08842eac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26012)); sub_08842e84(ctx); return; }
}

void sub_08842eb8(PspCpuContext& ctx) {
    { /* nop */ sub_08847220(ctx); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08842ee8; } }
    { /* nop */ sub_089295e4(ctx); return; }
L_08842ee8:;
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08842f08; } }
    { /* nop */ sub_089295e4(ctx); return; }
L_08842f08:;
    { /* nop */ return; }
}

void sub_08842f10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08842f38; } }
    { /* nop */ ctx.r[31] = 0x08842f34u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_08842f38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842f48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08842f70; } }
    { /* nop */ ctx.r[31] = 0x08842f6cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_08842f70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842f80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08842fac; } }
    { /* nop */ ctx.r[31] = 0x08842facu; sub_08929910(ctx); }
L_08842fac:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08842fc4; } }
    { /* nop */ ctx.r[31] = 0x08842fc4u; sub_089295e4(ctx); }
L_08842fc4:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08842fdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08843008; } }
    { /* nop */ ctx.r[31] = 0x08843008u; sub_08929910(ctx); }
L_08843008:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0884301c; } }
    { /* nop */ ctx.r[31] = 0x0884301cu; sub_089295e4(ctx); }
L_0884301c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(26024));
    ctx.r[17] = ctx.r[16] + uint32_t(4);
L_08843058:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(84); if (_take) { goto L_08843078; } }
    { /* nop */ ctx.r[31] = 0x08843074u; sub_088d5308(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08843078:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(84); if (_take) { goto L_08843058; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088430a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088430c0u; sub_08843034(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(840); if (_take) { goto L_088430ec; } }
    ctx.r[17] = 0u + uint32_t(11);
    ctx.r[16] = ctx.r[16] + uint32_t(-84);
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
L_088430d4:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088430ec; } }
    { ctx.r[16] = ctx.r[16] + uint32_t(-84); ctx.r[31] = 0x088430e4u; sub_08b58568(ctx); }
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_088430d4; }
L_088430ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843100(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(26024));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08843134; } }
    { /* nop */ ctx.r[31] = 0x08843128u; sub_088430a8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08843130u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26024), 0u);
L_08843134:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08843160u; sub_08843034(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(840); if (_take) { goto L_0884318c; } }
    ctx.r[17] = 0u + uint32_t(11);
    ctx.r[16] = ctx.r[16] + uint32_t(-84);
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
L_08843174:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0884318c; } }
    { ctx.r[16] = ctx.r[16] + uint32_t(-84); ctx.r[31] = 0x08843184u; sub_08b58568(ctx); }
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08843174; }
L_0884318c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088431a0(PspCpuContext& ctx) {
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(10);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_088431b0:;
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(84);
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[6] = ctx.r[6] + uint32_t(84); if (_take) { goto L_088431d0; } }
    if (ctx.r[7] != ctx.r[8]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088431b0; }
    ctx.r[3] = 0u + 0u;
L_088431d0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088431d8(PspCpuContext& ctx) {
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(10);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_088431e4:;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(84); if (_take) { goto L_08843200; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08843210; } }
L_08843200:;
    g_mem->write8(ctx.r[3] + uint32_t(8), uint8_t(ctx.r[6]));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]);
    { g_mem->write8(ctx.r[3] + uint32_t(9), uint8_t(0u)); goto L_0884321c; }
L_08843210:;
    if (ctx.r[7] != ctx.r[8]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_088431e4; }
    ctx.r[3] = 0u + 0u;
L_0884321c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08843224(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[6] + uint32_t(0), 0u); ctx.r[31] = 0x0884324cu; sub_088431a0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08843270; } }
    { /* nop */ ctx.r[31] = 0x08843268u; sub_088431d8(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08843288; } }
L_08843270:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write8(ctx.r[2] + uint32_t(9), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(8)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0884328c; } }
L_08843288:;
    ctx.r[3] = 0u + 0u;
L_0884328c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088432a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26024)); ctx.r[31] = 0x088432c4u; sub_088431a0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(64); if (_take) { goto L_088432e4; } }
    { /* nop */ ctx.r[31] = 0x088432e0u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
L_088432e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088432f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26024));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08843318u; sub_088431a0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08843354; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08843338; } }
    { /* nop */ ctx.r[31] = 0x08843338u; sub_08842fdc(ctx); }
L_08843338:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(840));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08843358; } }
    { /* nop */ ctx.r[31] = 0x08843350u; sub_088e5fd8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(840), 0u);
L_08843354:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08843358:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843368(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08843370(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26024));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08843394u; sub_088431a0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08843430; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(840));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088433bc; }
    { /* nop */ ctx.r[31] = 0x088433b4u; sub_088e5fd8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(840), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_088433bc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088433d0; } }
    { /* nop */ ctx.r[31] = 0x088433ccu; sub_088d5308(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_088433d0:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2])); ctx.r[31] = 0x088433f0u; sub_08b47578(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08843430; } }
    { /* nop */ ctx.r[31] = 0x08843408u; sub_08842fdc(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892af60(ctx); return; }
L_08843430:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[23]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[22]); ctx.r[31] = 0x08843480u; sub_08b58560(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[18]);
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x0884349cu; sub_08b55030(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x088434a8u; sub_08b5566c(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x088434bcu; sub_0892af60(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088434c4u; sub_08b54fb4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08843530; } }
    { /* nop */ ctx.r[31] = 0x088434d4u; sub_08b5509c(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(26032)))));
    ctx.r[16] = ctx.r[3] + uint32_t(26032);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08843510; } }
    { /* nop */ ctx.r[31] = 0x088434f4u; sub_08b3c774(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08843510; } }
    ctx.r[2] = 0xd6d40000u;
    ctx.r[2] = ctx.r[2] | 0x414eu;
    ctx.r[3] = 0x08c30000u;
    { g_mem->write32(ctx.r[3] + uint32_t(26040), ctx.r[2]); ctx.r[31] = 0x08843510u; sub_08b3c7ec(ctx); }
L_08843510:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26040));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08843530; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); goto L_08843538; }
L_08843530:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08843538:;
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[23] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0884356c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(8), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(9), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
L_088435a4:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[18] = ctx.r[18] + uint32_t(-1); ctx.r[31] = 0x088435b0u; sub_08b58560(ctx); }
    { bool _take = (ctx.r[18] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(8); if (_take) { goto L_088435a4; } }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088435d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write8(ctx.r[4] + uint32_t(8), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(9), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
L_0884360c:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[18] = ctx.r[18] + uint32_t(-1); ctx.r[31] = 0x08843618u; sub_08b58560(ctx); }
    { bool _take = (ctx.r[18] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(8); if (_take) { goto L_0884360c; } }
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884363c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_0884365c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08843668u; sub_088435d4(ctx); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(84); if (_take) { goto L_0884365c; } }
    g_mem->write32(ctx.r[18] + uint32_t(840), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884368c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(844);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26024));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088436c4; } }
    { /* nop */ ctx.r[31] = 0x088436b4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088436c0u; sub_0884363c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26024), ctx.r[16]);
L_088436c4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26024));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088436dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_088436fc:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08843708u; sub_088435d4(ctx); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(84); if (_take) { goto L_088436fc; } }
    g_mem->write32(ctx.r[18] + uint32_t(840), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884372c(PspCpuContext& ctx) {
    if (g_hle && ctx.r[6] != 0u) g_hle->onPlayVoiceOver(g_mem->read32(ctx.r[6] + uint32_t(0)));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08843758u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08843764u; sub_088d7514(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12); if (_take) { goto L_0884378c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08843788; } }
    { /* nop */ ctx.r[31] = 0x08843780u; sub_088e5d20(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(840), ctx.r[2]);
L_08843788:;
    ctx.r[4] = ctx.r[17] + uint32_t(12);
L_0884378c:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08842fdc(ctx); return; }
}

void sub_088437ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26024));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08843894; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08843804u; sub_08843224(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08843894; } }
    { /* nop */ ctx.r[31] = 0x08843814u; sub_0892b610(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[8] = ctx.r[20] + 0u; ctx.r[31] = 0x0884382cu; sub_08843444(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08843898; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08843878; } }
    { /* nop */ ctx.r[31] = 0x08843860u; sub_08842fdc(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[5] + 0u; ctx.r[31] = 0x08843878u; sub_0892af60(ctx); }
L_08843878:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x0884388cu; sub_0884372c(ctx); }
    { ctx.r[5] = 0u + uint32_t(1); goto L_08843898; }
L_08843894:;
    ctx.r[5] = 0u + 0u;
L_08843898:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088438c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26024));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08843904u; sub_088431a0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08843928; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(840));
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08843928; } }
    { /* nop */ ctx.r[31] = 0x08843924u; sub_088e5fd8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(840), 0u);
L_08843928:;
    { bool _take = (ctx.r[20] == 0u); /* nop */ if (_take) { goto L_08843964; } }
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_08843964; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08843948; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08843948u; sub_08842fdc(ctx); }
L_08843948:;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x08843964u; sub_088437ac(ctx); }
L_08843964:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08843998; } }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088432a8(ctx); return; }
L_08843998:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088439bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = g_mem->read32(ctx.r[19] + uint32_t(26024));
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08843a00u; sub_08843224(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08843a9c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(26024)); ctx.r[31] = 0x08843a10u; sub_0892b610(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08843a28u; sub_08843444(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[10] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]); if (_take) { goto L_08843a9c; } }
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[5] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08843a70; } }
    { /* nop */ ctx.r[31] = 0x08843a68u; sub_0884372c(ctx); }
    { ctx.r[5] = 0u + uint32_t(1); goto L_08843aa0; }
L_08843a70:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(80));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + ctx.r[8]; if (_take) { goto L_08843aa0; } }
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[8] + uint32_t(80), ctx.r[4]);
    { g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[9]); goto L_08843aa0; }
L_08843a9c:;
    ctx.r[5] = 0u + 0u;
L_08843aa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08843ac4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[5] + uint32_t(16);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(12)); ctx.r[31] = 0x08843ae0u; sub_0884372c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08843b0c; }
L_08843aec:;
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[4] + uint32_t(19), ctx.r[2]);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[4] + uint32_t(23), ctx.r[3]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[4] + uint32_t(20), ctx.r[3]);
    mips_swl(*g_mem, ctx.r[4] + uint32_t(11), ctx.r[2]);
    mips_swr(*g_mem, ctx.r[4] + uint32_t(8), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[4] + uint32_t(15), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[4] + uint32_t(12), ctx.r[3]);
L_08843b0c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08843aec; } }
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(-4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(-8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843b54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26024));
    ctx.r[16] = ctx.r[17] + 0u;
L_08843b78:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(8)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(9))))); goto L_08843be4; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25576));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8456));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(9))))); goto L_08843be4; }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(840));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80)); goto L_08843bc0; }
    { /* nop */ ctx.r[31] = 0x08843bb8u; sub_088e5fd8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(840), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
L_08843bc0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08843bd8; } }
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08843bd0u; sub_08843ac4(ctx); }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(9))))); goto L_08843be4; }
L_08843bd8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08843be0u; sub_08843370(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(9)))));
L_08843be4:;
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08843c0c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08843c0c; }
    { ctx.r[4] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08843c00u; sub_088d5308(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(0u));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08843c0c:;
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(84); if (_take) { goto L_08843b78; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843c30(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] - ctx.r[5];
    ctx.r[4] = (ctx.r[5] < ctx.r[4]) ? 1u : 0u;
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08843c4c; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08843c50; } }
L_08843c4c:;
    ctx.r[3] = 0u + 0u;
L_08843c50:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08843c58(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(90)));
    ctx.r[5] = ctx.r[4] + uint32_t(528);
    g_mem->write32(ctx.r[4] + uint32_t(340), 0u);
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(2000);
    g_mem->write32(ctx.r[4] + uint32_t(524), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(338), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6876));
    g_mem->write32(ctx.r[4] + uint32_t(520), ctx.r[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(512), ctx.f[0]);
    g_mem->write8(ctx.r[4] + uint32_t(336), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(337), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(516), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(528), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[5] + uint32_t(8), 0u); return; }
}

void sub_08843cac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(352); ctx.r[31] = 0x08843cd0u; sub_0885563c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x08843cd8u; sub_0884dd40(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08843ce0u; sub_08846e74(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884c974(ctx); return; }
}

void sub_08843cf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(352); ctx.r[31] = 0x08843d18u; sub_0885563c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x08843d20u; sub_0884dd40(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08843d28u; sub_08846e74(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884c974(ctx); return; }
}

void sub_08843d3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(352); ctx.r[31] = 0x08843d60u; sub_0885563c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x08843d68u; sub_0884dd40(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08843d70u; sub_08846e74(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08843d78u; sub_0884c974(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08843d8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(500);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(520));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(540));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08843db4u; sub_08843c30(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08843dc4; } }
    g_mem->write32(ctx.r[16] + uint32_t(540), ctx.r[17]);
    ctx.r[3] = 0u + uint32_t(1);
L_08843dc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08843ddc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08843df0u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08843df8u; sub_0882255c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b585d4(ctx); return; }
}

void sub_08843e0c(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(348), ctx.r[5]); return; }
}

void sub_08843e14(PspCpuContext& ctx) {
    { /* nop */ sub_08b5875c(ctx); return; }
    { /* nop */ return; }
}

void sub_08843e24(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = (ctx.r[5] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write8(ctx.r[4] + uint32_t(336), uint8_t(ctx.r[5])); if (_take) { goto L_08843e64; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = (ctx.r[5] < uint32_t(5)) ? 1u : 0u; if (_take) { goto L_08843e54; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(1000); if (_take) { goto L_08843e6c; } }
    { g_mem->write32(ctx.r[4] + uint32_t(524), ctx.r[2]); return; }
L_08843e54:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(100); if (_take) { goto L_08843e6c; } }
    { g_mem->write32(ctx.r[4] + uint32_t(524), ctx.r[2]); return; }
L_08843e64:;
    ctx.r[2] = 0u + uint32_t(500);
    g_mem->write32(ctx.r[4] + uint32_t(524), ctx.r[2]);
L_08843e6c:;
    { /* nop */ return; }
}

void sub_08843e74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08844574; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08843e98u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(26056), ctx.r[2]); ctx.r[31] = 0x08843ea4u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32016);
    ctx.r[6] = ctx.r[6] + uint32_t(-32008);
    ctx.r[8] = ctx.r[8] + uint32_t(19984);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843eccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31996);
    ctx.r[6] = ctx.r[6] + uint32_t(-31988);
    ctx.r[8] = ctx.r[8] + uint32_t(18072);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843ef4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31976);
    ctx.r[6] = ctx.r[6] + uint32_t(-31956);
    ctx.r[8] = ctx.r[8] + uint32_t(19920);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843f1cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31932);
    ctx.r[6] = ctx.r[6] + uint32_t(-31920);
    ctx.r[8] = ctx.r[8] + uint32_t(23744);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843f44u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31904);
    ctx.r[6] = ctx.r[6] + uint32_t(-31892);
    ctx.r[8] = ctx.r[8] + uint32_t(27124);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843f6cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31876);
    ctx.r[6] = ctx.r[6] + uint32_t(-31864);
    ctx.r[8] = ctx.r[8] + uint32_t(23032);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843f94u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31848);
    ctx.r[6] = ctx.r[6] + uint32_t(-31836);
    ctx.r[8] = ctx.r[8] + uint32_t(20068);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843fbcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31820);
    ctx.r[6] = ctx.r[6] + uint32_t(-31808);
    ctx.r[8] = ctx.r[8] + uint32_t(20172);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08843fe4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[16] = 0x08840000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = ctx.r[16] + uint32_t(22868);
    ctx.r[5] = ctx.r[5] + uint32_t(-31792);
    ctx.r[6] = ctx.r[6] + uint32_t(-31772);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884400cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = ctx.r[16] + uint32_t(22868);
    ctx.r[5] = ctx.r[5] + uint32_t(-31748);
    ctx.r[6] = ctx.r[6] + uint32_t(-31728);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x08844030u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = ctx.r[16] + uint32_t(22868);
    ctx.r[5] = ctx.r[5] + uint32_t(-31704);
    ctx.r[6] = ctx.r[6] + uint32_t(-31684);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + uint32_t(2); ctx.r[31] = 0x08844054u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[16] = 0x08840000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31660);
    ctx.r[6] = ctx.r[6] + uint32_t(-31640);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = ctx.r[16] + uint32_t(22704);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884407cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31616);
    ctx.r[6] = ctx.r[6] + uint32_t(-31596);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = ctx.r[16] + uint32_t(22704);
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x088440a0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31572);
    ctx.r[6] = ctx.r[6] + uint32_t(-31552);
    ctx.r[8] = ctx.r[16] + uint32_t(22704);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + uint32_t(2); ctx.r[31] = 0x088440c4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31528);
    ctx.r[6] = ctx.r[6] + uint32_t(-31520);
    ctx.r[8] = ctx.r[8] + uint32_t(23828);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088440ecu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31508);
    ctx.r[6] = ctx.r[6] + uint32_t(-31500);
    ctx.r[8] = ctx.r[8] + uint32_t(20276);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844114u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31488);
    ctx.r[6] = ctx.r[6] + uint32_t(-31472);
    ctx.r[8] = ctx.r[8] + uint32_t(20508);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884413cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31456);
    ctx.r[6] = ctx.r[6] + uint32_t(-31440);
    ctx.r[8] = ctx.r[8] + uint32_t(20352);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844164u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31424);
    ctx.r[6] = ctx.r[6] + uint32_t(-31408);
    ctx.r[8] = ctx.r[8] + uint32_t(21516);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884418cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31388);
    ctx.r[6] = ctx.r[6] + uint32_t(-31372);
    ctx.r[8] = ctx.r[8] + uint32_t(25212);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088441b4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31352);
    ctx.r[6] = ctx.r[6] + uint32_t(-31336);
    ctx.r[8] = ctx.r[8] + uint32_t(20748);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088441dcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31316);
    ctx.r[6] = ctx.r[6] + uint32_t(-31296);
    ctx.r[8] = ctx.r[8] + uint32_t(20836);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844204u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31276);
    ctx.r[6] = ctx.r[6] + uint32_t(-31264);
    ctx.r[8] = ctx.r[8] + uint32_t(18136);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884422cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31248);
    ctx.r[6] = ctx.r[6] + uint32_t(-31232);
    ctx.r[8] = ctx.r[8] + uint32_t(24176);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844254u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31212);
    ctx.r[6] = ctx.r[6] + uint32_t(-31196);
    ctx.r[8] = ctx.r[8] + uint32_t(22320);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884427cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31176);
    ctx.r[6] = ctx.r[6] + uint32_t(-31156);
    ctx.r[8] = ctx.r[8] + uint32_t(21420);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088442a4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31132);
    ctx.r[6] = ctx.r[6] + uint32_t(-31112);
    ctx.r[8] = ctx.r[8] + uint32_t(18252);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088442ccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31088);
    ctx.r[6] = ctx.r[6] + uint32_t(-31080);
    ctx.r[8] = ctx.r[8] + uint32_t(25060);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088442f4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31068);
    ctx.r[6] = ctx.r[6] + uint32_t(-31060);
    ctx.r[8] = ctx.r[8] + uint32_t(18428);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884431cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31048);
    ctx.r[6] = ctx.r[6] + uint32_t(-31040);
    ctx.r[8] = ctx.r[8] + uint32_t(23388);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844344u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31032);
    ctx.r[6] = ctx.r[6] + uint32_t(-31020);
    ctx.r[8] = ctx.r[8] + uint32_t(24904);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884436cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-31008);
    ctx.r[6] = ctx.r[6] + uint32_t(-31000);
    ctx.r[8] = ctx.r[8] + uint32_t(21844);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844394u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30988);
    ctx.r[6] = ctx.r[6] + uint32_t(-30980);
    ctx.r[8] = ctx.r[8] + uint32_t(22536);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088443bcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30968);
    ctx.r[6] = ctx.r[6] + uint32_t(-30956);
    ctx.r[8] = ctx.r[8] + uint32_t(18604);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088443e4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30944);
    ctx.r[6] = ctx.r[6] + uint32_t(-30936);
    ctx.r[8] = ctx.r[8] + uint32_t(25296);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884440cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30924);
    ctx.r[6] = ctx.r[6] + uint32_t(-30912);
    ctx.r[8] = ctx.r[8] + uint32_t(18696);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844434u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30896);
    ctx.r[6] = ctx.r[6] + uint32_t(-30888);
    ctx.r[8] = ctx.r[8] + uint32_t(26756);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884445cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30876);
    ctx.r[6] = ctx.r[6] + uint32_t(-30868);
    ctx.r[8] = ctx.r[8] + uint32_t(18536);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844484u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30856);
    ctx.r[6] = ctx.r[6] + uint32_t(-30848);
    ctx.r[8] = ctx.r[8] + uint32_t(23148);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088444acu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30836);
    ctx.r[6] = ctx.r[6] + uint32_t(-30828);
    ctx.r[8] = ctx.r[8] + uint32_t(22396);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088444d4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30816);
    ctx.r[6] = ctx.r[6] + uint32_t(-30808);
    ctx.r[8] = ctx.r[8] + uint32_t(18872);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088444fcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30796);
    ctx.r[6] = ctx.r[6] + uint32_t(-30776);
    ctx.r[8] = ctx.r[8] + uint32_t(18988);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844524u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30752);
    ctx.r[6] = ctx.r[6] + uint32_t(-30736);
    ctx.r[8] = ctx.r[8] + uint32_t(17860);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884454cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08840000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-30716);
    ctx.r[6] = ctx.r[6] + uint32_t(-30704);
    ctx.r[8] = ctx.r[8] + uint32_t(17928);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844574u; sub_0892c680(ctx); }
L_08844574:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26056));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884458c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26056));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088445b4; } }
    { /* nop */ ctx.r[31] = 0x088445b0u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26056), 0u);
L_088445b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088445c4(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088445dcu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088445e8u; sub_08b5506c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340));
    g_mem->writef32(ctx.r[16] + uint32_t(512), ctx.f[0]);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(340), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08844608(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08844628u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08844634u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08844644u; sub_0892ba60(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884464cu; sub_08b5875c(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0884465cu; sub_0881ec18(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(18);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08844678u; sub_088a6c74(ctx); }
    ctx.r[5] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08844684u; sub_08b550e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08844698(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088446b4u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088446c4; } }
    { /* nop */ ctx.r[31] = 0x088446c4u; sub_0884a18c(ctx); }
L_088446c4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088446d8(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x088446f0u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0884473c; } }
    { /* nop */ ctx.r[31] = 0x08844704u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6880));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_08844728; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_08844738; }
L_08844728:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_08844738:;
    g_mem->write8(ctx.r[16] + uint32_t(336), uint8_t(ctx.r[3]));
L_0884473c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884474c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x08844774u; sub_0892b9a4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088447e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08844790u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0884479cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088447a8u; sub_08b5875c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(176)); ctx.r[31] = 0x088447bcu; sub_08848d5c(ctx); }
    ctx.r[5] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550e0(ctx); return; }
L_088447e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088447fc(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08844818u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08844854; } }
    { /* nop */ ctx.r[31] = 0x08844828u; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08844848; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = ctx.r[5] ^ 0x000cu;
    { ctx.r[5] = (ctx.r[5] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x08844840u; sub_08b550e0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08844858; }
L_08844848:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30688); ctx.r[31] = 0x08844854u; sub_08929e1c(ctx); }
L_08844854:;
    ctx.r[4] = ctx.r[16] + 0u;
L_08844858:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08844868(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x0884487cu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088448a0; } }
    { /* nop */ ctx.r[31] = 0x0884488cu; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088448a0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08823498(ctx); return; }
L_088448a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088448ac(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088448c8u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088448f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088448e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088448ecu; sub_08b5667c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088448f8u; sub_08b550e0(ctx); }
L_088448f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08844908(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0884492cu; sub_0892b9a4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884499c; } }
    { /* nop */ ctx.r[31] = 0x08844940u; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08844990; } }
    { /* nop */ ctx.r[31] = 0x08844950u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08844980; } }
    { /* nop */ ctx.r[31] = 0x08844960u; sub_08b5875c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0884496cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[16] + uint32_t(1096), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    { ctx.r[2] = ctx.r[2] | 0x0400u; goto L_08844988; }
L_08844980:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    ctx.r[2] = (ctx.r[2] & ~0x400u) | ((0u & 0x1u) << 10);
L_08844988:;
    { g_mem->write32(ctx.r[17] + uint32_t(340), ctx.r[2]); goto L_0884499c; }
L_08844990:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30688); ctx.r[31] = 0x0884499cu; sub_08929e1c(ctx); }
L_0884499c:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088449b8(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088449d8u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08844a14; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088449f4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088449fcu; sub_088432a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08844a0cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08844a14u; sub_088432f4(ctx); }
L_08844a14:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08844a2c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08844a44u; sub_0892b9a4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08844a4cu; sub_08b5875c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08844a58u; sub_08b55084(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881e15c(ctx); return; }
}

void sub_08844a70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08844a84u; sub_0892b8ac(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08844a8cu; sub_0892a2fc(ctx); }
    ctx.r[5] = 0x23a70000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xe974u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b58074(ctx); return; }
}

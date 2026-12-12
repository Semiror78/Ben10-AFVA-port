#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_088fd46c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(504));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(508)); goto L_088fd4a0; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3024);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd49cu; sub_088aa26c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(508));
L_088fd4a0:;
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(504), 0u); goto L_088fd4c0; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3088);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd4bcu; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(504), 0u);
L_088fd4c0:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[16] + uint32_t(508), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(536), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(540), 0u);
L_088fd4d4:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(100), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(44); if (_take) { goto L_088fd4d4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088fd4f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088fd518u; sub_088a9740(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088fd528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(881)))));
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088fd5f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13244);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_088fd59c; } }
    { /* nop */ ctx.r[31] = 0x088fd59cu; sub_088aa26c(ctx); }
L_088fd59c:;
    g_mem->write32(ctx.r[16] + uint32_t(552), ctx.r[17]);
    ctx.r[5] = 0x08900000u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(556), ctx.r[19]);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13244);
    g_mem->write32(ctx.r[16] + uint32_t(560), ctx.r[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(564), ctx.f[20]);
    g_mem->write8(ctx.r[16] + uint32_t(577), uint8_t(ctx.r[21]));
    g_mem->write8(ctx.r[16] + uint32_t(578), uint8_t(ctx.r[22]));
    g_mem->write32(ctx.r[16] + uint32_t(512), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_088aa038(ctx); return; }
L_088fd5f4:;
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

void sub_088fd620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[8] = 0u + 0u;
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(881)))));
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[3] + 0u; if (_take) { goto L_088fd69c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088fd670u; sub_088a9740(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[10] = 0u + uint32_t(1); if (_take) { goto L_088fd69c; } }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { ctx.r[9] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(18))))); ctx.r[31] = 0x088fd69cu; sub_088fd528(ctx); }
L_088fd69c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088fd6b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0x08900000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = ctx.r[5] + uint32_t(-13244);
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[7] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088fd6f0; } }
    { /* nop */ ctx.r[31] = 0x088fd6ecu; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
L_088fd6f0:;
    g_mem->write32(ctx.r[16] + uint32_t(560), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(556), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088fd708(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(881)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088fd774; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(516));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13024);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_088fd74c; } }
    { /* nop */ ctx.r[31] = 0x088fd74cu; sub_088aa26c(ctx); }
L_088fd74c:;
    g_mem->write32(ctx.r[16] + uint32_t(516), ctx.r[17]);
    ctx.r[5] = 0x08900000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-13024);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088aa038(ctx); return; }
L_088fd774:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088fd788(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(824);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
L_088fd7b0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(620));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(8); if (_take) { goto L_088fd7d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(636));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088fd820; } }
L_088fd7d8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(736));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(804)); ctx.r[31] = 0x088fd7ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(736));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088fd804u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(804));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(764));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(356));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(784)); ctx.r[31] = 0x088fd81cu; sub_0891c110(ctx); }
    ctx.r[2] = 0u + uint32_t(5);
L_088fd820:;
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088fd7b0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(881), uint8_t(ctx.r[2]));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088fd83cu; sub_08905040(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(712));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088fd848u; sub_08905040(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(504));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(520)); goto L_088fd874; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3024);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd868u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(504), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(536), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(520));
L_088fd874:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(508)); goto L_088fd89c; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3024);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd890u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(520), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(544), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(508));
L_088fd89c:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(524)); goto L_088fd8c4; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3088);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd8b8u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(508), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(540), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(524));
L_088fd8c4:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(512)); goto L_088fd8ec; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3088);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd8e0u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(524), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(548), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(512));
L_088fd8ec:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528)); goto L_088fd910; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13244);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd908u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528));
L_088fd910:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088fd934; } }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13244);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fd92cu; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(528), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088fd934:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088fd94c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[30]);
    ctx.r[30] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    ctx.r[19] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_088fdbe8; } }
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.r[16] = ctx.r[29] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.r[21] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[4]); ctx.r[31] = 0x088fd9e0u; sub_0891a018(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(68); ctx.r[31] = 0x088fd9f0u; sub_08919cc8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    { ctx.r[6] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x088fda00u; sub_08919d98(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(696)); goto L_088fdbc0; }
L_088fda08:;
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(878)))));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[5] ^ 0x0003u;
    if (ctx.r[2] != 0) { ctx.r[6] = ctx.r[5]; }
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[5] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(676));
    ctx.r[3] = ctx.r[3] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(0)))));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 6; if (_take) { goto L_088fdbbc; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(764));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = ctx.r[3] + uint32_t(48);
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x088fda94u; sub_0891b5f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[29] + uint32_t(56);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]); ctx.r[31] = 0x088fdab4u; sub_0891b584(ctx); }
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(68);
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    ctx.r[9] = ctx.r[29] + 0u;
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088fdad4u; sub_08916a50(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(696)); goto L_088fdbc0; }
    ctx.f[12] = ctx.f[0] - ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[9] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[9] == ctx.f[9]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[20] = ctx.f[0] * ctx.f[21]; if (_take) { goto L_088fdb18; } }
    { /* nop */ ctx.r[31] = 0x088fdb14u; sub_08b408d4(ctx); }
    ctx.f[9] = ctx.f[0];
L_088fdb18:;
    ctx.f[9] = ctx.f[20] - ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[11] = ctx.f[9] / ctx.f[21];
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[9];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[10] = ctx.f[10] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[8] = ctx.f[8] * ctx.f[9];
    ctx.f[6] = ctx.f[6] * ctx.f[9];
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[7] = ctx.f[7] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[4] = ctx.f[4] + ctx.f[8];
    ctx.f[5] = ctx.f[5] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[9]);
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[1];
    ctx.f[7] = ctx.f[7] - ctx.f[0];
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->writef32(ctx.r[23] + uint32_t(0), ctx.f[11]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[5]);
    { g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[7]); ctx.r[31] = 0x088fdbb4u; sub_0891b584(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088fdbec; }
L_088fdbbc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(696));
L_088fdbc0:;
    ctx.r[22] = ctx.r[29] + uint32_t(44);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[3] = ctx.r[2] + ctx.r[20];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[20] = ctx.r[20] + uint32_t(20);
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    ctx.r[16] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088fda08; } }
L_088fdbe8:;
    ctx.r[2] = 0u + 0u;
L_088fdbec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(196));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
}

void sub_088fdc24(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(720));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28)); return; }
}

void sub_088fdc30(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(720));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32)); return; }
}

void sub_088fdc3c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[8] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(696));
    { bool _take = (ctx.r[4] == 0u); ctx.r[9] = ctx.r[5] + 0u; if (_take) { goto L_088fdd1c; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[4] + uint32_t(4);
    { ctx.r[3] = 0u + 0u; goto L_088fdd10; }
L_088fdc68:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    if (ctx.r[2] != ctx.r[6]) { ctx.r[7] = ctx.r[7] + uint32_t(20); goto L_088fdd10; }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[8] + uint32_t(878)))));
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = ctx.r[5] ^ 0x0003u;
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[5]; }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[8];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(676));
    ctx.r[4] = ctx.r[4] << 1;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    { bool _take = (int32_t(ctx.r[5]) < 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088fdd1c; } }
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11388));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(764));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(16));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.r[2] = ctx.r[5] << 6;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.r[2] = ctx.r[3] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]); return; }
L_088fdd10:;
    ctx.r[2] = (ctx.r[3] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088fdc68; } }
L_088fdd1c:;
    { /* nop */ return; }
}

void sub_088fdd24(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(724));
    { ctx.r[6] = ctx.r[6] & 0x00ffu; sub_08905e20(ctx); return; }
}

void sub_088fdd30(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(724)); sub_08905f80(ctx); return; }
}

void sub_088fdd38(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(724)); sub_08906458(ctx); return; }
}

void sub_088fdd40(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(708));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[12]);
    { g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[12]); return; }
}

void sub_088fdd50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write8(ctx.r[4] + uint32_t(568), uint8_t(ctx.r[5]));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(188));
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[17] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088fddb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088fddacu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
L_088fddb0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(568)))));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(104));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088fddd0u; sub_0888c67c(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(878)))));
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(588));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0888b5e8(ctx); return; }
}

void sub_088fde04(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(708));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088fde14; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
L_088fde14:;
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(708));
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[12]); goto L_088fde28; }
L_088fde28:;
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(708));
    ctx.f[0] = u32_to_f32(0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088fde48; } }
    { /* nop */ sub_089050d8(ctx); return; }
L_088fde48:;
    { /* nop */ return; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(878)))));
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(676));
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(0)))));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = ctx.r[2] << 6; if (_take) { goto L_088fde80; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(764));
    ctx.r[6] = ctx.r[2] + ctx.r[3];
L_088fde80:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_088fde88(PspCpuContext& ctx) {
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_088fde94:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088fdeb0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088fdebc; } }
L_088fdeb0:;
    if (ctx.r[3] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_088fde94; }
    ctx.r[2] = 0u + uint32_t(1);
L_088fdebc:;
    { /* nop */ return; }
}

void sub_088fdec4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(272), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(96), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(104), ctx.r[5]);
    { g_mem->write32(ctx.r[3] + uint32_t(188), ctx.r[6]); return; }
}

void sub_088fdee8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088fdf18; }
L_088fdf0c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(364)); ctx.r[31] = 0x088fdf14u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[2]);
L_088fdf18:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(364));
    ctx.r[5] = 0x937a0000u;
    ctx.r[5] = ctx.r[5] | 0xb034u;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088fdf0c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088fdf4c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088fdf54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = 0x08900000u;
    ctx.r[7] = 0x08900000u;
    ctx.r[11] = 0x08900000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = 0x937a0000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = ctx.r[6] + uint32_t(-908);
    ctx.r[7] = ctx.r[7] + uint32_t(-8472);
    ctx.r[11] = ctx.r[11] + uint32_t(-8372);
    ctx.r[8] = 0u + uint32_t(384);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5720);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xb034u; ctx.r[31] = 0x088fdf9cu; sub_088ce4cc(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(5780); ctx.r[31] = 0x088fdfa8u; sub_0890dfb4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[9] = 0x08c30000u;
    ctx.r[5] = ctx.r[16] + uint32_t(5780);
    ctx.r[9] = ctx.r[9] + uint32_t(9284);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(100);
    ctx.r[10] = 0u + uint32_t(4);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x088fdfd0u; sub_088ce4cc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088fdfe0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5780);
    { g_mem->write32(ctx.r[6] + uint32_t(0), 0u); ctx.r[31] = 0x088fe018u; sub_0890dfb4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + uint32_t(5800); ctx.r[31] = 0x088fe028u; sub_088cdb10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_088fe05c; }
L_088fe038:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    if (ctx.r[17] != ctx.r[2]) { ctx.r[3] = ctx.r[3] + uint32_t(12); goto L_088fe05c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]); goto L_088fe06c; }
L_088fe05c:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088fe038; } }
    ctx.r[4] = 0u + 0u;
L_088fe06c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088fe088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[18];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[7] + 0u; ctx.r[31] = 0x088fe0bcu; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x088fe0d0u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088fe0f0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(588));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088fe10c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088fe110; } }
L_088fe10c:;
    ctx.r[3] = 0u + 0u;
L_088fe110:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088fe118(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(892));
    ctx.r[2] = 0x02000000u;
    ctx.r[8] = ctx.r[2] << (ctx.r[5] & 31u);
    ctx.r[3] = ctx.r[8] & ctx.r[3];
    ctx.r[7] = ctx.r[4] + uint32_t(892);
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_088fe1a0; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(636));
    if (ctx.r[2] != 0u) { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(2))); goto L_088fe174; }
    { ctx.r[6] = 0u + 0u; goto L_088fe1a0; }
L_088fe150:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(80); if (_take) { goto L_088fe19c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u; goto L_088fe180; }
    { ctx.r[6] = 0u + 0u; goto L_088fe1a0; }
L_088fe174:;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
L_088fe180:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088fe150; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | ctx.r[8];
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_088fe1a0; }
L_088fe19c:;
    ctx.r[6] = 0u + 0u;
L_088fe1a0:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_088fe1a8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_088fe238; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(588));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_088fe238; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_088fe238; } }
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[9] = 0u + uint32_t(5);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12));
L_088fe1e8:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_088fe204; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0) { ctx.r[8] = ctx.r[3]; }
L_088fe204:;
    if (ctx.r[7] != ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12)); goto L_088fe1e8; }
    { bool _take = (ctx.r[8] != 0u); /* nop */ if (_take) { goto L_088fe238; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088fe230; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088fe238; } }
L_088fe230:;
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20)); return; }
L_088fe238:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088fe240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(896)); ctx.r[31] = 0x088fe258u; sub_088fe1a8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4116), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4120), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088fe274(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088fe2acu; sub_088fe118(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_088fe374; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088fe2bcu; sub_0890d464(ctx); }
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(764));
    ctx.r[20] = g_mem->read32(ctx.r[2] + uint32_t(636));
    { ctx.r[19] = 0u + 0u; goto L_088fe330; }
L_088fe2d4:;
    { /* nop */ ctx.r[31] = 0x088fe2dcu; sub_0891c49c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[18] + ctx.r[21];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(884)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(74)));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088fe330; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { bool _take = (ctx.r[17] == 0u); /* nop */ if (_take) { goto L_088fe330; } }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(72)));
    ctx.r[4] = ctx.r[4] << 6;
    { ctx.r[4] = ctx.r[22] + ctx.r[4]; ctx.r[31] = 0x088fe318u; sub_0890d464(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088fe320u; sub_0890d1f0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088fe328u; sub_0890ec88(ctx); }
    { /* nop */ ctx.r[31] = 0x088fe330u; sub_0890d088(ctx); }
L_088fe330:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088fe338u; sub_0891c4dc(ctx); }
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088fe2d4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890d088(ctx); return; }
L_088fe374:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088fe398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { bool _take = (ctx.r[5] == ctx.r[6]); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_088fe488; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(896));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4116));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_088fe488; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_088fe488; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(7)));
    { ctx.r[3] = 0u + 0u; goto L_088fe478; }
L_088fe3e4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088fe478; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_088fe47c; } }
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088fe408u; sub_0889f690(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088fe488; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(20)); ctx.r[31] = 0x088fe42cu; sub_0889f690(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088fe488; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(20)); ctx.r[31] = 0x088fe454u; sub_088fdfe0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_088fe488; }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088fe470u; sub_08914d74(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088fe488; }
L_088fe478:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_088fe47c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088fe3e4; } }
    ctx.r[2] = 0u + 0u;
L_088fe488:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088fe4a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(879)))));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(878)))));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.f[20] = ctx.f[13]; if (_take) { goto L_088fe50c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(736));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[5] << 3;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(804));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[6] = ctx.r[6] + ctx.r[17];
    ctx.r[6] = ctx.r[6] + uint32_t(824);
    ctx.r[7] = 0u + uint32_t(2);
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088fe50cu; g_hle->dispatchCall(ctx, _tgt); }
L_088fe50c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(879)));
    ctx.r[16] = 0u + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(878), uint8_t(ctx.r[2]));
    ctx.r[5] = ctx.r[16] + 0u;
L_088fe51c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088fe524u; sub_088fe1a8(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088fe550; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] | 0x0040u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
L_088fe550:;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088fe51c; } }
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(44));
    ctx.f[3] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(881))))); goto L_088fe5d4; }
    ctx.f[1] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[1]); if (_take) { goto L_088fe5a0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[3]); goto L_088fe5a0; }
L_088fe5a0:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(44));
    ctx.f[2] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(881))))); goto L_088fe5d4; }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[2]); goto L_088fe5d0; }
L_088fe5d0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(881)))));
L_088fe5d4:;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088fea08; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0x66660000u; if (_take) { goto L_088fe6f4; } }
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x6667u;
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(708));
    ctx.r[4] = uint32_t(int32_t(ctx.r[5]) >> 31);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.hi;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2);
    ctx.r[16] = ctx.r[2] - ctx.r[4];
    ctx.r[4] = ctx.r[16] << 3;
    ctx.r[2] = ctx.r[16] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = ctx.r[5] - ctx.r[2]; if (_take) { goto L_088fe650; } }
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[16] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(81)))));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_088fe6f8; }
L_088fe650:;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[16] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(504));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(64);
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = ctx.r[17] + ctx.r[2]; if (_take) { goto L_088fe688; } }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3024);
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fe688u; sub_088aa26c(ctx); }
L_088fe688:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(508));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[16]); goto L_088fe6ac; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3088);
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fe6a8u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[16]);
L_088fe6ac:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(504), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(536), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(508), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(540), 0u); if (_take) { goto L_088fe6d8; } }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3024);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088fe6d8u; sub_088aa038(ctx); }
L_088fe6d8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(508));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_088fe6f8; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3088);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088fe6f4u; sub_088aa038(ctx); }
L_088fe6f4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
L_088fe6f8:;
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[4] << 2; if (_take) { goto L_088fe8dc; } }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(876)));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write8(ctx.r[2] + uint32_t(84), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(576)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_088fe764; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(712));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088fe734u; sub_08b65e40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(712));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(877))))); goto L_088fe7b4; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(577)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(877))))); goto L_088fe7b4; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088fe75cu; sub_088fcb6c(ctx); }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(877))))); goto L_088fe7b4; }
L_088fe764:;
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(86)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(712)); if (_take) { goto L_088fe7a4; } }
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088fe794u; sub_08b65e40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(712));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(868));
    { g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]); goto L_088fe7b0; }
L_088fe7a4:;
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088fe7b0u; sub_08b65e40(ctx); }
L_088fe7b0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(877)))));
L_088fe7b4:;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_088fe82c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(716));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_088fe82c; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(516));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(532)); goto L_088fe7f8; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13024);
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fe7f0u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(516), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(532));
L_088fe7f8:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(716)); goto L_088fe81c; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-13024);
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088fe814u; sub_088aa26c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(532), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(716));
L_088fe81c:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088fe824u; sub_08905040(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(877), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60));
L_088fe82c:;
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(83)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_088fe864; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(88));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(708));
    ctx.f[0] = ctx.f[20] / ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60));
L_088fe864:;
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(84)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(708)); if (_take) { goto L_088fe8d0; } }
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088fe894u; sub_08b65e40(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(864));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088fe8c0u; sub_08b3ff3c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(708));
    { g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]); goto L_088fe8dc; }
L_088fe8d0:;
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088fe8dcu; sub_08b65e40(ctx); }
L_088fe8dc:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(736));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x088fe8f0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[19] != 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_088fea04; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878)))));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(620));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(736)); goto L_088fe920; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(636));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_088fea04; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(736));
L_088fe920:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088fe934u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878)))));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(356));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(784));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(804));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(764)); ctx.r[31] = 0x088fe958u; sub_0891c110(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(878)));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(652));
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[17] + uint32_t(880), uint8_t(ctx.r[3])); if (_take) { goto L_088fe978; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878))))); goto L_088fea14; }
L_088fe978:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(736));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(820));
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[17] + uint32_t(856); ctx.r[31] = 0x088fe998u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(736));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088fe9b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(820));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(780));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(356));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(800)); ctx.r[31] = 0x088fe9c8u; sub_0891c110(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(736));
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878)))));
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(804));
    ctx.r[6] = ctx.r[6] + ctx.r[17];
    ctx.r[6] = ctx.r[6] + uint32_t(824);
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088fe9fcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878))))); goto L_088fea14; }
L_088fea04:;
    g_mem->write8(ctx.r[17] + uint32_t(880), uint8_t(ctx.r[2]));
L_088fea08:;
    { bool _take = (ctx.r[19] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088fea90; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878)))));
L_088fea14:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088fea1cu; sub_088fe1a8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088fea90; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878)))));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(620));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088fea94; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(804));
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(896)); ctx.r[31] = 0x088fea48u; sub_0891b7e8(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(878)))));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(620));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(764));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_088a3bf8(ctx); return; }
L_088fea90:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088fea94:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088feab0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[17] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[4] + uint32_t(700), ctx.r[7]);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(704), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[6]);
    { g_mem->write32(ctx.r[17] + uint32_t(892), 0u); ctx.r[31] = 0x088feaf4u; sub_088a9470(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[3]);
    ctx.r[6] = 0u + uint32_t(440);
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(568), uint8_t(ctx.r[16]));
    g_mem->write32(ctx.r[17] + uint32_t(504), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(508), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(512), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(516), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(520), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(524), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(528), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(532), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(536), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(540), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(544), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(548), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(552), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(556), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(560), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(564), 0u); ctx.r[31] = 0x088feb5cu; sub_08b47578(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(5);
L_088feb6c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(744), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(764), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(784), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(804), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(824), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(828), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(8);
    g_mem->write32(ctx.r[2] + uint32_t(588), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(604), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(620), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(636), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(656), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(676), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088feb6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = 0x2d0c0000u;
    ctx.r[5] = ctx.r[5] | 0x8f4fu;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(360));
    { ctx.r[20] = 0u + 0u; ctx.r[31] = 0x088febc4u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(696), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(177); ctx.r[31] = 0x088febd8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(744);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088febe8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(764);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088febf8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(784);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088fec08u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(804);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088fec18u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(824);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088fec28u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(588);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x088fec38u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(604);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x088fec48u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(620);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x088fec58u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(636);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088fec68u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(656);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088fec78u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(676);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088fec88u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(100));
    { g_mem->write32(ctx.r[17] + uint32_t(572), ctx.r[2]); goto L_088fed00; }
L_088fec98:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088fecc0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088fecc0; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[2] = ctx.r[20] << 2; if (_take) { goto L_088fee9c; } }
    ctx.r[2] = 0u + uint32_t(3);
L_088fecc0:;
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088fed00; } }
    g_mem->write32(ctx.r[17] + uint32_t(668), 0u);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(648), 0u);
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[17] + uint32_t(776), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(756), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(796), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(816), 0u);
L_088fece8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(848), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088fece8; } }
    { ctx.r[20] = 0u + uint32_t(3); goto L_088feee8; }
L_088fed00:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088fee54; }
    { ctx.r[16] = ctx.r[16] + ctx.r[17]; ctx.r[31] = 0x088fed20u; sub_08892200(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(656), ctx.r[2]); ctx.r[31] = 0x088fed2cu; sub_088a8720(ctx); }
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { g_mem->write32(ctx.r[16] + uint32_t(676), ctx.r[2]); ctx.r[31] = 0x088fed3cu; sub_0891b7e8(ctx); }
    { ctx.r[4] = ctx.r[2] << 6; ctx.r[31] = 0x088fed44u; sub_089209e8(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(764), ctx.r[2]); goto L_088fed58; }
L_088fed4c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(764));
    { ctx.r[4] = ctx.r[4] + ctx.r[3]; ctx.r[31] = 0x088fed58u; sub_08919cac(ctx); }
L_088fed58:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088fed68u; sub_0891b7e8(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[18] << 6;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088fed4c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088fed80u; sub_0891b7e8(ctx); }
    { ctx.r[4] = ctx.r[2] << 6; ctx.r[31] = 0x088fed88u; sub_089209e8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(744), ctx.r[2]);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(356)); ctx.r[31] = 0x088feda0u; sub_0891c304(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088feda8u; sub_0891b810(ctx); }
    if (int32_t(ctx.r[2]) <= 0) { g_mem->write32(ctx.r[16] + uint32_t(784), 0u); goto L_088fee00; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x088fedbcu; sub_0891b810(ctx); }
    { ctx.r[4] = ctx.r[2] << 6; ctx.r[31] = 0x088fedc4u; sub_089209e8(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(784), ctx.r[2]); goto L_088fedd8; }
L_088fedcc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(784));
    { ctx.r[4] = ctx.r[4] + ctx.r[3]; ctx.r[31] = 0x088fedd8u; sub_08919cac(ctx); }
L_088fedd8:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088fede8u; sub_0891b810(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[18] << 6;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088fedcc; } }
    { ctx.r[16] = ctx.r[20] << 2; goto L_088fee04; }
L_088fee00:;
    ctx.r[16] = ctx.r[20] << 2;
L_088fee04:;
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x088fee14u; sub_0891be78(ctx); }
    ctx.r[3] = ctx.r[20] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[18] = ctx.r[3] + uint32_t(824);
    { g_mem->write32(ctx.r[16] + uint32_t(804), ctx.r[2]); goto L_088fee38; }
L_088fee28:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(656));
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x088fee34u; sub_0891be78(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(-4), ctx.r[2]);
L_088fee38:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_088fee28; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[20] << 2;
L_088fee54:;
    ctx.r[3] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[16] + ctx.r[17]; if (_take) { goto L_088fee94; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(72)); ctx.r[31] = 0x088fee6cu; sub_08892218(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(636), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x088fee88u; sub_088fc4f0(ctx); }
    ctx.r[3] = ctx.r[20] + ctx.r[17];
    { g_mem->write8(ctx.r[3] + uint32_t(884), uint8_t(ctx.r[2])); goto L_088feedc; }
L_088fee94:;
    { g_mem->write32(ctx.r[18] + uint32_t(636), 0u); goto L_088feedc; }
L_088fee9c:;
    ctx.r[3] = ctx.r[20] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(804), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(824);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(656), 0u);
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[2] + uint32_t(636), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(764), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(744), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(784), 0u);
L_088feecc:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088feecc; } }
L_088feedc:;
    ctx.r[2] = (ctx.r[20] < uint32_t(4)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_088fef00; }
L_088feee8:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(604), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(588), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(620), 0u);
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_088fef00:;
    ctx.r[2] = (ctx.r[20] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4144); if (_take) { goto L_088fec98; } }
    { ctx.r[5] = 0u + uint32_t(6); ctx.r[31] = 0x088fef14u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(896), ctx.r[2]); if (_take) { goto L_088fef28; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088fef28u; sub_088a3a6c(ctx); }
L_088fef28:;
    g_mem->write32(ctx.r[17] + uint32_t(896), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(424); ctx.r[31] = 0x088fef34u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(700));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(704));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088fef48u; sub_08904fcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(708), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(424); ctx.r[31] = 0x088fef54u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088fef68u; sub_08904fcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(712), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(424); ctx.r[31] = 0x088fef74u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088fef88u; sub_08904fcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(716), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(44); ctx.r[31] = 0x088fef94u; sub_08920a10(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(712));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(708));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088fefa8u; sub_089049ac(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(720), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(112);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(720));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x088fefd0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(720));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088fefe0u; sub_08905d90(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(724), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088fefecu; sub_08920a10(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(716));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(724));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff000u; sub_089045e0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(732), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088ff00cu; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(732));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff01cu; sub_089058d8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(728), ctx.r[16]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(824);
    g_mem->write32(ctx.r[17] + uint32_t(736), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(804)); ctx.r[31] = 0x088ff044u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write8(ctx.r[17] + uint32_t(878), uint8_t(0u));
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(879), uint8_t(0u));
    ctx.r[4] = 0u + uint32_t(5);
L_088ff058:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088ff058; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11392));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(578), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(880), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    g_mem->write16(ctx.r[17] + uint32_t(902), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(864), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(868), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(872), ctx.f[0]);
    g_mem->write8(ctx.r[17] + uint32_t(876), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(576), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(577), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(580), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(584), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(877), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(881), uint8_t(0u));
    g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(40), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(900), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ff0e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(364));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088ff188; } }
    { /* nop */ ctx.r[31] = 0x088ff11cu; sub_08b490cc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(364));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(96));
    { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[18] = ctx.hi;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(368));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(96));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(904); if (_take) { goto L_088ff14c; } }
    ctx.r[19] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(568)))));
L_088ff14c:;
    { /* nop */ ctx.r[31] = 0x088ff154u; sub_08920a10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(704));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(368));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(700));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[9] = ctx.r[19] + 0u; ctx.r[31] = 0x088ff180u; sub_088feab0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088ff188u; sub_088fc948(ctx); }
L_088ff188:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ff1a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(520));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(524)); goto L_088ff234; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(87)))));
    ctx.r[5] = 0x08900000u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-3024); ctx.r[31] = 0x088ff1fcu; sub_088aa26c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(87)))));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(524)); goto L_088ff234; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(708));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088ff230u; sub_08905040(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(524));
L_088ff234:;
    if (ctx.r[4] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_088ff254; }
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-3088);
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088ff250u; sub_088aa26c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_088ff254:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(504));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(536));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(540));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(520), ctx.r[5]);
    ctx.r[17] = ctx.r[16] + ctx.r[2];
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[16] + uint32_t(548), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(544), ctx.r[6]);
    g_mem->write32(ctx.r[16] + uint32_t(504), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(508), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(536), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(540), 0u);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(20)); if (_take) { goto L_088ff2dc; } }
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x088ff2bcu; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11396));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    { g_mem->writef32(ctx.r[3] + uint32_t(24), ctx.f[0]); goto L_088ff2e4; }
L_088ff2dc:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]);
L_088ff2e4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(708)); goto L_088ff350; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(880)))));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(878)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(708)); goto L_088ff350; }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(708)); goto L_088ff350; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(544));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088ff33c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(712));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(548));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088ff34c; } }
L_088ff33c:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11400));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(728));
    { ctx.f[12] = ctx.f[12] / ctx.f[1]; ctx.r[31] = 0x088ff34cu; sub_08905930(ctx); }
L_088ff34c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(708));
L_088ff350:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(544)); ctx.r[31] = 0x088ff358u; sub_08905040(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(18)))));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(708)); ctx.r[31] = 0x088ff364u; sub_08b65e5c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(548));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(576)))));
    g_mem->write32(ctx.r[16] + uint32_t(580), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(584), ctx.r[2]); if (_take) { goto L_088ff39c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(712)); ctx.r[31] = 0x088ff384u; sub_08905040(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(712));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088ff390u; sub_08b65e5c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(720));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(584)); ctx.r[31] = 0x088ff39cu; sub_08904a18(ctx); }
L_088ff39c:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(17)))));
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32)); goto L_088ff3b8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(708));
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
L_088ff3b8:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_088ff3d4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(544));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088ff3d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_088ff3d4:;
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ff3f0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(504));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(540), ctx.r[5]); if (_take) { goto L_088ff40c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(536));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ff428; } }
L_088ff40c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(508));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ff420; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_088ff428; } }
L_088ff420:;
    { /* nop */ sub_088ff1a8(ctx); return; }
L_088ff428:;
    { /* nop */ return; }
}

void sub_088ff430(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(504));
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[4] + uint32_t(536), ctx.r[5]); if (_take) { goto L_088ff448; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_088ff468; } }
L_088ff448:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(508));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ff460; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(540));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088ff468; } }
L_088ff460:;
    { /* nop */ sub_088ff1a8(ctx); return; }
L_088ff468:;
    { /* nop */ return; }
}

void sub_088ff470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[17] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[4] + uint32_t(700), ctx.r[7]);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(704), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[6]);
    { g_mem->write32(ctx.r[17] + uint32_t(892), 0u); ctx.r[31] = 0x088ff4b4u; sub_088a9470(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[3]);
    ctx.r[6] = 0u + uint32_t(440);
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(568), uint8_t(ctx.r[16]));
    g_mem->write32(ctx.r[17] + uint32_t(504), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(508), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(512), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(516), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(520), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(524), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(528), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(532), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(536), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(540), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(544), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(548), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(552), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(556), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(560), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(564), 0u); ctx.r[31] = 0x088ff51cu; sub_08b47578(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(5);
L_088ff52c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(744), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(764), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(784), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(804), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(824), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(828), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(8);
    g_mem->write32(ctx.r[2] + uint32_t(588), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(604), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(620), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(636), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(656), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(676), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088ff52c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = 0x2d0c0000u;
    ctx.r[5] = ctx.r[5] | 0x8f4fu;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(360));
    { ctx.r[20] = 0u + 0u; ctx.r[31] = 0x088ff584u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(696), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(177); ctx.r[31] = 0x088ff598u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(744);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088ff5a8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(764);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088ff5b8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(784);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088ff5c8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(804);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088ff5d8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(824);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(18); ctx.r[31] = 0x088ff5e8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(588);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x088ff5f8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(604);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x088ff608u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(620);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x088ff618u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(636);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088ff628u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(656);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088ff638u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(676);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(17); ctx.r[31] = 0x088ff648u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(100));
    { g_mem->write32(ctx.r[17] + uint32_t(572), ctx.r[2]); goto L_088ff6c0; }
L_088ff658:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088ff680; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088ff680; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[2] = ctx.r[20] << 2; if (_take) { goto L_088ff85c; } }
    ctx.r[2] = 0u + uint32_t(3);
L_088ff680:;
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_088ff6c0; } }
    g_mem->write32(ctx.r[17] + uint32_t(668), 0u);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(648), 0u);
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[17] + uint32_t(776), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(756), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(796), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(816), 0u);
L_088ff6a8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(848), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088ff6a8; } }
    { ctx.r[20] = 0u + uint32_t(3); goto L_088ff8a8; }
L_088ff6c0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088ff814; }
    { ctx.r[16] = ctx.r[16] + ctx.r[17]; ctx.r[31] = 0x088ff6e0u; sub_08892200(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(656), ctx.r[2]); ctx.r[31] = 0x088ff6ecu; sub_088a8720(ctx); }
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { g_mem->write32(ctx.r[16] + uint32_t(676), ctx.r[2]); ctx.r[31] = 0x088ff6fcu; sub_0891b7e8(ctx); }
    { ctx.r[4] = ctx.r[2] << 6; ctx.r[31] = 0x088ff704u; sub_089209e8(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(764), ctx.r[2]); goto L_088ff718; }
L_088ff70c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(764));
    { ctx.r[4] = ctx.r[4] + ctx.r[3]; ctx.r[31] = 0x088ff718u; sub_08919cac(ctx); }
L_088ff718:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088ff728u; sub_0891b7e8(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[18] << 6;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088ff70c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088ff740u; sub_0891b7e8(ctx); }
    { ctx.r[4] = ctx.r[2] << 6; ctx.r[31] = 0x088ff748u; sub_089209e8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(744), ctx.r[2]);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(356)); ctx.r[31] = 0x088ff760u; sub_0891c304(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088ff768u; sub_0891b810(ctx); }
    if (int32_t(ctx.r[2]) <= 0) { g_mem->write32(ctx.r[16] + uint32_t(784), 0u); goto L_088ff7c0; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x088ff77cu; sub_0891b810(ctx); }
    { ctx.r[4] = ctx.r[2] << 6; ctx.r[31] = 0x088ff784u; sub_089209e8(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(784), ctx.r[2]); goto L_088ff798; }
L_088ff78c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(784));
    { ctx.r[4] = ctx.r[4] + ctx.r[3]; ctx.r[31] = 0x088ff798u; sub_08919cac(ctx); }
L_088ff798:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[16] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656)); ctx.r[31] = 0x088ff7a8u; sub_0891b810(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[18] << 6;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088ff78c; } }
    { ctx.r[16] = ctx.r[20] << 2; goto L_088ff7c4; }
L_088ff7c0:;
    ctx.r[16] = ctx.r[20] << 2;
L_088ff7c4:;
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(656));
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x088ff7d4u; sub_0891be78(ctx); }
    ctx.r[3] = ctx.r[20] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[18] = ctx.r[3] + uint32_t(824);
    { g_mem->write32(ctx.r[16] + uint32_t(804), ctx.r[2]); goto L_088ff7f8; }
L_088ff7e8:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(656));
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x088ff7f4u; sub_0891be78(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(-4), ctx.r[2]);
L_088ff7f8:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_088ff7e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[20] << 2;
L_088ff814:;
    ctx.r[3] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[16] + ctx.r[17]; if (_take) { goto L_088ff854; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(72)); ctx.r[31] = 0x088ff82cu; sub_08892218(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(636), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x088ff848u; sub_088fc4f0(ctx); }
    ctx.r[3] = ctx.r[20] + ctx.r[17];
    { g_mem->write8(ctx.r[3] + uint32_t(884), uint8_t(ctx.r[2])); goto L_088ff89c; }
L_088ff854:;
    { g_mem->write32(ctx.r[18] + uint32_t(636), 0u); goto L_088ff89c; }
L_088ff85c:;
    ctx.r[3] = ctx.r[20] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(804), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(824);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(656), 0u);
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[2] + uint32_t(636), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(764), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(744), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(784), 0u);
L_088ff88c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088ff88c; } }
L_088ff89c:;
    ctx.r[2] = (ctx.r[20] < uint32_t(4)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_088ff8c0; }
L_088ff8a8:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(604), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(588), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(620), 0u);
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_088ff8c0:;
    ctx.r[2] = (ctx.r[20] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4144); if (_take) { goto L_088ff658; } }
    { ctx.r[5] = 0u + uint32_t(6); ctx.r[31] = 0x088ff8d4u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(896), ctx.r[2]); if (_take) { goto L_088ff8e8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff8e8u; sub_088a3a6c(ctx); }
L_088ff8e8:;
    g_mem->write32(ctx.r[17] + uint32_t(896), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(424); ctx.r[31] = 0x088ff8f4u; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(700));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(704));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff908u; sub_08904fcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(708), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(424); ctx.r[31] = 0x088ff914u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088ff928u; sub_08904fcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(712), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(424); ctx.r[31] = 0x088ff934u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088ff948u; sub_08904fcc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(716), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(44); ctx.r[31] = 0x088ff954u; sub_08920a10(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(712));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(708));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff968u; sub_089049ac(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(720), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(112);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(720));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x088ff990u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(720));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff9a0u; sub_08905d90(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(724), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088ff9acu; sub_08920a10(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(716));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(724));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff9c0u; sub_089045e0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(732), ctx.r[16]);
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088ff9ccu; sub_08920a10(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(732));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ff9dcu; sub_089058d8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(728), ctx.r[16]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(824);
    g_mem->write32(ctx.r[17] + uint32_t(736), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(804)); ctx.r[31] = 0x088ffa04u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write8(ctx.r[17] + uint32_t(878), uint8_t(0u));
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(879), uint8_t(0u));
    ctx.r[4] = 0u + uint32_t(5);
L_088ffa18:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088ffa18; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11404));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(578), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(880), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    g_mem->write16(ctx.r[17] + uint32_t(902), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(864), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(868), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(872), ctx.f[0]);
    g_mem->write8(ctx.r[17] + uint32_t(876), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(576), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(577), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(580), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(584), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(877), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(881), uint8_t(0u));
    g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(40), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(900), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088ffaa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-464);
    g_mem->write32(ctx.r[29] + uint32_t(416), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(448), ctx.r[30]);
    ctx.r[30] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(444), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(440), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(436), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(424), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(420), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(452), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(432), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(428), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(400), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(404), ctx.r[8]);
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(360), 0u);
L_088ffb00:;
    g_mem->write32(ctx.r[18] + uint32_t(72), 0u);
    { bool _take = (ctx.r[30] != 0u); ctx.r[20] = ctx.r[18] + uint32_t(72); if (_take) { goto L_088ffb14; } }
    { bool _take = (ctx.r[17] != 0u); ctx.r[6] = 0x08bf0000u; if (_take) { goto L_088ffbc4; } }
L_088ffb14:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[23] + uint32_t(0)))));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(0u)); goto L_088ffb48; }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5848);
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[23] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x088ffb38u; sub_08b4a418(ctx); }
    { /* nop */ ctx.r[31] = 0x088ffb40u; sub_08b55724(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(400)); goto L_088ffb4c; }
L_088ffb48:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(400));
L_088ffb4c:;
    ctx.r[19] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + uint32_t(268);
    ctx.r[5] = ctx.r[19] + uint32_t(5848);
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x088ffb60u; sub_08b4a418(ctx); }
    { /* nop */ ctx.r[31] = 0x088ffb68u; sub_08b55724(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(0)))));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[29] + uint32_t(140), uint8_t(0u)); goto L_088ffb98; }
    ctx.r[5] = ctx.r[19] + uint32_t(5848);
    ctx.r[4] = ctx.r[29] + uint32_t(140);
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x088ffb88u; sub_08b4a418(ctx); }
    { /* nop */ ctx.r[31] = 0x088ffb90u; sub_08b55724(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088ffb9c; }
L_088ffb98:;
    ctx.r[4] = ctx.r[16] + 0u;
L_088ffb9c:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    { ctx.r[7] = ctx.r[29] + uint32_t(140); ctx.r[31] = 0x088ffbacu; sub_088fe088(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    { ctx.r[5] = ctx.r[29] + uint32_t(268); ctx.r[31] = 0x088ffbb8u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_088ffbdc; }
L_088ffbc4:;
    ctx.r[6] = ctx.r[6] + uint32_t(5684);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[6] + 0u; ctx.r[31] = 0x088ffbd8u; sub_088fe088(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(72), 0u);
L_088ffbdc:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_088ffb00; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[22] + uint32_t(0)))));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(68), 0u); goto L_088ffc24; }
    ctx.r[5] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088ffc04u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(404));
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[2]); ctx.r[31] = 0x088ffc18u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]); goto L_088ffc28; }
L_088ffc24:;
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
L_088ffc28:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11408));
    g_mem->write32(ctx.r[16] + uint32_t(376), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(92), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(364), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(356), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(452));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(448));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(444));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(440));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(436));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(432));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(428));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(424));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(420));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(416));
    { ctx.r[29] = ctx.r[29] + uint32_t(464); return; }
}

void sub_088ffc74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1504);
    g_mem->write32(ctx.r[29] + uint32_t(1488), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(127);
    g_mem->write32(ctx.r[29] + uint32_t(1484), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1480), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(297);
    g_mem->write32(ctx.r[29] + uint32_t(1476), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(296);
    g_mem->write32(ctx.r[29] + uint32_t(1472), ctx.r[20]);
    ctx.r[20] = ctx.r[29] + uint32_t(424);
    g_mem->write32(ctx.r[29] + uint32_t(1468), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + uint32_t(552);
    g_mem->write32(ctx.r[29] + uint32_t(1464), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(680);
    g_mem->write32(ctx.r[29] + uint32_t(1460), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(1064);
    g_mem->write32(ctx.r[29] + uint32_t(1456), ctx.r[16]);
    ctx.r[16] = 0x08bd0000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    { g_mem->write8(ctx.r[29] + uint32_t(296), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffcd4u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(425);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(424), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffcecu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(553);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(552), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffd04u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(681);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(680), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffd1cu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(809);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(808), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffd34u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(937);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(936), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffd4cu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(1065);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(1064), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffd64u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(1193);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(1192), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffd7cu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(1321);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19660)));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(127);
    { g_mem->write8(ctx.r[29] + uint32_t(1320), uint8_t(ctx.r[2])); ctx.r[31] = 0x088ffd94u; sub_08b47578(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5700);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ffdacu; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5860);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ffdc4u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5868);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ffddcu; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(5740);
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088ffdf4u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(5876);
    { ctx.r[6] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088ffe08u; sub_0892372c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5884);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ffe20u; sub_089237ec(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(1192);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(5900);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088ffe3cu; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(5920);
    ctx.r[6] = ctx.r[29] + uint32_t(1320);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ffe54u; sub_089237ec(ctx); }
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[9] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[23] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088ffe74u; sub_088ffaa4(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x088ffe80u; sub_08b4aaa8(ctx); }
    { ctx.r[16] = ctx.r[29] + uint32_t(936); ctx.r[31] = 0x088ffe88u; sub_08b55724(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5932);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088ffea0u; sub_089237ec(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(936)))));
    ctx.r[2] = 0u + uint32_t(48);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_088ffec0; } }
    { ctx.r[4] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088ffeb8u; sub_0890dfb4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_088ffec8; }
L_088ffec0:;
    ctx.r[2] = 0x02950000u;
    ctx.r[2] = ctx.r[2] | 0x7955u;
L_088ffec8:;
    ctx.r[16] = ctx.r[29] + uint32_t(808);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(5952);
    ctx.r[4] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[23] + uint32_t(380), ctx.r[2]); ctx.r[31] = 0x088ffee8u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(36); ctx.r[31] = 0x088ffef4u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[29] + uint32_t(1320);
    { g_mem->write32(ctx.r[23] + uint32_t(360), ctx.r[2]); ctx.r[31] = 0x088fff08u; sub_0890dfb4(ctx); }
    ctx.r[19] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { g_mem->write32(ctx.r[23] + uint32_t(100), ctx.r[2]); goto L_089000a0; }
L_088fff18:;
    ctx.r[5] = ctx.r[5] + uint32_t(9620);
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088fff24u; sub_08922ccc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(20));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_08900098; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(19788);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088fff50u: goto L_088fff50; case 0x088fff58u: goto L_088fff58; case 0x088ffff0u: goto L_088ffff0; case 0x0890000cu: goto L_0890000c; case 0x08900064u: goto L_08900064; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088fff50:;
    { ctx.r[19] = 0u + uint32_t(1); goto L_089000a0; }
L_088fff58:;
    ctx.r[16] = ctx.r[29] + uint32_t(40);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(5700); ctx.r[31] = 0x088fff74u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(24);
    { ctx.r[5] = ctx.r[5] + uint32_t(5964); ctx.r[31] = 0x088fff88u; sub_08923854(ctx); }
    ctx.r[18] = ctx.r[29] + uint32_t(168);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(5972); ctx.r[31] = 0x088fffa4u; sub_089237ec(ctx); }
    { /* nop */ ctx.r[31] = 0x088fffacu; sub_08b55724(ctx); }
    { /* nop */ ctx.r[31] = 0x088fffb4u; sub_08b55724(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x088fffc0u; sub_0890dfb4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x088fffd4u; sub_0890dfb4(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088fffe8u; sub_088fdec4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4140)); goto L_089000a4; }
L_088ffff0:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5984);
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[6] = ctx.r[23] + uint32_t(356); ctx.r[31] = 0x08900004u; sub_08923a14(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4140)); goto L_089000a4; }
L_0890000c:;
    ctx.r[17] = ctx.r[29] + uint32_t(168);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5720);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08900028u; sub_089237ec(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(364));
    ctx.r[2] = (ctx.r[16] < uint32_t(2)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4140)); goto L_089000a4; }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08900044u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(364));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[23];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(368), ctx.r[4]);
    { g_mem->write32(ctx.r[23] + uint32_t(364), ctx.r[2]); goto L_089000a0; }
L_08900064:;
    ctx.r[16] = ctx.r[29] + uint32_t(168);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(5700);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08900080u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x0890008cu; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { g_mem->write32(ctx.r[23] + uint32_t(376), ctx.r[2]); goto L_089000a0; }
L_08900098:;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x089000a0u; sub_089233ec(ctx); }
L_089000a0:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4140));
L_089000a4:;
    ctx.r[2] = ctx.r[2] | ctx.r[19];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c30000u; if (_take) { goto L_088fff18; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(296); ctx.r[31] = 0x089000bcu; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1488));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1484));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1480));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1476));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1472));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1468));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1464));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1460));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1456));
    { ctx.r[29] = ctx.r[29] + uint32_t(1504); return; }
}

void sub_089000ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x08900120u; sub_088fe1a8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_089002a4; } }
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[3] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(620));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[18] + 0u; if (_take) { goto L_089001dc; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[21] << 2;
L_08900144:;
    ctx.r[3] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08900168; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(588)); ctx.r[31] = 0x08900168u; sub_0888b5e8(ctx); }
L_08900168:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[2] = ctx.r[21] << 2; if (_take) { goto L_08900144; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0890017cu; sub_0890d464(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11412));
    ctx.fcr31 = (ctx.f[12] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089001a8; }
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x089001a4u; sub_0890d240(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_089001a8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(896));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(100));
    { bool _take = (ctx.r[6] == 0u); ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(872)); if (_take) { goto L_089001c8; } }
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x089001c0u; sub_088a3b4c(ctx); }
    { /* nop */ goto L_0890029c; }
L_089001c8:;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x089001d4u; sub_088a3b14(ctx); }
    { /* nop */ goto L_0890029c; }
L_089001dc:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(588));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(32));
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x089001ecu; sub_0888b5e8(ctx); }
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x18e0u;
    ctx.r[3] = ctx.r[19] + uint32_t(16);
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.f[3] = ctx.f[10] * ctx.f[9];
    ctx.f[0] = ctx.f[6] * ctx.f[11];
    ctx.f[7] = ctx.f[5] * ctx.f[11];
    ctx.f[4] = ctx.f[6] * ctx.f[8];
    ctx.f[2] = ctx.f[5] * ctx.f[9];
    ctx.f[1] = ctx.f[10] * ctx.f[8];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = ctx.r[19] + uint32_t(48);
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11412));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[11]);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(44), 0u); ctx.r[31] = 0x08900294u; sub_0890d464(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0890029cu; sub_0890ec88(ctx); }
L_0890029c:;
    { /* nop */ ctx.r[31] = 0x089002a4u; sub_0890d088(ctx); }
L_089002a4:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[21] + 0u; ctx.r[31] = 0x089002b4u; sub_088fe274(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_089002d8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089002e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0u + uint32_t(21);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11416));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); ctx.r[31] = 0x08900334u; sub_08894284(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08900348(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0u + uint32_t(21);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11420));
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); ctx.r[31] = 0x0890039cu; sub_08894284(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089003b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_089003e8; } }
    { /* nop */ ctx.r[31] = 0x089003e0u; sub_0890104c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089003e8u; sub_08921044(ctx); }
L_089003e8:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894458(ctx); return; }
}

void sub_08900408(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[6] + 0u; sub_089010a4(ctx); return; }
}

void sub_08900410(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[6] + 0u; sub_08901338(ctx); return; }
}

void sub_08900418(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[6] + 0u; sub_089013ac(ctx); return; }
}

void sub_08900420(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[6] + 0u; sub_0890142c(ctx); return; }
}

void sub_08900428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890044c; } }
    { /* nop */ ctx.r[31] = 0x0890044cu; sub_0892102c(ctx); }
L_0890044c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(944);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08900460u; sub_08894638(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894390(ctx); return; }
}

void sub_08900474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08900498; } }
    { /* nop */ ctx.r[31] = 0x08900498u; sub_0892102c(ctx); }
L_08900498:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(944);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x089004acu; sub_08894638(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894390(ctx); return; }
}

void sub_089004c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_0890088c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08900874; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(56));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(60));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(56));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08900874; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11424));
    ctx.r[16] = 0x00010000u;
    ctx.r[4] = ctx.r[16] | 0x18e0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08900540u; sub_08919cc8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11428));
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[4] = ctx.r[16] | 0x18e0u;
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); ctx.r[31] = 0x08900564u; sub_08919cc8(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(60));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = 0x08c90000u; if (_take) { goto L_089005e0; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + uint32_t(16);
    ctx.r[5] = 0u + uint32_t(128);
L_0890058c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[3] != ctx.r[5]); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]); if (_take) { goto L_0890058c; } }
    ctx.r[4] = 0x08c90000u;
L_089005e0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(56));
    g_mem->writef32(ctx.r[2] + uint32_t(60), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(48), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    ctx.r[2] = (int32_t(ctx.r[2]) < 8) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(48), 0u); goto L_08900668; }
L_08900668:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(11432));
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(112);
    ctx.r[11] = 0u + uint32_t(8);
L_08900680:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25440));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[6] = ctx.r[6] + ctx.r[10];
    ctx.r[4] = (int32_t(ctx.r[6]) < 8) ? 1u : 0u;
    ctx.r[2] = ctx.r[6] + uint32_t(-8);
    if (ctx.r[4] == 0) { ctx.r[6] = ctx.r[2]; }
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[5] + ctx.r[8];
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[8];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25440));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.r[8] = ctx.r[8] + uint32_t(-16);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[10] != ctx.r[11]); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); if (_take) { goto L_08900680; } }
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0x08c90000u;
    ctx.r[6] = 0u + uint32_t(128);
L_089007f0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + ctx.r[4];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = ctx.r[2] + ctx.r[4];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[4] != ctx.r[6]); g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); if (_take) { goto L_089007f0; } }
    ctx.r[2] = 0x08c90000u;
L_08900874:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(1032);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0890088cu; sub_08894638(ctx); }
L_0890088c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089008a0(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25440));
    g_mem->write32(ctx.r[2] + uint32_t(48), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25440));
    g_mem->write32(ctx.r[2] + uint32_t(60), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25440));
    { g_mem->write32(ctx.r[2] + uint32_t(56), 0u); return; }
}

void sub_089008c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128)); if (_take) { goto L_08900bc8; } }
    { ctx.r[4] = 0u + uint32_t(68); ctx.r[31] = 0x089008f0u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[18] = 0x05480000u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08900900u; sub_08900348(ctx); }
    ctx.r[4] = ctx.r[18] | 0x7fc3u;
    { g_mem->write32(ctx.r[19] + uint32_t(-25440), ctx.r[16]); ctx.r[31] = 0x0890090cu; sub_088cd3a4(ctx); }
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0890091cu; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] | 0x7fc3u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x08900934u; sub_088cd468(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    ctx.r[4] = 0u + uint32_t(128);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x08900944u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(128);
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-25440)); ctx.r[31] = 0x08900958u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-25440)); ctx.r[31] = 0x0890096cu; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-25440)); ctx.r[31] = 0x08900980u; sub_0892094c(ctx); }
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[6] = 0u + uint32_t(128);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08900998u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(128);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x089009acu; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(128);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x089009c0u; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    ctx.r[6] = 0u + uint32_t(128);
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x089009d4u; sub_08b47578(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    ctx.r[4] = 0u + uint32_t(128);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x089009e4u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(128);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25440));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x089009fcu; sub_08b47578(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11436));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11440));
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(8);
L_08900a14:;
    ctx.r[4] = ctx.r[5] - ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[4] = ctx.r[3] << 4;
    { bool _take = (ctx.r[3] != 0u); ctx.f[0] = ctx.f[0] * ctx.f[2]; if (_take) { goto L_08900a38; } }
    ctx.f[0] = u32_to_f32(0u);
L_08900a38:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { bool _take = (ctx.r[3] != ctx.r[5]); g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]); if (_take) { goto L_08900a14; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.r[4] = 0u + uint32_t(256);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x08900a60u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x08900a6cu; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11444));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11448));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[1]);
    ctx.f[1] = u32_to_f32(ctx.r[19]);
L_08900ad4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11452));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    ctx.r[17] = 0x08c90000u;
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11444));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[18] = ctx.r[19] << 5;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x08900b10u; sub_0891a07c(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[6] = ctx.r[6] + ctx.r[18]; ctx.r[31] = 0x08900b28u; sub_08919cc8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { ctx.r[6] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x08900b38u; sub_08919cc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x08900b70u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11448));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11456));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.f[1] = u32_to_f32(ctx.r[19]); if (_take) { goto L_08900ad4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(128));
L_08900bc8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08900be0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08900ca8; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440)); if (_take) { goto L_08900c14; } }
    { /* nop */ ctx.r[31] = 0x08900c10u; sub_08899ab8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
L_08900c14:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440)); if (_take) { goto L_08900c2c; } }
    { /* nop */ ctx.r[31] = 0x08900c28u; sub_08899ab8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
L_08900c2c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440)); if (_take) { goto L_08900c44; } }
    { /* nop */ ctx.r[31] = 0x08900c40u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
L_08900c44:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440)); if (_take) { goto L_08900c5c; } }
    { /* nop */ ctx.r[31] = 0x08900c58u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
L_08900c5c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440)); if (_take) { goto L_08900c74; } }
    { /* nop */ ctx.r[31] = 0x08900c70u; sub_08920f94(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
L_08900c74:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25440)); if (_take) { goto L_08900c8c; } }
    { /* nop */ ctx.r[31] = 0x08900c88u; sub_08920f94(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25440));
L_08900c8c:;
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(-25440), 0u); goto L_08900ca8; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08900c9cu; sub_08900474(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08900ca4u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-25440), 0u);
L_08900ca8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08900cbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(28));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(32)); ctx.r[31] = 0x08900d04u; sub_088943c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08900da0; } }
    ctx.r[4] = 0x05480000u;
    { ctx.r[4] = ctx.r[4] | 0x7fc3u; ctx.r[31] = 0x08900d18u; sub_088cd3a4(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    { ctx.r[20] = 0u + 0u; goto L_08900d88; }
L_08900d24:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25440));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u; if (_take) { goto L_08900d8c; } }
    { /* nop */ ctx.r[31] = 0x08900d4cu; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25440));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08900d68u; sub_08900fe8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-25440));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08900d88u; sub_088946cc(ctx); }
L_08900d88:;
    ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u;
L_08900d8c:;
    ctx.r[16] = ctx.r[20] << 2;
    ctx.r[4] = 0u + uint32_t(776);
    ctx.r[18] = 0x08c90000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_08900d24; } }
L_08900da0:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { ctx.r[7] = ctx.r[22] + 0u; ctx.r[31] = 0x08900db4u; sub_08901220(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08900de4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(32)); ctx.r[31] = 0x08900e08u; sub_088943c0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08900e14u; sub_089012ac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08900e28(PspCpuContext& ctx) {
    ctx.r[2] = 0x00010000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[6] = ctx.r[2] | 0x1960u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[8] = ctx.r[6] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
L_08900e44:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08900e44; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11460));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11464));
    g_mem->write32(ctx.r[29] + uint32_t(64), 0u);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x08900eb0u; sub_08919cc8(ctx); }
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(128);
L_08900eb8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    { bool _take = (ctx.r[3] != ctx.r[4]); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08900eb8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.r[6] = 0x08900000u;
    ctx.r[6] = ctx.r[6] + uint32_t(3960);
    ctx.r[3] = ctx.r[2] + uint32_t(36);
    g_mem->write32(ctx.r[2] + uint32_t(36), 0u);
    ctx.r[4] = 0u + uint32_t(9);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    { ctx.r[8] = ctx.r[7] + uint32_t(36); ctx.r[31] = 0x08900f24u; sub_0889a254(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.r[6] = 0x08900000u;
    ctx.r[6] = ctx.r[6] + uint32_t(3988);
    ctx.r[8] = ctx.r[7] + uint32_t(36);
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08900f40u; sub_0889a254(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); if (_take) { goto L_08900f6c; } }
    ctx.r[6] = 0x08900000u;
    ctx.r[6] = ctx.r[6] + uint32_t(4016);
    ctx.r[4] = 0u + uint32_t(9);
    ctx.r[5] = 0u + 0u;
    { ctx.r[8] = ctx.r[7] + uint32_t(36); ctx.r[31] = 0x08900f68u; sub_0889a254(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
L_08900f6c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08900f78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(1040);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { ctx.r[6] = 0u + 0u; sub_08894638(ctx); return; }
}

void sub_08900f94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(1048);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { ctx.r[6] = 0u + 0u; sub_08894638(ctx); return; }
}

void sub_08900fb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    ctx.r[5] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(1056);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { ctx.r[6] = 0u + 0u; sub_08894638(ctx); return; }
}

void sub_08900fcc(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08901d74(ctx); return; }
}

void sub_08900fd4(PspCpuContext& ctx) {
    { /* nop */ return; }
    g_mem->write32(ctx.r[4] + uint32_t(772), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(768), 0u); return; }
}

void sub_08900fe8(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(772), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(768), 0u); return; }
}

void sub_08900ff4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08901020; }
L_08901018:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x08901020u; sub_08921044(ctx); }
L_08901020:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(768));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08901018; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890104c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08901078; }
L_08901070:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x08901078u; sub_08921044(ctx); }
L_08901078:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(768));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08901070; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089010a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); goto L_089011f0; }
L_089010d0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_089010ec; } }
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089010e4u; sub_08919cc8(ctx); }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); goto L_08901108; }
L_089010ec:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_08901108:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(772));
    ctx.r[17] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-24372);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x0890113cu; sub_08915540(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_0890115c; }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u; if (_take) { goto L_08901160; } }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08901164; }
    { g_mem->write16(ctx.r[16] + uint32_t(12), uint16_t(0u)); goto L_08901160; }
L_0890115c:;
    g_mem->write16(ctx.r[16] + uint32_t(12), uint16_t(ctx.r[2]));
L_08901160:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08901164:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c00000u; if (_take) { goto L_08901178; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(11468)); goto L_08901184; }
L_08901178:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(11468));
    ctx.f[2] = ctx.f[1] + ctx.f[0];
L_08901184:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(772));
    ctx.f[1] = ctx.f[2] - ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-24372);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x089011c4u; sub_08915540(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_089011e4; }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u; if (_take) { goto L_089011e8; } }
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_089011ec; }
    { g_mem->write16(ctx.r[16] + uint32_t(14), uint16_t(0u)); goto L_089011e8; }
L_089011e4:;
    g_mem->write16(ctx.r[16] + uint32_t(14), uint16_t(ctx.r[2]));
L_089011e8:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_089011ec:;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_089011f0:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(768));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089010d0; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08901220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08901254u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x08901268u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[20]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(768));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(768), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089012ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(768)); goto L_08901310; }
L_089012d4:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0890130c; } }
    { /* nop */ ctx.r[31] = 0x089012ecu; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(768));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(768), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]); goto L_0890131c; }
L_0890130c:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08901310:;
    ctx.r[2] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_089012d4; } }
L_0890131c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ return; }
}

void sub_08901338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(768));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901398; } }
    { /* nop */ ctx.r[31] = 0x08901360u; sub_0890b9b0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901374; } }
    { /* nop */ ctx.r[31] = 0x08901374u; sub_0890ab0c(ctx); }
L_08901374:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0890137cu; sub_089015d0(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901398; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890aacc(ctx); return; }
L_08901398:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089013ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(768));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08901418; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(772));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901418; } }
    { /* nop */ ctx.r[31] = 0x089013e0u; sub_0890b9b0(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_089013f4; } }
    { /* nop */ ctx.r[31] = 0x089013f4u; sub_0890ab0c(ctx); }
L_089013f4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089013fcu; sub_089019c0(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901418; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890aacc(ctx); return; }
L_08901418:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890142c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(768));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08901498; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(772));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901498; } }
    { /* nop */ ctx.r[31] = 0x08901460u; sub_0890b9b0(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901474; } }
    { /* nop */ ctx.r[31] = 0x08901474u; sub_0890ab0c(ctx); }
L_08901474:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890147cu; sub_08901d6c(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08901498; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890aacc(ctx); return; }
L_08901498:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089014ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_0890150c; } }
    { /* nop */ ctx.r[31] = 0x089014e8u; sub_08919cc8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919d98(ctx); return; }
L_0890150c:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08901558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08901568u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08901570u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08901578u; sub_0890ab0c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08901584u; sub_0890ae24(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890ab0c(ctx); return; }
}

void sub_08901594(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x089015a4u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x089015acu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x089015b4u; sub_0890aacc(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[5] = 0u + uint32_t(12); ctx.r[31] = 0x089015c0u; sub_0890ae24(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890ab0c(ctx); return; }
}

void sub_089015d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(768));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08901980; } }
    { ctx.r[19] = ctx.r[17] + 0u; ctx.r[31] = 0x08901620u; sub_08901594(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(772));
    ctx.r[20] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08901630u; sub_0890ceb0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(772));
    ctx.r[3] = 0x00010000u;
    ctx.r[3] = ctx.r[3] | 0x1910u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11472));
    ctx.f[26] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[27] = ctx.f[0] / ctx.f[1];
    { ctx.f[24] = g_mem->readf32(ctx.r[3] + uint32_t(4)); goto L_08901968; }
L_0890165c:;
    ctx.f[20] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08901964; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(12)))));
    if (ctx.r[2] != 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08901964; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08901698u; sub_089014ac(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[26] - ctx.f[0];
    ctx.f[1] = ctx.f[24] - ctx.f[1];
    ctx.f[2] = ctx.f[25] - ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(772));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(36)); ctx.r[31] = 0x089016d0u; sub_0891b5f8(ctx); }
    ctx.f[6] = ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(772));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[6]; goto L_0890171c; }
L_0890171c:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[4] = ctx.f[0]; goto L_08901730; }
L_08901730:;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1900u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(11472));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[3] = ctx.f[4] * ctx.f[27];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[4] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[5] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08901790; } }
    { ctx.f[4] = ctx.f[5]; goto L_089017a8; }
L_08901790:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[4] = ctx.f[20]; goto L_089017a0; }
L_089017a0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(11472));
L_089017a8:;
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11476));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[1] = ctx.f[5] - ctx.f[1];
    ctx.f[3] = ctx.f[6] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.fcr31 = (ctx.f[5] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[23] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_089017e0; } }
    ctx.f[3] = ctx.f[5];
L_089017e0:;
    ctx.f[0] = ctx.f[3] * ctx.f[4];
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = 0u + uint32_t(5);
    ctx.f[22] = ctx.f[1] * ctx.f[0];
    ctx.f[21] = ctx.f[3] * ctx.f[0];
    ctx.f[20] = ctx.f[2] * ctx.f[0];
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x0890180cu; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c90000u;
L_08901810:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25440));
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x18e0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[29] + uint32_t(36);
    ctx.r[5] = ctx.r[5] + ctx.r[18];
    { ctx.r[5] = ctx.r[5] + uint32_t(16); ctx.r[31] = 0x08901830u; sub_08919d98(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(772));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(11472));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = u32_to_f32(0u); if (_take) { goto L_08901888; } }
    { ctx.f[2] = ctx.f[3]; goto L_08901898; }
L_08901888:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[4]; goto L_08901898; }
L_08901898:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.f[3] = ctx.f[2] * ctx.f[23];
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0x00010000u;
    ctx.r[4] = ctx.r[4] | 0x18e0u;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]); ctx.r[31] = 0x089018e4u; sub_08919d98(ctx); }
    ctx.f[14] = ctx.f[22];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[20];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[3]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[1]); ctx.r[31] = 0x08901924u; sub_0890b418(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25440));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    { ctx.r[18] = ctx.r[18] + uint32_t(32); ctx.r[31] = 0x08901940u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    { ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(56)); ctx.r[31] = 0x08901950u; sub_0890c340(ctx); }
    ctx.r[2] = 0u + uint32_t(256);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08901810; } }
    { ctx.r[20] = ctx.r[20] + uint32_t(1); ctx.r[31] = 0x08901964u; sub_0890c474(ctx); }
L_08901964:;
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_08901968:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(768));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_0890165c; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08901980u; sub_08901558(ctx); }
L_08901980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_089019c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[2] = 0x00010000u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[3] = ctx.r[2] | 0x18e0u;
    ctx.r[2] = ctx.r[2] | 0x1910u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[31] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[30] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]); ctx.r[31] = 0x08901a48u; sub_08901594(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(772));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08901a54u; sub_0890ceb0(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(768)); goto L_08901d10; }
L_08901a5c:;
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] == ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08901d08; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(14)))));
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08901d08; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08901a98u; sub_089014ac(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[2] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    ctx.f[3] = ctx.f[0] - ctx.f[3];
    ctx.f[4] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    ctx.f[5] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    { ctx.f[20] = std::sqrt(ctx.f[0]); ctx.r[31] = 0x08901ae8u; sub_0891b584(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(772));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.fcr31 = (ctx.f[20] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[4] = ctx.f[20]; goto L_08901b00; }
L_08901b00:;
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.fcr31 = (ctx.f[5] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[4] = ctx.f[5]; goto L_08901b14; }
L_08901b14:;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1900u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(11480));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = ctx.f[4] / ctx.f[5]; if (_take) { goto L_08901b70; } }
    { ctx.f[1] = ctx.f[3]; goto L_08901b80; }
L_08901b70:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[21]; goto L_08901b80; }
L_08901b80:;
    ctx.f[13] = ctx.f[1] * ctx.f[1];
    ctx.f[5] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[13] == ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08901d08; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[28] = ctx.f[0] * ctx.f[13];
    ctx.f[3] = ctx.f[4] * ctx.f[4];
    ctx.f[26] = ctx.f[1] * ctx.f[13];
    ctx.f[27] = ctx.f[2] * ctx.f[13];
    { bool _take = (ctx.r[3] == 0u); ctx.f[29] = ctx.f[5]; if (_take) { goto L_08901bcc; } }
    ctx.f[29] = g_mem->readf32(ctx.r[3] + uint32_t(0));
L_08901bcc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(11480));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.f[20] = ctx.f[25] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.r[4] = 0u + uint32_t(6);
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11488));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11484));
    ctx.f[1] = ctx.f[29] - ctx.f[1];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[21] = -ctx.f[20];
    ctx.f[24] = ctx.f[30] * ctx.f[20];
    ctx.f[20] = ctx.f[31] * ctx.f[20];
    ctx.f[23] = ctx.f[31] * ctx.f[21];
    ctx.f[22] = ctx.f[30] * ctx.f[21];
    ctx.f[21] = ctx.f[0] * ctx.f[21];
    ctx.f[24] = ctx.f[24] + ctx.f[2];
    ctx.f[23] = ctx.f[23] + ctx.f[3];
    ctx.f[22] = ctx.f[22] + ctx.f[2];
    ctx.f[21] = ctx.f[21] + ctx.f[1];
    { ctx.f[20] = ctx.f[20] + ctx.f[3]; ctx.r[31] = 0x08901c40u; sub_0890aee4(ctx); }
    ctx.f[14] = ctx.f[28];
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x08901c50u; sub_0890b418(ctx); }
    ctx.f[13] = ctx.f[25];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08901c5cu; sub_0890c0f8(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = ctx.f[22];
    ctx.f[14] = ctx.f[23];
    ctx.f[13] = ctx.f[21] - ctx.f[13];
    { ctx.f[13] = ctx.f[13] + ctx.f[29]; ctx.r[31] = 0x08901c74u; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[28];
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x08901c84u; sub_0890b418(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08901c90u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[29];
    { ctx.f[14] = ctx.f[23]; ctx.r[31] = 0x08901ca0u; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[28];
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x08901cb0u; sub_0890b418(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08901cbcu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[29];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x08901cccu; sub_0890c340(ctx); }
    ctx.f[14] = ctx.f[28];
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x08901cdcu; sub_0890b418(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[25]; ctx.r[31] = 0x08901ce8u; sub_0890c0f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = ctx.f[24];
    ctx.f[14] = ctx.f[20];
    ctx.f[21] = ctx.f[21] - ctx.f[0];
    { ctx.f[13] = ctx.f[21] + ctx.f[29]; ctx.r[31] = 0x08901d00u; sub_0890c340(ctx); }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08901d08u; sub_0890c474(ctx); }
L_08901d08:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(768));
L_08901d10:;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08901a5c; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08901d24u; sub_08901558(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_08901d6c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08901d74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[19]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[16]); if (_take) { goto L_08901dac; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6028);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08901dacu; sub_089237ec(ctx); }
L_08901dac:;
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6028);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08901dc8u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08901dd4u; sub_0890dfb4(ctx); }
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[20] = 0u + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[19]); goto L_08901fac; }
L_08901de4:;
    ctx.r[5] = ctx.r[5] + uint32_t(9676);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08901df0u; sub_08922ccc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08901e10; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08901fa4; } }
    { ctx.r[20] = 0u + uint32_t(1); goto L_08901fac; }
L_08901e10:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6036);
    ctx.r[6] = ctx.r[18] + uint32_t(16);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08901e24u; sub_08923a14(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6048);
    { ctx.r[6] = ctx.r[18] + uint32_t(20); ctx.r[31] = 0x08901e38u; sub_08923a14(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6060);
    { ctx.r[6] = ctx.r[18] + uint32_t(24); ctx.r[31] = 0x08901e4cu; sub_08923a14(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6072);
    { ctx.r[6] = ctx.r[18] + uint32_t(28); ctx.r[31] = 0x08901e60u; sub_08923a14(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6084);
    { ctx.r[6] = ctx.r[18] + uint32_t(32); ctx.r[31] = 0x08901e74u; sub_08923a14(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6096);
    { ctx.r[6] = ctx.r[18] + uint32_t(36); ctx.r[31] = 0x08901e88u; sub_08923a14(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6108);
    { ctx.r[6] = ctx.r[18] + uint32_t(52); ctx.r[31] = 0x08901e9cu; sub_08923a14(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6116);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08901eb8u; sub_089237ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08901ed8; } }
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08901eccu; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = 0x08bf0000u;
L_08901ed8:;
    ctx.r[5] = ctx.r[5] + uint32_t(6124);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08901eecu; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(8), 0u); goto L_08901f08; }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08901f00u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]);
L_08901f08:;
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6144);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08901f24u; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(12), 0u); goto L_08901f40; }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08901f38u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
L_08901f40:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6160);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    { ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x08901f5cu; sub_08923d3c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(4)))));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[4] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11492));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[4])));
    ctx.f[2] = ctx.f[2] / ctx.f[0];
    ctx.f[3] = ctx.f[3] / ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[1]);
    { g_mem->writef32(ctx.r[18] + uint32_t(44), ctx.f[3]); goto L_08901fac; }
L_08901fa4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08901facu; sub_089233ec(ctx); }
L_08901fac:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4140));
    ctx.r[2] = ctx.r[2] | ctx.r[20];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c30000u; if (_take) { goto L_08901de4; } }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(288));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
}

void sub_08901fe0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(52));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(188);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]); ctx.r[31] = 0x08902028u; sub_088cbde4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-5040);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0xe16f0000u;
    ctx.r[5] = ctx.r[5] | 0x3a56u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08902050u; sub_088b3bcc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08902058u; sub_088b36b0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32460));
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(156)))));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0890206cu; sub_088c953c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08902074u; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_0890215c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08902084u; sub_08914680(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_089020e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(232), ctx.r[4]);
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x089020a0u; sub_08920a38(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(236), ctx.r[2]); goto L_089020bc; }
L_089020a8:;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(236));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x089020b8u; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_089020bc:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(232));
    ctx.r[3] = ctx.r[20] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_089020a8; } }
    { /* nop */ goto L_089020ec; }
L_089020e4:;
    g_mem->write32(ctx.r[19] + uint32_t(232), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(236), 0u);
L_089020ec:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089020f4u; sub_08914688(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08902154; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(240), ctx.r[4]);
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x08902110u; sub_08920a38(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(244), ctx.r[2]); goto L_0890212c; }
L_08902118:;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(244));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x08902128u; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_0890212c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(240));
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08902118; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08902160; }
L_08902154:;
    g_mem->write32(ctx.r[19] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(240), 0u);
L_0890215c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08902160:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0890217c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-5040);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(236));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089021c8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_089021fc; }
L_089021b0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089021c8u; g_hle->dispatchCall(ctx, _tgt); }
L_089021c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(232));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(236));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_089021b0; } }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x089021f0u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(236), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(232), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_089021fc:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240)); goto L_08902228; }
    { /* nop */ goto L_08902254; }
L_0890220c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08902224u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240));
L_08902228:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_0890220c; } }
    { /* nop */ ctx.r[31] = 0x0890224cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(240), 0u);
L_08902254:;
    { ctx.r[4] = ctx.r[16] + uint32_t(188); ctx.r[31] = 0x0890225cu; sub_088b40e8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9610(ctx); return; }
}

void sub_08902274(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-5040);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(236));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089022c0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_089022f4; }
L_089022a8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089022c0u; g_hle->dispatchCall(ctx, _tgt); }
L_089022c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(232));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(236));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_089022a8; } }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x089022e8u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(236), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(232), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_089022f4:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240)); goto L_08902320; }
    { /* nop */ goto L_0890234c; }
L_08902304:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890231cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240));
L_08902320:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_08902304; } }
    { /* nop */ ctx.r[31] = 0x08902344u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(240), 0u);
L_0890234c:;
    { ctx.r[4] = ctx.r[16] + uint32_t(188); ctx.r[31] = 0x08902354u; sub_088b40e8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9610(ctx); return; }
}

void sub_0890236c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-5040);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(236));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089023b8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244)); goto L_089023ec; }
L_089023a0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089023b8u; g_hle->dispatchCall(ctx, _tgt); }
L_089023b8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(232));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(236));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_089023a0; } }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x089023e0u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(236), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(232), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
L_089023ec:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240)); goto L_08902418; }
    { /* nop */ goto L_08902444; }
L_089023fc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08902414u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240));
L_08902418:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_089023fc; } }
    { /* nop */ ctx.r[31] = 0x0890243cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(240), 0u);
L_08902444:;
    { ctx.r[4] = ctx.r[16] + uint32_t(188); ctx.r[31] = 0x0890244cu; sub_088b40e8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08902454u; sub_088c9610(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0890246c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08902474(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(188); return; }
}

void sub_0890247c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(188);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]); ctx.r[31] = 0x089024a4u; sub_088b41e8(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(176)); goto L_089024c8; }
L_089024b0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089024c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(172));
    ctx.r[18] = ctx.r[18] | ctx.r[2];
L_089024c8:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_089024b0; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089024f0; } }
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[2] = ctx.r[18] + 0u; if (_take) { goto L_08902568; } }
    { ctx.r[19] = 0u + 0u; goto L_089024f4; }
L_089024f0:;
    ctx.r[19] = 0u + uint32_t(1);
L_089024f4:;
    { ctx.r[16] = 0u + 0u; goto L_0890250c; }
L_089024fc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(236));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0890250cu; sub_0888b8ac(ctx); }
L_0890250c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(232));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[5] = ctx.r[17] + uint32_t(80);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(5);
    ctx.r[7] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_089024fc; } }
    { ctx.r[16] = 0u + 0u; goto L_08902544; }
L_08902534:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(244));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08902544u; sub_0888b8ac(ctx); }
L_08902544:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(240));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[5] = ctx.r[17] + uint32_t(80);
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08902534; } }
    ctx.r[2] = ctx.r[18] + 0u;
L_08902568:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08902584(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(188); sub_088b3a04(ctx); return; }
}

void sub_0890258c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08902594(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_089025b0; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_089025b0; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-25416); sub_08b65e90(ctx); return; }
L_089025b0:;
    { /* nop */ return; }
}

void sub_089025b8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08902594(ctx); return; }
}

void sub_089025c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(52));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(188);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]); ctx.r[31] = 0x0890260cu; sub_088cbde4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-5040);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0xe16f0000u;
    ctx.r[5] = ctx.r[5] | 0x3a56u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08902634u; sub_088b3bcc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890263cu; sub_088b36b0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32460));
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(156)))));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08902650u; sub_088c953c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08902658u; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08902740; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08902668u; sub_08914680(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_089026c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(232), ctx.r[4]);
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x08902684u; sub_08920a38(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(236), ctx.r[2]); goto L_089026a0; }
L_0890268c:;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(236));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x0890269cu; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_089026a0:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(232));
    ctx.r[3] = ctx.r[20] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_0890268c; } }
    { /* nop */ goto L_089026d0; }
L_089026c8:;
    g_mem->write32(ctx.r[19] + uint32_t(232), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(236), 0u);
L_089026d0:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089026d8u; sub_08914688(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08902738; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(240), ctx.r[4]);
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x089026f4u; sub_08920a38(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(244), ctx.r[2]); goto L_08902710; }
L_089026fc:;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(244));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x0890270cu; sub_0888ba74(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08902710:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(240));
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_089026fc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08902744; }
L_08902738:;
    g_mem->write32(ctx.r[19] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(240), 0u);
L_08902740:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08902744:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08902760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(188);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0890279cu; sub_088cbde4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4880);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0x6b1a0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x5cf7u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x089027c4u; sub_088b0b74(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32684));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088c953c(ctx); return; }
}

void sub_089027ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4880);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(188); ctx.r[31] = 0x08902810u; sub_088b0c0c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9610(ctx); return; }
}

void sub_08902824(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4880);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(188); ctx.r[31] = 0x08902848u; sub_088b0c0c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088c9610(ctx); return; }
}

void sub_0890285c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4880);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(188); ctx.r[31] = 0x08902880u; sub_088b0c0c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08902888u; sub_088c9610(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0890289c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_089028a4(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(188); return; }
}

void sub_089028ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(188); sub_088b0cb8(ctx); return; }
}

void sub_089028b4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089028bc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_089028d8; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_089028d8; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-25408); sub_08b65f88(ctx); return; }
L_089028d8:;
    { /* nop */ return; }
}

void sub_089028e0(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089028bc(ctx); return; }
}

void sub_089028ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(188);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08902928u; sub_088cbde4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4880);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0x6b1a0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x5cf7u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08902950u; sub_088b0b74(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-32684));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088c953c(ctx); return; }
}

void sub_08902978(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(248);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x089029b4u; sub_089025c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0xd7290000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = ctx.r[5] | 0x3008u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x089029dcu; sub_088b908c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089029e4u; sub_088b8db0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-31796));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088c953c(ctx); return; }
}

void sub_08902a0c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(2); return; }
}

void sub_08902a14(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(248);
    ctx.r[4] = ctx.r[4] + uint32_t(188);
    { if (ctx.r[5] == 0) { ctx.r[2] = ctx.r[4]; } return; }
}

void sub_08902a24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08902a38u; sub_08902584(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(248);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088b94c4(ctx); return; }
}

void sub_08902a4c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08902a54(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08902a70; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08902a70; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-25400); sub_08b66068(ctx); return; }
L_08902a70:;
    { /* nop */ return; }
}

void sub_08902a78(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08902a54(ctx); return; }
}

void sub_08902a84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(248);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08902ac0u; sub_089025c4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0xd7290000u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = ctx.r[5] | 0x3008u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08902ae8u; sub_088b908c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08902af0u; sub_088b8db0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-31796));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088c953c(ctx); return; }
}

void sub_08902b18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(292);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08902b54u; sub_08902a84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4544);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0xb83f0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x0ea7u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08902b7cu; sub_088c159c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-30736));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088c953c(ctx); return; }
}

void sub_08902ba4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(3); return; }
}

void sub_08902bac(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[4] + uint32_t(292);
    ctx.r[3] = ctx.r[5] ^ 0x0001u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[4] + uint32_t(188); if (_take) { goto L_08902bc4; } }
    ctx.r[2] = ctx.r[4] + uint32_t(248);
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[6]; }
L_08902bc4:;
    { /* nop */ return; }
}

void sub_08902bcc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08902bd4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08902bf0; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_08902bf0; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-25392); sub_08b661f8(ctx); return; }
L_08902bf0:;
    { /* nop */ return; }
}

void sub_08902bf8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08902bd4(ctx); return; }
}

void sub_08902c04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(292);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08902c40u; sub_08902a84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4544);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0xb83f0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x0ea7u;
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08902c68u; sub_088c159c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-30736));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088c953c(ctx); return; }
}

void sub_08902c90(PspCpuContext& ctx) {
    { /* nop */ sub_08902a24(ctx); return; }
}

void sub_08902c98(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08902e4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[5]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_08902cdc; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11496));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08902cdc:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); goto L_08902d14; }
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[3] != ctx.r[2]) { ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_08902d10; }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11496));
    ctx.f[2] = ctx.f[1] * ctx.f[0];
L_08902d10:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
L_08902d14:;
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(1))); if (_take) { goto L_08902d74; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[6];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11496));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_08902d94; }
L_08902d74:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[6];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08902d94:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); goto L_08902e10; }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(1))); if (_take) { goto L_08902dec; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[6];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11496));
    { ctx.f[2] = ctx.f[1] * ctx.f[0]; goto L_08902e0c; }
L_08902dec:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[6];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08902e0c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
L_08902e10:;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2)));
    ctx.r[2] = (ctx.r[3] >> 2) & 0x3u;
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[2] = ctx.r[3] & 0x0003u; if (_take) { goto L_08902e3c; } }
    if (ctx.r[2] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); goto L_08902e44; }
L_08902e3c:;
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
L_08902e44:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
L_08902e4c:;
    { /* nop */ return; }
}

void sub_08902e54(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11500));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11504));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(16), 0u);
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(56)); ctx.r[31] = 0x08902ea0u; sub_08902c98(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08902eacu; sub_08902c98(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(64));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08902eb8u; sub_08902c98(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(72));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08902ec4u; sub_08902c98(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08902edc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11508));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[18] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[5] = 0u + uint32_t(5);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11512));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(16), 0u); ctx.r[31] = 0x08902f2cu; sub_088922a0(ctx); }
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11516));
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[25] = 0u + uint32_t(7);
    ctx.r[15] = 0u + uint32_t(17);
    ctx.r[24] = 0u + uint32_t(2);
    ctx.r[14] = 0u + uint32_t(11);
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[13] = 0u + uint32_t(14);
    ctx.r[11] = 0u + uint32_t(3);
    ctx.r[12] = 0u + uint32_t(8);
    { ctx.r[10] = 0u + uint32_t(10); goto L_08903168; }
L_08902f68:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[2] == ctx.r[17]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[18]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[25]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[15]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[24]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[14]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[6]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[13]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[11]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    if (ctx.r[2] == ctx.r[12]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08902fd8; }
    { bool _take = (ctx.r[2] == ctx.r[10]); ctx.r[2] = ctx.r[2] + uint32_t(-12); if (_take) { goto L_08902fd4; } }
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_08903164; }
L_08902fd4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08902fd8:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    { bool _take = (ctx.r[3] != ctx.r[6]); ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4)); if (_take) { goto L_08903010; } }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_08903014; }
L_08903010:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08903014:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08903040; }
    if (ctx.r[3] != ctx.r[6]) { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8)); goto L_0890303c; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[0] * ctx.f[2];
L_0890303c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08903040:;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08903094; } }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_089030b4; }
L_08903094:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_089030b4:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08903124; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08903100; } }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[1] = ctx.f[0] * ctx.f[2]; goto L_08903120; }
L_08903100:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08903120:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08903124:;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2)));
    ctx.r[2] = (ctx.r[3] >> 2) & 0x3u;
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[2] = ctx.r[3] & 0x0003u; if (_take) { goto L_08903150; } }
    if (ctx.r[2] != ctx.r[4]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08903158; }
L_08903150:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08903158:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_08903164:;
    ctx.r[7] = ctx.r[7] + uint32_t(4);
L_08903168:;
    ctx.r[2] = (ctx.r[8] < ctx.r[9]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08903188; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = (ctx.r[5] < uint32_t(4)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_08902f68; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08903188:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_089031ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(152); if (_take) { goto L_089031d8; } }
    { /* nop */ ctx.r[31] = 0x089031d4u; sub_088d52fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
L_089031d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089031e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0890321c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0890321cu; sub_0892c608(ctx); }
L_0890321c:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(24));
    if (ctx.r[5] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(32)); goto L_0890324c; }
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08903240u; sub_088ccb64(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08903248u; sub_088cb644(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(32));
L_0890324c:;
    if (ctx.r[5] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_0890326c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(192));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_0890326c; }
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08903268u; sub_088cbbc0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
L_0890326c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_089032b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(32); if (_take) { goto L_089032a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_089032bc; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089031ac(ctx); return; }
L_089032a0:;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[16] + uint32_t(152); ctx.r[31] = 0x089032acu; sub_088d6074(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_089032b8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_089032bc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089032c8(PspCpuContext& ctx) {
    { /* nop */ sub_089031ac(ctx); return; }
    { /* nop */ sub_089031ac(ctx); return; }
}

void sub_089032d8(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(160);
    { ctx.r[5] = 0u + 0u; sub_08911cc0(ctx); return; }
}

void sub_089032e4(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(160);
    { ctx.r[5] = 0u + uint32_t(1); sub_08911cc0(ctx); return; }
}

void sub_089032f0(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(160);
    { ctx.r[5] = 0u + uint32_t(2); sub_08911cc0(ctx); return; }
}

void sub_089032fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(160); ctx.r[31] = 0x08903318u; sub_08911cc0(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08903330(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11520));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(160); ctx.r[31] = 0x08903354u; sub_08911cc0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089031ac(ctx); return; }
}

void sub_08903368(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(1);
    ctx.r[9] = 0u + uint32_t(5);
    ctx.r[8] = 0u + uint32_t(7);
    { ctx.r[7] = 0u + uint32_t(17); goto L_089033ac; }
L_08903384:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    { bool _take = (ctx.r[3] == ctx.r[10]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089033b8; } }
    { bool _take = (ctx.r[3] == ctx.r[9]); /* nop */ if (_take) { goto L_089033b8; } }
    { bool _take = (ctx.r[3] == ctx.r[8]); /* nop */ if (_take) { goto L_089033b8; } }
    { bool _take = (ctx.r[3] == ctx.r[7]); /* nop */ if (_take) { goto L_089033b8; } }
L_089033ac:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08903384; } }
L_089033b8:;
    { /* nop */ return; }
}

void sub_089033c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.f[21] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_0890347c; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08903458; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11524));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[21] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[20] = ctx.f[0] * ctx.f[2]; goto L_0890347c; }
L_08903458:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[6] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0890347c:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u)); goto L_089035f4; }
L_0890348c:;
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_089034b4; } }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x089034acu; sub_08911b94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(16);
L_089034b4:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    if (ctx.r[6] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_089034d8; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11524));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_089034d8:;
    ctx.fcr31 = (ctx.f[21] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08903510; } }
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[6] != ctx.r[2]) { ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(8)); goto L_08903554; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11524));
    { ctx.f[21] = ctx.f[1] * ctx.f[0]; goto L_0890351c; }
L_08903510:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[2] = ctx.r[5] & 0xffffu; if (_take) { goto L_08903558; } }
L_0890351c:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11524));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_08903574; }
L_08903554:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
L_08903558:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08903574:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_089035f0; }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_089035cc; } }
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11524));
    { ctx.f[20] = ctx.f[1] * ctx.f[0]; goto L_089035ec; }
L_089035cc:;
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_089035ec:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_089035f0:;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_089035f4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0890348c; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08903630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.f[0] = ctx.f[12];
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(144), 0u); if (_take) { goto L_089036f0; } }
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(148));
    ctx.r[4] = ctx.r[4] + uint32_t(160);
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(164));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x08903688u; sub_08911f7c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(164));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_089036ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(156), 0u); goto L_089036cc; }
L_089036ac:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); if (_take) { goto L_089036d0; } }
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_089036d0; }
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
L_089036cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_089036d0:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_089036fc; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089036e4u; sub_089031ac(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_089036f8; }
L_089036f0:;
    { /* nop */ ctx.r[31] = 0x089036f8u; sub_089031ac(ctx); }
L_089036f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_089036fc:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(172)); goto L_08903718; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_089038dc; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(172));
L_08903718:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(164));
    ctx.r[17] = ctx.r[16] + uint32_t(24);
    ctx.r[20] = ctx.r[16] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[23] = 0u + 0u;
    ctx.r[21] = 0u + 0u;
    ctx.r[19] = ctx.r[17] + 0u;
    ctx.r[18] = ctx.r[17] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); goto L_08903838; }
L_08903740:;
    ctx.r[22] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { bool _take = (ctx.r[3] == ctx.r[22]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08903768; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08903768; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(17); if (_take) { goto L_08903768; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08903778; } }
L_08903768:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[16] + uint32_t(32); goto L_089037b4; }
L_08903778:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(11); if (_take) { goto L_089037a8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_089037a8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(14); if (_take) { goto L_089037a8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_089037a8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_089037a8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = ctx.r[3] + uint32_t(-12); if (_take) { goto L_089037c8; } }
L_089037a8:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[16] + uint32_t(56);
L_089037b4:;
    { ctx.r[21] = ctx.r[21] + uint32_t(1); ctx.r[31] = 0x089037bcu; sub_089112a4(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08903828; }
L_089037c8:;
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_089037f4; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = ctx.r[16] + uint32_t(44); ctx.r[31] = 0x089037e8u; sub_089112a4(ctx); }
    ctx.r[23] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[22]); goto L_08903824; }
L_089037f4:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08903828; }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(168));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(180));
    ctx.r[6] = 0x08900000u;
    ctx.r[6] = ctx.r[6] + uint32_t(12776);
    ctx.r[8] = ctx.r[8] & 0x0002u;
    ctx.r[5] = ctx.r[16] + uint32_t(144);
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08903824u; sub_08911a24(ctx); }
L_08903824:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_08903828:;
    ctx.r[18] = ctx.r[18] + uint32_t(2);
    ctx.r[19] = ctx.r[19] + uint32_t(2);
    ctx.r[17] = ctx.r[17] + uint32_t(2);
    ctx.r[20] = ctx.r[20] + uint32_t(4);
L_08903838:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(8)); goto L_08903740; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_089038dc; }
    ctx.r[17] = ctx.r[16] + uint32_t(80);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(56);
    { ctx.r[6] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x08903868u; sub_0891a8bc(ctx); }
    if (ctx.r[23] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_089038d8; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11528));
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(68), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(72), 0u); ctx.r[31] = 0x089038d4u; sub_08919f5c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_089038d8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_089038dc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(152); if (_take) { goto L_089038ec; } }
    { ctx.r[4] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x089038ecu; sub_088d55c0(ctx); }
L_089038ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_0890391c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[7] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); goto L_0890396c; }
L_08903960:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    g_mem->write16(ctx.r[3] + uint32_t(22), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
L_0890396c:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(2); if (_take) { goto L_08903960; } }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    { ctx.r[4] = ctx.r[16] + uint32_t(160); ctx.r[31] = 0x08903994u; sub_08911c30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(160), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089039b4; } }
    { g_mem->write32(ctx.r[16] + uint32_t(188), 0u); goto L_089039bc; }
L_089039b4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11532));
    g_mem->writef32(ctx.r[16] + uint32_t(188), ctx.f[0]);
L_089039bc:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(32); if (_take) { goto L_089039e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); goto L_089039ec; }
L_089039e0:;
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
L_089039ec:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[3] = ctx.r[16] + uint32_t(56); if (_take) { goto L_08903a18; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    { g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]); goto L_08903a30; }
L_08903a18:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11532));
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
L_08903a30:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(11532));
    ctx.r[2] = ctx.r[16] + uint32_t(44);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[20]);
    ctx.r[5] = ctx.r[16] + uint32_t(56);
    ctx.r[6] = ctx.r[16] + uint32_t(32);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[20]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[20]); ctx.r[31] = 0x08903a58u; sub_0891a8bc(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[16] + uint32_t(148), ctx.f[20]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08903630(ctx); return; }
}

void sub_08903a98(PspCpuContext& ctx) {
    { /* nop */ sub_0890391c(ctx); return; }
    { /* nop */ sub_0890391c(ctx); return; }
}

void sub_08903aa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08903ad4u; sub_08902edc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08903aecu; sub_0890391c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08903b04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08903b30u; sub_08902edc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08903b48u; sub_0890391c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08903b60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08903b84u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4384);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08903ba8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08903bccu; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4384);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088a115c(ctx); return; }
}

void sub_08903c00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088a115c(ctx); return; }
}

void sub_08903c10(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4384);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08903c30u; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08903c44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08903c70u; sub_0889f690(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08903ce0; } }
    if (ctx.r[17] == 0u) { g_mem->write32(ctx.r[2] + uint32_t(36), ctx.r[19]); goto L_08903ca8; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] + 0u; goto L_08903d30; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08903d30; }
L_08903ca8:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08903cb0u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08903cc8; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08903cc0u; sub_088a0fb0(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08903d30; }
L_08903cc8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08903d30; }
L_08903ce0:;
    { ctx.r[4] = 0u + uint32_t(40); ctx.r[31] = 0x08903ce8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[17] + 0u; ctx.r[31] = 0x08903d00u; sub_08903ba8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08903d30; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08903d34; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08903d2cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_08903d30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08903d34:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08903d4c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08903d60; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
L_08903d60:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08903d68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[24] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08903d94; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[24] + uint32_t(20)); goto L_08903da8; }
    { ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08903e70; }
L_08903d94:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08903e70; } }
    ctx.r[2] = g_mem->read32(ctx.r[24] + uint32_t(20));
L_08903da8:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[12] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[13] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[15] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(76));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(104));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    ctx.r[6] = ctx.r[2] + ctx.r[6];
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    ctx.r[7] = ctx.r[2] + ctx.r[7];
    ctx.r[8] = ctx.r[2] + ctx.r[8];
    ctx.r[9] = ctx.r[2] + ctx.r[9];
    ctx.r[10] = ctx.r[2] + ctx.r[10];
    ctx.r[11] = ctx.r[2] + ctx.r[11];
    ctx.r[12] = ctx.r[2] + ctx.r[12];
    ctx.r[13] = ctx.r[2] + ctx.r[13];
    ctx.r[14] = ctx.r[2] + ctx.r[14];
    ctx.r[15] = ctx.r[2] + ctx.r[15];
    ctx.r[16] = ctx.r[2] + ctx.r[16];
    ctx.r[17] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(104), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[9]);
    g_mem->write32(ctx.r[2] + uint32_t(28), ctx.r[10]);
    g_mem->write32(ctx.r[2] + uint32_t(32), ctx.r[11]);
    g_mem->write32(ctx.r[2] + uint32_t(60), ctx.r[12]);
    g_mem->write32(ctx.r[2] + uint32_t(64), ctx.r[13]);
    g_mem->write32(ctx.r[2] + uint32_t(68), ctx.r[14]);
    g_mem->write32(ctx.r[2] + uint32_t(72), ctx.r[15]);
    g_mem->write32(ctx.r[2] + uint32_t(76), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(80), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[24] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0024u;
    g_mem->write8(ctx.r[24] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08903e70:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08903e7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-4320);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08903eb0; } }
    { /* nop */ ctx.r[31] = 0x08903eacu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_08903eb0:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_08903ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-4320);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08903ef8; } }
    { /* nop */ ctx.r[31] = 0x08903ef4u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_08903ef8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a115c(ctx); return; }
}

void sub_08903f0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-4320);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08903f40; } }
    { /* nop */ ctx.r[31] = 0x08903f3cu; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_08903f40:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08903f48u; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08903f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[16] + uint32_t(52);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]); if (_take) { goto L_08904014; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0024u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { /* nop */ ctx.r[31] = 0x08903f9cu; sub_08b5b58c(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08903facu; sub_088a7154(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[6] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x08903fdcu; sub_08b5d544(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    { g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]); ctx.r[31] = 0x08903ff4u; sub_08b5d544(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[6] = 0u + uint32_t(2);
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0890400cu; sub_08b5d544(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
L_08904014:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0890402c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890404cu; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.r[6] = ctx.r[16] + uint32_t(52);
    ctx.r[2] = ctx.r[2] + uint32_t(-4320);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(52), 0u); if (_take) { goto L_089040b0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08903f5c(ctx); return; }
L_089040b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089040c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x089040ecu; sub_0889f690(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0890415c; } }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_08904124; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] + 0u; goto L_089041ac; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089041ac; }
L_08904124:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0890412cu; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08904144; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890413cu; sub_088a0fb0(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089041ac; }
L_08904144:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089041ac; }
L_0890415c:;
    { ctx.r[4] = 0u + uint32_t(64); ctx.r[31] = 0x08904164u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x0890417cu; sub_0890402c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_089041ac; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_089041b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x089041a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_089041ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_089041b0:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089041c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089041e8u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.r[6] = ctx.r[16] + uint32_t(52);
    ctx.r[2] = ctx.r[2] + uint32_t(-4320);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(52), 0u); if (_take) { goto L_0890424c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08903f5c(ctx); return; }
L_0890424c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890425c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x0890427cu; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-4248);
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089042a4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
L_089042a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089042b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(7); ctx.r[31] = 0x089042d4u; sub_088a0ff4(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-4248);
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089042fc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0026u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
L_089042fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890430c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08904338u; sub_0889f690(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_089043a8; } }
    { bool _take = (ctx.r[18] == 0u); /* nop */ if (_take) { goto L_08904370; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[16] + 0u; goto L_089043f8; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089043f8; }
L_08904370:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08904378u; sub_08b5ca34(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08904390; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08904388u; sub_088a0fb0(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089043f8; }
L_08904390:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089043f8; }
L_089043a8:;
    { ctx.r[4] = 0u + uint32_t(36); ctx.r[31] = 0x089043b0u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x089043c8u; sub_089042b4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_089043f8; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_089043fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x089043f4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_089043f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_089043fc:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08904414(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08904440; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0024u;
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[2]));
L_08904440:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890444cu; sub_0891c5ec(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = 0u + 0u; if (_take) { goto L_0890446c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08904464u; sub_0891c5ec(ctx); }
    ctx.r[5] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[16] + 0u;
L_0890446c:;
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x08904474u; sub_0891c854(ctx); }
    { /* nop */ goto L_08904538; }
L_0890447c:;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08904484u; sub_0891c5a4(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089044a8; } }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08904498u; sub_0891c5a4(ctx); }
    ctx.r[6] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; goto L_089044b0; }
L_089044a8:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
L_089044b0:;
    { /* nop */ ctx.r[31] = 0x089044b8u; sub_0891c80c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089044c4u; sub_0891c5bc(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089044e8; } }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089044d8u; sub_0891c5bc(ctx); }
    ctx.r[6] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; goto L_089044f0; }
L_089044e8:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
L_089044f0:;
    { /* nop */ ctx.r[31] = 0x089044f8u; sub_0891c824(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08904504u; sub_0891c5d4(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08904528; } }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08904518u; sub_0891c5d4(ctx); }
    ctx.r[6] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; goto L_08904530; }
L_08904528:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
L_08904530:;
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x08904538u; sub_0891c83c(ctx); }
L_08904538:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08904540u; sub_0891c53c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0890447c; } }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088a0e00(ctx); return; }
}

void sub_08904568(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0890457c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
L_0890457c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08904584(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089045a8u; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4152);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089045e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08904604u; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4152);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890463c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[8] = 0u + 0u;
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = 0u + 0u;
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]); if (_take) { goto L_0890477c; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08904684; }
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]); goto L_08904690; }
L_08904684:;
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
L_08904690:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089046a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_089046c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28)); goto L_0890475c; }
L_089046c8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089046dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); if (_take) { goto L_08904744; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x08904710u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
L_0890472c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); if (_tgt == 0u || ctx.r[4] == 0u) { ctx.r[2] = 0; return; } g_hle->dispatchCall(ctx, _tgt); return; }
L_08904744:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + 0u;
L_0890475c:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08904764u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[7] = ctx.r[18] + 0u; goto L_089047ac; }
L_0890477c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08904798u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
L_089047ac:;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { ctx.r[8] = 0u + 0u; goto L_0890472c; }
}

void sub_089047b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x089047e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x089047fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[3] & 0x0002u;
    if (ctx.r[4] == 0) { ctx.r[16] = 0u; }
    ctx.r[2] = ctx.r[16] | ctx.r[2];
    ctx.r[3] = ctx.r[3] & 0x0004u;
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[16]; }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890482c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08904918; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_089048a4; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08904880u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x0890489cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_089048d4; }
L_089048a4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089048b4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x089048d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
L_089048d4:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = (0u < ctx.r[17]) ? 1u : 0u; if (_take) { goto L_089048fc; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0890491c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[5] = ctx.r[4] + 0u; ctx.r[31] = 0x089048f4u; sub_0891bdf4(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_0890491c; }
L_089048fc:;
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_0890491c; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08904910u; sub_0891b8fc(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_0890491c; }
L_08904918:;
    ctx.r[3] = 0u + 0u;
L_0890491c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08904940(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08904964u; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4024);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089049ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089049d0u; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4024);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08904a18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[5]); if (_take) { goto L_08904a50; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08904a50; } }
    { /* nop */ ctx.r[31] = 0x08904a48u; sub_088a8148(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]); goto L_08904a54; }
L_08904a50:;
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
L_08904a54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08904a64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]); if (_take) { goto L_08904ba8; } }
    if (ctx.r[8] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08904a9c; }
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[8]); goto L_08904aa8; }
L_08904a9c:;
    ctx.r[18] = ctx.r[7] + uint32_t(-1);
    ctx.r[17] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
L_08904aa8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08904abcu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08904ae4; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28)); goto L_08904b60; }
L_08904ae4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08904af4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); if (_take) { goto L_08904b48; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08904b28u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28)); goto L_08904b84; }
L_08904b48:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + 0u;
L_08904b60:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08904b68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
L_08904b84:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08904b8cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(40), 0u); goto L_08904bf0; }
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08904ba0u; sub_088a8148(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]); goto L_08904bf0; }
L_08904ba8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08904bccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08904becu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
L_08904bf0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08904c08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08904c30u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x08904c4cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[4]);
    ctx.r[5] = ctx.r[2] & 0x0004u;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08904c6c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
L_08904c6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] | ctx.r[4];
    if (ctx.r[5] == 0) { ctx.r[2] = ctx.r[3]; }
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08904c88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08904da8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08904d84; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(40));
    if (ctx.r[5] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08904d84; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08904d0c; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08904ce8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08904d04u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08904d3c; }
L_08904d0c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08904d1cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08904d38u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08904d3c:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = (0u < ctx.r[17]) ? 1u : 0u; if (_take) { goto L_08904d68; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08904dac; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[5] = ctx.r[4] + 0u; ctx.r[31] = 0x08904d60u; sub_0891bba4(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08904dac; }
L_08904d68:;
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_08904dac; }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08904d7cu; sub_0891b8fc(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08904dac; }
L_08904d84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[5] = ctx.r[3] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_08904da8:;
    ctx.r[3] = 0u + 0u;
L_08904dac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08904dc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25364));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08904df0; } }
    { /* nop */ ctx.r[31] = 0x08904decu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25364), 0u);
L_08904df0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08904e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25364));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08904e58; } }
    { /* nop */ ctx.r[31] = 0x08904e24u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-25364), ctx.r[2]); ctx.r[31] = 0x08904e30u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25364));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6168);
    ctx.r[6] = ctx.r[6] + uint32_t(6176);
    ctx.r[8] = ctx.r[8] + uint32_t(20076);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08904e58u; sub_0892c680(ctx); }
L_08904e58:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25364));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08904e6c(PspCpuContext& ctx) {
    ctx.r[4] = 0xf1040000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xa9c4u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08904e8cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08904f20; } }
    { /* nop */ ctx.r[31] = 0x08904ea0u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08904ebc; } }
    { /* nop */ ctx.r[31] = 0x08904eb0u; sub_08b54fb4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(6264); if (_take) { goto L_08904f38; } }
L_08904ebc:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08904ec4u; sub_08b55010(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08904f14; } }
    { /* nop */ ctx.r[31] = 0x08904ed8u; sub_08b5509c(ctx); }
    ctx.r[5] = 0xbcf00000u;
    ctx.r[5] = ctx.r[5] | 0x6440u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08904ee8u; sub_088cd404(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08904f18; } }
    { /* nop */ ctx.r[31] = 0x08904efcu; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(6224);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08904f0cu; sub_08929e1c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_08904f24; }
L_08904f14:;
    ctx.r[4] = ctx.r[16] + 0u;
L_08904f18:;
    { /* nop */ ctx.r[31] = 0x08904f20u; sub_08904a18(ctx); }
L_08904f20:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08904f24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_08904f38:;
    { /* nop */ ctx.r[31] = 0x08904f40u; sub_08929e1c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_08904f24; }
}

void sub_08904f48(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(384); sub_08b47578(ctx); return; }
}

void sub_08904f58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08904f7cu; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11536));
    g_mem->write32(ctx.r[16] + uint32_t(416), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(420), ctx.r[18]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08904f48(ctx); return; }
}

void sub_08904fcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08904ff0u; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3944);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11540));
    g_mem->write32(ctx.r[16] + uint32_t(416), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(420), ctx.r[18]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08904f48(ctx); return; }
}

void sub_08905040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_089050a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[18]); goto L_089050a8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08905094; } }
    { /* nop */ ctx.r[31] = 0x08905080u; sub_0891c51c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890508cu; sub_0891c51c(ctx); }
    if (ctx.r[16] == ctx.r[2]) { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[18]); goto L_089050a8; }
L_08905094:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x089050a0u; sub_088a8894(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
L_089050a4:;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[18]);
L_089050a8:;
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); ctx.r[31] = 0x089050b4u; sub_08904f48(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089050d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08905104; } }
    { /* nop */ ctx.r[31] = 0x089050f8u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11544));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
L_08905104:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08905110(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08905194; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[18]); goto L_08905178; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08905164; } }
    { /* nop */ ctx.r[31] = 0x08905150u; sub_0891b874(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890515cu; sub_0891b874(ctx); }
    if (ctx.r[16] == ctx.r[2]) { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[18]); goto L_08905178; }
L_08905164:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08905170u; sub_088a8894(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[18]);
L_08905178:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08904f48(ctx); return; }
L_08905194:;
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089051b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), 0u); if (_take) { goto L_089052f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089052f4; } }
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11548));
    ctx.f[20] = ctx.f[12] * ctx.f[20];
    ctx.f[25] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x08905218u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11552));
    ctx.f[20] = ctx.f[20] / ctx.f[0];
    ctx.f[0] = ctx.f[25] + ctx.f[20];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(20), ctx.f[0]); if (_take) { goto L_08905270; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[2] | 0x0004u;
    ctx.r[5] = ctx.r[3] & 0x0002u;
    ctx.r[2] = ctx.r[2] | 0x0005u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]); if (_take) { goto L_08905268; } }
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    { g_mem->writef32(ctx.r[17] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x08905260u; sub_08904f48(ctx); }
    { /* nop */ goto L_08905270; }
L_08905268:;
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(20), ctx.f[12]);
L_08905270:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x08905278u; sub_0891c59c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_089052f8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x08905288u; sub_0891c4fc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[24] = ctx.f[0];
    { ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(20)); ctx.r[31] = 0x08905298u; sub_0891c50c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x089052a4u; sub_0891c4fc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[23] = ctx.f[0];
    { ctx.f[21] = ctx.f[21] * ctx.f[22]; ctx.r[31] = 0x089052b4u; sub_0891c50c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.f[20] = ctx.f[25] * ctx.f[20]; ctx.r[31] = 0x089052c4u; sub_0891c59c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x089052d0u; sub_0891c50c(ctx); }
    ctx.f[14] = ctx.f[0];
    ctx.f[12] = ctx.f[24] + ctx.f[21];
    ctx.f[13] = ctx.f[23] + ctx.f[20];
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(420));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(416));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x089052f4u; sub_08911a24(ctx); }
L_089052f4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_089052f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08905324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0890538c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08905390; } }
    { /* nop */ ctx.r[31] = 0x0890535cu; sub_0891c4fc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x0890536cu; sub_0891c50c(ctx); }
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.f[12] = ctx.f[21] + ctx.f[20];
    { ctx.r[7] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x08905388u; sub_0891ba54(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
L_0890538c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08905390:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089053a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089053d0; } }
    { /* nop */ ctx.r[31] = 0x089053ccu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25356), 0u);
L_089053d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089053e0(PspCpuContext& ctx) {
    ctx.r[4] = 0xf6c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xab74u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08905400u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905444; } }
    { /* nop */ ctx.r[31] = 0x08905414u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905438; } }
    { /* nop */ ctx.r[31] = 0x08905424u; sub_08b55054(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08905430u; sub_08b65e40(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_08905448; }
L_08905438:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(6312); ctx.r[31] = 0x08905444u; sub_08929e1c(ctx); }
L_08905444:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08905448:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0890545c(PspCpuContext& ctx) {
    ctx.r[4] = 0xf6c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xab74u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x0890547cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_089054c0; } }
    { /* nop */ ctx.r[31] = 0x08905490u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_089054b4; } }
    { /* nop */ ctx.r[31] = 0x089054a0u; sub_08b55054(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089054acu; sub_08b65e5c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_089054c4; }
L_089054b4:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(6360); ctx.r[31] = 0x089054c0u; sub_08929e1c(ctx); }
L_089054c0:;
    ctx.r[4] = ctx.r[17] + 0u;
L_089054c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_089054d8(PspCpuContext& ctx) {
    ctx.r[4] = 0xf6c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xab74u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x089054f8u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905530; } }
    { /* nop */ ctx.r[31] = 0x0890550cu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905524; } }
    { /* nop */ ctx.r[31] = 0x0890551cu; sub_08b5506c(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]); goto L_08905530; }
L_08905524:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(6408); ctx.r[31] = 0x08905530u; sub_08929e1c(ctx); }
L_08905530:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08905548(PspCpuContext& ctx) {
    ctx.r[4] = 0xf6c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xab74u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08905568u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_089055a0; } }
    { /* nop */ ctx.r[31] = 0x0890557cu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905594; } }
    { /* nop */ ctx.r[31] = 0x0890558cu; sub_08b5506c(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]); goto L_089055a0; }
L_08905594:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(6452); ctx.r[31] = 0x089055a0u; sub_08929e1c(ctx); }
L_089055a0:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_089055b8(PspCpuContext& ctx) {
    ctx.r[4] = 0xf6c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xab74u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x089055d4u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089055e4; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x089055e4u; sub_08b55110(ctx); }
L_089055e4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_089055f8(PspCpuContext& ctx) {
    ctx.r[4] = 0xf6c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xab74u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08905614u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890563c; } }
    { /* nop */ ctx.r[31] = 0x08905624u; sub_089050d8(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_0890563c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08905650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08905798; } }
    { /* nop */ ctx.r[31] = 0x08905674u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-25356), ctx.r[2]); ctx.r[31] = 0x08905680u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6492);
    ctx.r[6] = ctx.r[6] + uint32_t(6500);
    ctx.r[8] = ctx.r[8] + uint32_t(22444);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x089056a8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6528);
    ctx.r[6] = ctx.r[6] + uint32_t(6540);
    ctx.r[8] = ctx.r[8] + uint32_t(21472);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x089056d0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6568);
    ctx.r[6] = ctx.r[6] + uint32_t(6576);
    ctx.r[8] = ctx.r[8] + uint32_t(21596);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x089056f8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6604);
    ctx.r[6] = ctx.r[6] + uint32_t(6616);
    ctx.r[8] = ctx.r[8] + uint32_t(21720);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08905720u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6644);
    ctx.r[6] = ctx.r[6] + uint32_t(6652);
    ctx.r[8] = ctx.r[8] + uint32_t(21832);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08905748u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6680);
    ctx.r[6] = ctx.r[6] + uint32_t(6688);
    ctx.r[8] = ctx.r[8] + uint32_t(21944);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08905770u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6716);
    ctx.r[6] = ctx.r[6] + uint32_t(6728);
    ctx.r[8] = ctx.r[8] + uint32_t(22008);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08905798u; sub_0892c680(ctx); }
L_08905798:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25356));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089057ac(PspCpuContext& ctx) {
    ctx.r[4] = 0xf6c90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xab74u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x089057ccu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905858; } }
    { /* nop */ ctx.r[31] = 0x089057e0u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_089057fc; } }
    { /* nop */ ctx.r[31] = 0x089057f0u; sub_08b54fb4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(6820); if (_take) { goto L_08905870; } }
L_089057fc:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08905804u; sub_08b55010(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0890584c; } }
    { /* nop */ ctx.r[31] = 0x08905818u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08905820u; sub_0889220c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08905850; } }
    { /* nop */ ctx.r[31] = 0x08905834u; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(6784);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08905844u; sub_08929e1c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0890585c; }
L_0890584c:;
    ctx.r[4] = ctx.r[16] + 0u;
L_08905850:;
    { /* nop */ ctx.r[31] = 0x08905858u; sub_08905040(ctx); }
L_08905858:;
    ctx.r[4] = ctx.r[17] + 0u;
L_0890585c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_08905870:;
    { /* nop */ ctx.r[31] = 0x08905878u; sub_08929e1c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0890585c; }
}

void sub_08905880(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890589cu; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3856);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11556));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089058d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089058f4u; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3856);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11560));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08905930(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[5] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08905978; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08905978; } }
    { /* nop */ ctx.r[31] = 0x08905964u; sub_0891b8fc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11564));
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
L_08905978:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890598c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[3] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_089059b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[5]); if (_take) { goto L_08905b04; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11568));
    ctx.r[22] = ctx.r[6] + uint32_t(4);
    ctx.r[23] = ctx.r[7] + uint32_t(-1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[20] = g_mem->read32(ctx.r[6] + uint32_t(0)); if (_take) { goto L_08905adc; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_08905ae0; }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08905a2cu; sub_088a87c0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08905a3cu; sub_0891b7f0(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(0)))));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[19] = ctx.r[16] + 0u;
    { ctx.r[16] = ctx.r[2] + uint32_t(16); ctx.r[31] = 0x08905a54u; sub_0891b7f0(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[21] = 0u + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]); goto L_08905ac0; }
L_08905a78:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(0)))));
    if (int32_t(ctx.r[2]) < 0) { ctx.r[19] = ctx.r[19] + uint32_t(2); goto L_08905ac0; }
    { /* nop */ ctx.r[31] = 0x08905a8cu; sub_0891b7f0(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(0)))));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08905a9cu; sub_0891b7f0(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[19] = ctx.r[19] + uint32_t(2);
L_08905ac0:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08905ac8u; sub_0891b7e8(ctx); }
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_08905a78; } }
L_08905adc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
L_08905ae0:;
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[20]);
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[7] = ctx.r[23] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { ctx.r[8] = ctx.r[30] + 0u; goto L_08905b24; }
L_08905b04:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
L_08905b24:;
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
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(48); if (_tgt == 0u || ctx.r[4] == 0u) { ctx.r[2] = 0; return; } g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08905b54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08905bc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08905bcc; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08905b8cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08905bc8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11572));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = ctx.f[0]; if (_take) { goto L_08905bcc; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[6] = ctx.r[4] + 0u; ctx.r[31] = 0x08905bc0u; sub_0891ba5c(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08905bcc; }
L_08905bc8:;
    ctx.r[3] = 0u + 0u;
L_08905bcc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08905be0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25348));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08905c08; } }
    { /* nop */ ctx.r[31] = 0x08905c04u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25348), 0u);
L_08905c08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08905c18(PspCpuContext& ctx) {
    ctx.r[4] = 0xabcf0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xb10du;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08905c38u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905c7c; } }
    { /* nop */ ctx.r[31] = 0x08905c4cu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08905c70; } }
    { /* nop */ ctx.r[31] = 0x08905c5cu; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08905c68u; sub_08905930(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_08905c80; }
L_08905c70:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(6876); ctx.r[31] = 0x08905c7cu; sub_08929e1c(ctx); }
L_08905c7c:;
    ctx.r[4] = ctx.r[17] + 0u;
L_08905c80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08905c94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25348));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08905cec; } }
    { /* nop */ ctx.r[31] = 0x08905cb8u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-25348), ctx.r[2]); ctx.r[31] = 0x08905cc4u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25348));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08900000u;
    ctx.r[5] = ctx.r[5] + uint32_t(6916);
    ctx.r[6] = ctx.r[6] + uint32_t(6924);
    ctx.r[8] = ctx.r[8] + uint32_t(23576);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08905cecu; sub_0892c680(ctx); }
L_08905cec:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25348));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08905d00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08905d1cu; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3768);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[4] = ctx.r[16] + uint32_t(52);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(48), 0u); ctx.r[31] = 0x08905d68u; sub_08918cbc(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(96);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08905d90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08905dacu; sub_08b6640c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3768);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[4] = ctx.r[16] + uint32_t(52);
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(48), 0u); ctx.r[31] = 0x08905df8u; sub_08918cbc(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(96);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08905e20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); ctx.f[20] = ctx.f[13]; if (_take) { goto L_08905eb4; } }
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]); ctx.r[31] = 0x08905e64u; sub_0891b7f0(ctx); }
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(40)));
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]); goto L_08905ea0; }
L_08905e74:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08905e7cu; sub_0891b7f0(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(40)));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08905ea0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(0u)); goto L_08905e9c; }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[18]);
L_08905e9c:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08905ea0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08905ea8u; sub_0891b7e8(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08905e74; } }
L_08905eb4:;
    ctx.r[2] = (ctx.r[19] < uint32_t(2)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(ctx.r[19])); goto L_08905ec4; }
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(0u));
L_08905ec4:;
    { bool _take = (ctx.r[17] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08905f2c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8)); goto L_08905f10; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08905f0cu; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
L_08905f10:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = u32_to_f32(0u);
L_08905f2c:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[21]); if (_take) { goto L_08905f54; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11576));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[20]); goto L_08905f5c; }
L_08905f54:;
    ctx.f[20] = ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[20]);
L_08905f5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08905f80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_08905fec; } }
    if (ctx.r[6] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(29))); goto L_08905fd8; }
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[5]); ctx.r[31] = 0x08905fb8u; sub_0891b7f0(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(40)));
    g_mem->write32(ctx.r[16] + uint32_t(88), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[18]);
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(ctx.r[2]));
    { g_mem->write32(ctx.r[16] + uint32_t(48), 0u); goto L_08905fec; }
L_08905fd8:;
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(92), 0u); if (_take) { goto L_08905fec; } }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_08905fec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08906004(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_0890601c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28)); goto L_08906030; }
L_0890601c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[8] = 0u + 0u;
L_08906030:;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08906038(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0890604c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08906430; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890608cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08906434; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08906434; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20)); ctx.r[31] = 0x089060acu; sub_0891b7f0(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11580));
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); goto L_089060ec; }
L_089060d0:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); ctx.r[31] = 0x089060d8u; sub_0891b7f0(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x089060ecu; sub_0891a910(ctx); }
L_089060ec:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(40)));
    ctx.r[2] = 0u + uint32_t(255);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_089060d0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[29] + uint32_t(12); if (_take) { goto L_08906194; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(32);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08906124u; sub_0891a9bc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08906134u; sub_0891a910(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11584));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08906154u; sub_08b3f5e0(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]); ctx.r[31] = 0x08906180u; sub_08b3f404(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(28);
    ctx.r[5] = ctx.r[17] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]); goto L_089061a0; }
L_08906194:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
L_089061a0:;
    { /* nop */ ctx.r[31] = 0x089061a8u; sub_0891a910(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16)); ctx.r[31] = 0x089061b4u; sub_0891b7f0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + uint32_t(52);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x089061c4u; sub_08919590(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(29))); goto L_089061fc; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(28)));
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(29))); goto L_089061fc; }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x089061f8u; sub_0891a910(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(29)));
L_089061fc:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08906288; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(12); if (_take) { goto L_08906224; } }
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(48)); goto L_08906388; }
    { ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(108)); goto L_089062ec; }
L_08906224:;
    ctx.r[5] = ctx.r[18] + uint32_t(32);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08906230u; sub_0891a9bc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11584));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08906248u; sub_08b3f5e0(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]); ctx.r[31] = 0x08906274u; sub_08b3f404(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(28);
    ctx.r[5] = ctx.r[19] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]); goto L_0890637c; }
L_08906288:;
    ctx.f[21] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11584));
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x0890629cu; sub_08b3f5e0(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(40));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[12] = ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]); ctx.r[31] = 0x089062c8u; sub_08b3f404(ctx); }
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    { g_mem->writef32(ctx.r[19] + uint32_t(12), ctx.f[0]); goto L_08906384; }
L_089062ec:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08906350; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08906350; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(100));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08906350; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(104));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); goto L_08906350; }
    ctx.r[4] = ctx.r[18] + uint32_t(96);
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0890634cu; sub_0891a910(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16));
L_08906350:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(92));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(88));
    ctx.r[16] = ctx.r[18] + uint32_t(96);
    ctx.r[17] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[19] + 0u; ctx.r[31] = 0x08906370u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
L_0890637c:;
    { /* nop */ ctx.r[31] = 0x08906384u; sub_0891a910(ctx); }
L_08906384:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(48));
L_08906388:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08906434; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(28)));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_08906434; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(24)); ctx.r[31] = 0x089063b4u; sub_0891b7f0(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[18] + uint32_t(32);
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x089063c8u; sub_0891a9bc(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11584));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x089063e8u; sub_08b3f5e0(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]); ctx.r[31] = 0x08906414u; sub_08b3f404(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(28);
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]); ctx.r[31] = 0x08906428u; sub_0891a910(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08906434; }
L_08906430:;
    ctx.r[2] = 0u + 0u;
L_08906434:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08906458(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + uint32_t(52);
    ctx.r[5] = ctx.r[5] ^ ctx.r[3];
    { if (ctx.r[5] != 0) { ctx.r[2] = 0u; } return; }
}

void sub_0890646c(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(-24760));
    ctx.r[2] = 0x08c90000u;
    ctx.r[11] = ctx.r[2] + uint32_t(-25336);
    ctx.r[7] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = ctx.r[7] << 6;
    ctx.r[3] = ctx.r[7] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.r[12] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[2] + uint32_t(-25272);
    ctx.r[5] = 0u + 0u;
    ctx.r[10] = ctx.r[6] + 0u;
    { ctx.r[8] = ctx.r[11] + 0u; goto L_08906508; }
L_089064a8:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[9] = ctx.r[9] + uint32_t(72); if (_take) { goto L_08906504; } }
    ctx.r[6] = ctx.r[3] + ctx.r[11];
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(64);
L_089064c4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_089064c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]); goto L_08906514; }
L_08906504:;
    ctx.r[8] = ctx.r[8] + uint32_t(72);
L_08906508:;
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_089064a8; } }
L_08906514:;
    { g_mem->write32(ctx.r[12] + uint32_t(-24760), ctx.r[10]); return; }
}

void sub_0890651c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(68), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(152);
    g_mem->write32(ctx.r[18] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(64), 0u); ctx.r[31] = 0x08906574u; sub_0890dfb4(ctx); }
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write8(ctx.r[18] + uint32_t(157), uint8_t(ctx.r[2]));
    ctx.r[3] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[18] + 0u;
    g_mem->write8(ctx.r[18] + uint32_t(159), uint8_t(ctx.r[16]));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[18] + uint32_t(284), ctx.r[17]);
    g_mem->write8(ctx.r[18] + uint32_t(156), uint8_t(0u));
    g_mem->write32(ctx.r[18] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(276), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(264), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(268), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(272), 0u);
    g_mem->write8(ctx.r[18] + uint32_t(260), uint8_t(0u));
    g_mem->write8(ctx.r[18] + uint32_t(158), uint8_t(0u));
L_089065c4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(240), uint8_t(0u));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(160), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_089065c4; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x089065ecu; sub_08b4aaa8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(159)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + uint32_t(20); if (_take) { goto L_08906624; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(6956);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4a418(ctx); return; }
L_08906624:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4aaa8(ctx); return; }
}

void sub_08906648(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(68), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(152);
    g_mem->write32(ctx.r[18] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(64), 0u); ctx.r[31] = 0x089066a0u; sub_0890dfb4(ctx); }
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write8(ctx.r[18] + uint32_t(157), uint8_t(ctx.r[2]));
    ctx.r[3] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[18] + 0u;
    g_mem->write8(ctx.r[18] + uint32_t(159), uint8_t(ctx.r[16]));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[18] + uint32_t(284), ctx.r[17]);
    g_mem->write8(ctx.r[18] + uint32_t(156), uint8_t(0u));
    g_mem->write32(ctx.r[18] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(276), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(264), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(268), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(272), 0u);
    g_mem->write8(ctx.r[18] + uint32_t(260), uint8_t(0u));
    g_mem->write8(ctx.r[18] + uint32_t(158), uint8_t(0u));
L_089066f0:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(240), uint8_t(0u));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(160), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_089066f0; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08906718u; sub_08b4aaa8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(159)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + uint32_t(20); if (_take) { goto L_08906750; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(6956);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4a418(ctx); return; }
L_08906750:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4aaa8(ctx); return; }
}

void sub_08906774(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(4);
    { g_mem->write8(ctx.r[4] + uint32_t(156), uint8_t(ctx.r[2])); return; }
}

void sub_08906780(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(260), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(10);
    { g_mem->write8(ctx.r[4] + uint32_t(157), uint8_t(ctx.r[2])); ctx.r[31] = 0x089067a4u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56)); ctx.r[31] = 0x089067b8u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089067cc(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(159)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089067e4; } }
    g_mem->write8(ctx.r[4] + uint32_t(156), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(158), uint8_t(ctx.r[2]));
L_089067e4:;
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_089067f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[5] = 0x9b2c0000u;
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284)); ctx.r[31] = 0x08906830u; sub_088cd404(ctx); }
    ctx.r[19] = ctx.r[2] + uint32_t(4);
L_08906834:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(160));
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[18] + uint32_t(160); if (_take) { goto L_08906924; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = 0x08c90000u;
L_0890684c:;
    ctx.r[4] = ctx.r[4] + uint32_t(-25336);
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0890685cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(72); if (_take) { goto L_08906878; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_0890684c; } }
    ctx.r[16] = 0u + uint32_t(-1);
L_08906878:;
    { /* nop */ ctx.r[31] = 0x08906880u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] << 3;
    ctx.r[2] = ctx.r[16] << 6;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-25336);
    ctx.r[16] = ctx.r[5] + ctx.r[3];
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x089068b0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08906940; } }
    { /* nop */ ctx.r[31] = 0x089068c0u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[6] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x089068dcu; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x089068e4u; sub_08b5c598(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[6] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(76));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08906900u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08906908u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0890691cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08906944; } }
L_08906924:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(20);
    ctx.r[19] = ctx.r[19] + uint32_t(36);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08906834; } }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08906944; }
L_08906940:;
    ctx.r[2] = 0u + 0u;
L_08906944:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08906968(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[5] = 0x9b2c0000u;
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284)); ctx.r[31] = 0x08906994u; sub_088cd404(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[19] + 0u; if (_take) { goto L_08906a04; } }
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_089069ec; }
L_089069b0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(36); goto L_089069ec; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x089069d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x089069e8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[16] + uint32_t(36);
L_089069ec:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(720));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_089069b0; } }
L_08906a04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08906a20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0x9b2c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284)); ctx.r[31] = 0x08906a60u; sub_088cd404(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(720));
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_08906aa8; }
L_08906a70:;
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[3] = ctx.r[3] + uint32_t(36); if (_take) { goto L_08906aa4; } }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = ctx.r[4] + ctx.r[16];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(240)))));
    if (int32_t(ctx.r[2]) > 0) { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]); goto L_08906ab4; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    if (ctx.r[2] != ctx.r[4]) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08906ab4; }
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]); goto L_08906ab4; }
L_08906aa4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08906aa8:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08906a70; }
L_08906ab4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08906ad0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[4] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    ctx.r[5] = ctx.r[5] + uint32_t(6988);
    ctx.r[6] = ctx.r[6] + uint32_t(6952);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(68);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08906b1cu; sub_08b4a418(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(159)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08906bb4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x08906b30u; sub_08aef4f0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(112);
    { g_mem->write32(ctx.r[16] + uint32_t(36), 0u); ctx.r[31] = 0x08906b44u; sub_08b47578(ctx); }
    ctx.r[2] = 0u + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[19]); ctx.r[31] = 0x08906b54u; sub_08b54f58(ctx); }
    ctx.r[6] = 0x02010000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] | 0x0029u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[8] = ctx.r[16] + uint32_t(36); ctx.r[31] = 0x08906b70u; sub_08af9d70(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); if (_take) { goto L_08906ba4; } }
    { /* nop */ ctx.r[31] = 0x08906b90u; sub_08af0298(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08906ba0; } }
    { g_mem->write8(ctx.r[16] + uint32_t(156), uint8_t(ctx.r[19])); goto L_08906bb0; }
L_08906ba0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
L_08906ba4:;
    { /* nop */ ctx.r[31] = 0x08906bacu; sub_08aef4f0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_08906bb0:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08906bb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08906bd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[31]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[8] = ctx.r[4] + uint32_t(20);
    ctx.r[5] = ctx.r[5] + uint32_t(6988);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(156)))));
    ctx.r[6] = ctx.r[6] + uint32_t(6952);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + uint32_t(16); if (_take) { goto L_08906d14; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(156), uint8_t(ctx.r[2])); ctx.r[31] = 0x08906c14u; sub_08b4a418(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(80);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(159)))));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(112); if (_take) { goto L_08906cdc; } }
    { /* nop */ ctx.r[31] = 0x08906c34u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08906c4cu; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[2]); ctx.r[31] = 0x08906c54u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44)); ctx.r[31] = 0x08906c68u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[2]);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08906c74u; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = ctx.r[16] + uint32_t(31);
    { ctx.r[16] = (ctx.r[16] & ~0x1fu) | ((0u & 0x1fu) << 0); ctx.r[31] = 0x08906c84u; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x08906c90u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(48), ctx.r[2]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08906c9cu; sub_0892042c(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(18600));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    ctx.r[10] = 0x08900000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(26484);
    ctx.r[11] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08906cd4u; sub_08896034(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(200)); goto L_08906d18; }
L_08906cdc:;
    { /* nop */ ctx.r[31] = 0x08906ce4u; sub_08b47578(ctx); }
    ctx.r[2] = 0u + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[2]); ctx.r[31] = 0x08906cf8u; sub_08b54f58(ctx); }
    ctx.r[6] = 0x02010000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[6] = ctx.r[6] | 0x0029u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[17] + uint32_t(36);
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08906d14u; sub_08af9d70(ctx); }
L_08906d14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(200));
L_08906d18:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
}

void sub_08906d28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0x9b2c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284));
    { ctx.r[18] = ctx.r[19] + ctx.r[16]; ctx.r[31] = 0x08906d6cu; sub_088cd404(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08906d94u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08906db8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08906db8u; g_hle->dispatchCall(ctx, _tgt); }
L_08906db8:;
    ctx.r[8] = ctx.r[17] << 5;
    ctx.r[8] = ctx.r[19] + ctx.r[8];
    ctx.r[8] = ctx.r[20] + ctx.r[8];
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6996);
    ctx.r[6] = ctx.r[6] + uint32_t(6952);
    ctx.r[7] = ctx.r[16] + 0u;
    { ctx.r[8] = ctx.r[8] + uint32_t(4); ctx.r[31] = 0x08906de4u; sub_08b4a418(ctx); }
    { /* nop */ ctx.r[31] = 0x08906decu; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(156));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08906e04u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104)); if (_take) { goto L_08906e44; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08906e24; } }
    { /* nop */ ctx.r[31] = 0x08906e20u; sub_08aef4f0(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(72), 0u);
L_08906e24:;
    { /* nop */ ctx.r[31] = 0x08906e2cu; sub_08b54f58(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160)); ctx.r[31] = 0x08906e34u; sub_0890646c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160)); ctx.r[31] = 0x08906e3cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(160), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
L_08906e44:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_08906e68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[5] = 0x9b2c0000u;
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284)); ctx.r[31] = 0x08906ea0u; sub_088cd404(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(276), 0u); goto L_08906f34; }
L_08906eb0:;
    if (ctx.r[2] != 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08906f2c; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(240)))));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[16] + uint32_t(276);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08906f1c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08906ee4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(276));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08906efcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_08906f28; } }
    { g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(0u)); ctx.r[31] = 0x08906f14u; sub_08906d28(ctx); }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08906f2c; }
L_08906f1c:;
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[2] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_08906f28; } }
    g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(ctx.r[2]));
L_08906f28:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08906f2c:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(36);
L_08906f34:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(720));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_08906eb0; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08906f64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08907034; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284));
    ctx.r[5] = 0x9b2c0000u;
    { ctx.r[5] = ctx.r[5] | 0xc8fcu; ctx.r[31] = 0x08906f9cu; sub_088cd404(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(156), uint8_t(0u));
    ctx.r[20] = ctx.r[16] + uint32_t(284);
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[19] = 0u + 0u;
L_08906fb0:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(240)))));
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); if (_take) { goto L_08906fec; } }
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(ctx.r[2])); if (_take) { goto L_08906fec; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08906ff0; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08906fec; } }
    { /* nop */ ctx.r[31] = 0x08906fecu; sub_08906d28(ctx); }
L_08906fec:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08906ff0:;
    ctx.r[2] = 0u + uint32_t(20);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(36); if (_take) { goto L_08906fb0; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(159)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08907028; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08907020u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[16] + uint32_t(40), 0u); goto L_08907034; }
L_08907028:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x08907030u; sub_08aef4f0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
L_08907034:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08907054(PspCpuContext& ctx) {
    { /* nop */ sub_08906f64(ctx); return; }
    { /* nop */ sub_08906f64(ctx); return; }
}

void sub_08907064(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write8(ctx.r[4] + uint32_t(157), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(68), ctx.r[5]);
    g_mem->write8(ctx.r[4] + uint32_t(260), uint8_t(0u));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08907084u; sub_08b54f58(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08907094(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0x9b2c0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284)); ctx.r[31] = 0x089070e0u; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(276), 0u);
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(280), 0u);
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(720)); goto L_08907178; }
L_089070f8:;
    if (ctx.r[2] != ctx.r[17]) { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_08907174; }
    { bool _take = (ctx.r[20] == 0u); ctx.r[17] = ctx.r[5] + ctx.r[16]; if (_take) { goto L_08907134; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(240)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_0890718c; } }
    { bool _take = (ctx.r[19] == 0u); g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(ctx.r[2])); if (_take) { goto L_089071b0; } }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0890712cu; sub_0892c2b0(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_089071b4; }
L_08907134:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(240)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08907160; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890714cu; sub_08906d28(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_089071b0; } }
    { g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(0u)); goto L_089071b4; }
L_08907160:;
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[2] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_089071b0; } }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(ctx.r[2])); goto L_089071b4; }
L_08907174:;
    ctx.r[18] = ctx.r[18] + uint32_t(36);
L_08907178:;
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089070f8; }
    { ctx.r[3] = 0u + 0u; goto L_089071b4; }
L_0890718c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08907194u; sub_08907064(ctx); }
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(272), ctx.r[21]);
    g_mem->write8(ctx.r[16] + uint32_t(157), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(264), ctx.r[19]);
    { g_mem->write32(ctx.r[16] + uint32_t(268), ctx.r[22]); goto L_089071b4; }
L_089071b0:;
    ctx.r[3] = 0u + uint32_t(1);
L_089071b4:;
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
}

void sub_089071e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[5] = 0x9b2c0000u;
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(284)); ctx.r[31] = 0x08907210u; sub_088cd404(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), 0u); if (_take) { goto L_08907240; } }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(20);
L_08907230:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(240), uint8_t(0u));
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08907230; } }
L_08907240:;
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[18] = ctx.r[20] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_08907308; }
L_08907250:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(28)); if (_take) { goto L_089072e8; } }
    if (ctx.r[3] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40)); goto L_0890727c; }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0890726cu; sub_08907064(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08907300; }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156))))); goto L_089072b8; }
L_0890727c:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08907294u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x089072acu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_089072cc; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
L_089072b8:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089072fc; } }
    { g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(ctx.r[2])); goto L_089072fc; }
L_089072cc:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x089072e0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08907300; }
L_089072e8:;
    if (ctx.r[3] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08907300; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(240)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(240), uint8_t(ctx.r[2]));
L_089072fc:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08907300:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(36);
L_08907308:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(720));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_08907250; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08907338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]); ctx.r[31] = 0x08907360u; sub_08b54f58(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08907368u; sub_088d6e60(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(156))))); goto L_089073d0; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(158)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08907390; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(156))))); goto L_089073d0; }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(156))))); goto L_089073ac; }
L_08907390:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08907398u; sub_08906ad0(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(156))))); goto L_089073d0; }
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write8(ctx.r[18] + uint32_t(158), uint8_t(ctx.r[2])); goto L_089073cc; }
L_089073ac:;
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(156))))); goto L_089073d0; }
    { /* nop */ ctx.r[31] = 0x089073c0u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x089073ccu; sub_088d6e24(ctx); }
L_089073cc:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(156)))));
L_089073d0:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_089074b4; } }
    if (ctx.r[16] != ctx.r[2]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(157))))); goto L_08907510; }
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(6952);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(7008); ctx.r[31] = 0x08907404u; sub_08b4a418(ctx); }
    { /* nop */ ctx.r[31] = 0x0890740cu; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[29] + uint32_t(88); ctx.r[31] = 0x08907424u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890742cu; sub_08b6664c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(104), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(108), 0u); ctx.r[31] = 0x08907450u; sub_08b54f58(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[18] + uint32_t(40); ctx.r[31] = 0x0890746cu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(157))))); goto L_08907510; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48)); ctx.r[31] = 0x0890747cu; sub_0890646c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48)); ctx.r[31] = 0x08907484u; sub_08920f94(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(48), 0u); ctx.r[31] = 0x0890748cu; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(44)); ctx.r[31] = 0x089074a0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[18] + uint32_t(44), 0u);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089074acu; sub_089071e0(ctx); }
    { ctx.r[2] = 0u + uint32_t(3); goto L_08907508; }
L_089074b4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(159)))));
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(157))))); goto L_08907510; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x089074d4u; sub_08af0298(ctx); }
    ctx.r[3] = 0u + uint32_t(21);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_089074fc; } }
    { /* nop */ ctx.r[31] = 0x089074e8u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x089074f4u; sub_088d6ddc(ctx); }
    g_mem->write8(ctx.r[18] + uint32_t(158), uint8_t(ctx.r[16]));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_089074fc:;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(157))))); goto L_08907510; }
    ctx.r[2] = 0u + uint32_t(3);
L_08907508:;
    g_mem->write8(ctx.r[18] + uint32_t(156), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(157)))));
L_08907510:;
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232)); if (_take) { goto L_08907acc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(159)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(276)); goto L_089079a0; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(260)))));
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(284)); goto L_08907548; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(228)); if (_take) { goto L_08907ad0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_089077ac; }
L_08907548:;
    ctx.r[5] = 0x9b2c0000u;
    { ctx.r[5] = ctx.r[5] | 0xc8fcu; ctx.r[31] = 0x08907554u; sub_088cd404(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[29] + uint32_t(24);
    ctx.r[2] = ctx.r[8] << 5;
    ctx.r[8] = ctx.r[8] << 2;
    ctx.r[8] = ctx.r[8] + ctx.r[2];
    ctx.r[8] = ctx.r[21] + ctx.r[8];
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6996);
    ctx.r[6] = ctx.r[6] + uint32_t(6952);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08907590u; sub_08b4a418(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[18] + uint32_t(260), uint8_t(ctx.r[2])); ctx.r[31] = 0x0890759cu; sub_08b5c598(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = 0u + 0u; ctx.r[31] = 0x089075b8u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[2]); ctx.r[31] = 0x089075c0u; sub_0890e0c8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(56)); ctx.r[31] = 0x089075d4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(68));
    g_mem->write32(ctx.r[18] + uint32_t(64), ctx.r[2]);
    ctx.r[19] = ctx.r[2] + uint32_t(31);
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[21];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[19] = (ctx.r[19] & ~0x1fu) | ((0u & 0x1fu) << 0); if (_take) { goto L_0890763c; } }
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08907608u; sub_08b54f58(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08907610u; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x0890761cu; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[2]); if (_take) { goto L_0890762c; } }
    ctx.r[16] = 0u + uint32_t(1);
    ctx.r[17] = 0u + uint32_t(1);
L_0890762c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08907634u; sub_0892042c(ctx); }
    if (ctx.r[16] == 0u) { ctx.r[20] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_08907690; }
L_0890763c:;
    { /* nop */ ctx.r[31] = 0x08907644u; sub_08b54f58(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0890764cu; sub_0892042c(ctx); }
    { /* nop */ ctx.r[31] = 0x08907654u; sub_08b54f58(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-23356));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = 0xf0000000u; if (_take) { goto L_08907674; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08907678; } }
    ctx.r[2] = 0xf0000000u;
L_08907674:;
    ctx.r[5] = ctx.r[2] | 0x0005u;
L_08907678:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08907680u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[2]);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890768cu; sub_0892042c(ctx); }
    ctx.r[20] = g_mem->read32(ctx.r[18] + uint32_t(60));
L_08907690:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[17] = 0x08c90000u; if (_take) { goto L_08907768; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-24760));
    ctx.r[16] = 0x08c90000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-25336);
    ctx.r[2] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    { ctx.r[5] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x089076bcu; sub_08b4aaa8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-24760));
    ctx.r[12] = 0u + uint32_t(1);
    ctx.r[6] = 0x08c80000u;
    ctx.r[2] = ctx.r[4] << 6;
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(-24760), ctx.r[4]);
    ctx.r[10] = 0x08900000u;
    g_mem->write32(ctx.r[3] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[3] + uint32_t(68), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { bool _take = (ctx.r[2] != ctx.r[12]); ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(60)); if (_take) { goto L_08907738; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(18600));
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(26496);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    ctx.r[11] = ctx.r[18] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08907758; }
L_08907738:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(18600));
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(26496);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(236));
    ctx.r[11] = ctx.r[18] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[12]);
L_08907758:;
    { /* nop */ ctx.r[31] = 0x08907760u; sub_08896034(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232)); goto L_08907acc; }
L_08907768:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(264));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(68), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(60), 0u);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[18] + uint32_t(64), 0u); if (_take) { goto L_0890778c; } }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0890778cu; sub_0892c2b0(ctx); }
L_0890778c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(268));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_089077a4; }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(272)); ctx.r[31] = 0x089077a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(3);
L_089077a4:;
    { g_mem->write8(ctx.r[18] + uint32_t(260), uint8_t(ctx.r[2])); goto L_08907ac0; }
L_089077ac:;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(284)); goto L_089077e8; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(60)); ctx.r[31] = 0x089077bcu; sub_0890646c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(60)); ctx.r[31] = 0x089077c4u; sub_08920f94(ctx); }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write8(ctx.r[18] + uint32_t(260), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(68), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write8(ctx.r[18] + uint32_t(157), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[18] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(64), 0u); goto L_08907ac8; }
L_089077e8:;
    ctx.r[5] = 0x9b2c0000u;
    { ctx.r[5] = ctx.r[5] | 0xc8fcu; ctx.r[31] = 0x089077f4u; sub_088cd404(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(68));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[6] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08907830u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(68)); goto L_0890785c; }
    if (ctx.r[2] == 0u) { ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(68)); goto L_0890785c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08907858u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(68));
L_0890785c:;
    ctx.r[17] = ctx.r[29] + uint32_t(24);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[2] = ctx.r[8] << 5;
    ctx.r[8] = ctx.r[8] << 2;
    ctx.r[8] = ctx.r[8] + ctx.r[2];
    ctx.r[8] = ctx.r[16] + ctx.r[8];
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(6996);
    ctx.r[6] = ctx.r[6] + uint32_t(6952);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[29] + uint32_t(88); ctx.r[31] = 0x08907894u; sub_08b4a418(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(112); ctx.r[31] = 0x089078a4u; sub_08b47578(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = 0u + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[3]); ctx.r[31] = 0x089078b8u; sub_08b54f58(ctx); }
    ctx.r[6] = 0x18000000u;
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[8] = ctx.r[8] << 2;
    ctx.r[8] = ctx.r[8] + ctx.r[18];
    ctx.r[8] = ctx.r[8] + uint32_t(72);
    ctx.r[6] = ctx.r[6] | 0x0200u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x089078e0u; sub_08af9d08(ctx); }
    { /* nop */ ctx.r[31] = 0x089078e8u; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(152));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08907910u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08907928u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(264));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    g_mem->write32(ctx.r[2] + uint32_t(160), ctx.r[4]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(240), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(68), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(60), 0u);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[18] + uint32_t(64), 0u); if (_take) { goto L_08907970; } }
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08907970u; sub_0892c2b0(ctx); }
L_08907970:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(268));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_08907988; }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(272)); ctx.r[31] = 0x08907984u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(3);
L_08907988:;
    g_mem->write8(ctx.r[18] + uint32_t(260), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(11);
    { g_mem->write8(ctx.r[18] + uint32_t(157), uint8_t(ctx.r[2])); ctx.r[31] = 0x08907998u; sub_08b54f58(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232)); goto L_08907acc; }
L_089079a0:;
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(20); ctx.r[31] = 0x089079b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(21);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08907a10; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(276));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x089079dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(276));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x089079f4u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x089079fcu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08907a08u; sub_088d6ddc(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08907a28; }
L_08907a10:;
    { /* nop */ ctx.r[31] = 0x08907a18u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x08907a24u; sub_088d6e24(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08907a28:;
    ctx.r[2] = (ctx.r[3] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232)); if (_take) { goto L_08907acc; } }
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[5] << (ctx.r[3] & 31u);
    ctx.r[2] = ctx.r[3] & 0x0303u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(280)); goto L_08907a5c; }
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08907a6c; } }
    { ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(228)); goto L_08907ad0; }
L_08907a5c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(264));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    { g_mem->write8(ctx.r[2] + uint32_t(240), uint8_t(ctx.r[5])); goto L_08907a9c; }
L_08907a6c:;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232)); if (_take) { goto L_08907acc; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(276));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08907a8cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(280));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(264));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->write8(ctx.r[2] + uint32_t(240), uint8_t(0u));
L_08907a9c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08907aac; } }
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08907aacu; sub_0892c2b0(ctx); }
L_08907aac:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(268));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(11); goto L_08907ac4; }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(272)); ctx.r[31] = 0x08907ac0u; g_hle->dispatchCall(ctx, _tgt); }
L_08907ac0:;
    ctx.r[2] = 0u + uint32_t(11);
L_08907ac4:;
    g_mem->write8(ctx.r[18] + uint32_t(157), uint8_t(ctx.r[2]));
L_08907ac8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232));
L_08907acc:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(228));
L_08907ad0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_08907aec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08907b08u; sub_08b66688(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08907b18u; sub_08b66690(ctx); }
    { /* nop */ goto L_08907b44; }
L_08907b20:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08907b28u; sub_08907e24(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08907bd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08907bd8; }
    { ctx.r[2] = 0x08c00000u; goto L_08907b6c; }
L_08907b44:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08907b4cu; sub_08b66850(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08907b5cu; sub_08b66778(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08907b20; }
    { ctx.r[2] = 0x08c00000u; goto L_08907be4; }
L_08907b6c:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11588));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
L_08907b8c:;
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08907bbc; } }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11588));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]); goto L_08907bc4; }
L_08907bbc:;
    ctx.f[0] = ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
L_08907bc4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08907bd8:;
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); goto L_08907b44; }
L_08907be4:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11588));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    { ctx.f[1] = ctx.f[1] + ctx.f[0]; goto L_08907b8c; }
}

void sub_08907c08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]); ctx.r[31] = 0x08907c4cu; sub_08b66668(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08907c58u; sub_08b66898(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08907c60u; sub_08b629dc(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[20]);
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); goto L_08907c9c; }
L_08907c78:;
    { ctx.r[17] = ctx.r[17] ^ ctx.r[19]; ctx.r[31] = 0x08907c80u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08907c8cu; sub_088d6bb0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08907c9cu; sub_08b66acc(ctx); }
L_08907c9c:;
    ctx.r[2] = 0u - ctx.r[17];
    { bool _take = (ctx.r[17] != 0u); ctx.r[19] = ctx.r[17] & ctx.r[2]; if (_take) { goto L_08907c78; } }
    { ctx.r[2] = 0u - ctx.r[18]; goto L_08907cd4; }
L_08907cb0:;
    { ctx.r[18] = ctx.r[18] ^ ctx.r[17]; ctx.r[31] = 0x08907cb8u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08907cc4u; sub_088d6bb0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08907cd0u; sub_08907e00(ctx); }
    ctx.r[2] = 0u - ctx.r[18];
L_08907cd4:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[17] = ctx.r[18] & ctx.r[2]; if (_take) { goto L_08907cb0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08907d04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]); ctx.r[31] = 0x08907d48u; sub_08b66668(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08907d54u; sub_08b66898(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08907d5cu; sub_08b629dc(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[20]);
    { g_mem->write32(ctx.r[16] + uint32_t(28), 0u); goto L_08907d98; }
L_08907d74:;
    { ctx.r[17] = ctx.r[17] ^ ctx.r[19]; ctx.r[31] = 0x08907d7cu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08907d88u; sub_088d6bb0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08907d98u; sub_08b66acc(ctx); }
L_08907d98:;
    ctx.r[2] = 0u - ctx.r[17];
    { bool _take = (ctx.r[17] != 0u); ctx.r[19] = ctx.r[17] & ctx.r[2]; if (_take) { goto L_08907d74; } }
    { ctx.r[2] = 0u - ctx.r[18]; goto L_08907dd0; }
L_08907dac:;
    { ctx.r[18] = ctx.r[18] ^ ctx.r[17]; ctx.r[31] = 0x08907db4u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08907dc0u; sub_088d6bb0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08907dccu; sub_08907e00(ctx); }
    ctx.r[2] = 0u - ctx.r[18];
L_08907dd0:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[17] = ctx.r[18] & ctx.r[2]; if (_take) { goto L_08907dac; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08907e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08907e18u; sub_08b63eb8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08907e24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08907e90; } }
    { /* nop */ ctx.r[31] = 0x08907e50u; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08907e68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08907e98; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08907e88u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[29] + 0u;
L_08907e90:;
    { /* nop */ ctx.r[31] = 0x08907e98u; sub_08ae7620(ctx); }
L_08907e98:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = (0 < int32_t(ctx.r[2])) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08907eb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08907ee0; } }
    { /* nop */ ctx.r[31] = 0x08907ed8u; sub_08ae70bc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08907f24; }
L_08907ee0:;
    { /* nop */ ctx.r[31] = 0x08907ee8u; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08907f00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08907f20; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08907f20u; g_hle->dispatchCall(ctx, _tgt); }
L_08907f20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08907f24:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08907f30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08907f60; } }
    { /* nop */ ctx.r[31] = 0x08907f58u; sub_08ae70bc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08907fa4; }
L_08907f60:;
    { /* nop */ ctx.r[31] = 0x08907f68u; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08907f80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08907fa0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08907fa0u; g_hle->dispatchCall(ctx, _tgt); }
L_08907fa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08907fa4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08907fb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[0] * ctx.f[2]; if (_take) { goto L_08907ff4; } }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08907fecu; sub_08ae6f0c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08908038; }
L_08907ff4:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08907ffcu; sub_08b54f58(ctx); }
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08908014u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08908034; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08908034u; g_hle->dispatchCall(ctx, _tgt); }
L_08908034:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08908038:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08908048(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11592));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08908074u; sub_08b61230(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08908084u; sub_08b61dd0(ctx); }
    { /* nop */ goto L_089080b4; }
L_0890808c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_089080ac; } }
    ctx.f[0] = ctx.f[1];
L_089080ac:;
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
L_089080b4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089080bcu; sub_08b6215c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089080ccu; sub_08b62c84(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0890808c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089080dcu; sub_08907fb0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089080f0(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]); sub_08907fb0(ctx); return; }
}

void sub_089080f8(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]); sub_08907fb0(ctx); return; }
}

void sub_08908100(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11596));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]); ctx.r[31] = 0x08908134u; sub_08b62788(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(24); ctx.r[31] = 0x08908140u; sub_08b62ed0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08908148u; sub_08b627dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[3] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] != ctx.r[3]); g_mem->write32(ctx.r[16] + uint32_t(20), 0u); if (_take) { goto L_08908184; } }
    { /* nop */ ctx.r[31] = 0x08908168u; sub_088d2720(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08908170u; sub_08b54f58(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[5] = ctx.r[5] + uint32_t(7064);
    { ctx.r[6] = ctx.r[16] + uint32_t(20); ctx.r[31] = 0x08908184u; sub_08af9e68(ctx); }
L_08908184:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890818cu; sub_08907fb0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11600));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]); ctx.r[31] = 0x089081d0u; sub_08b62788(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(24); ctx.r[31] = 0x089081dcu; sub_08b62ed0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x089081e4u; sub_08b627dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[3] = 0u + uint32_t(8);
    { bool _take = (ctx.r[2] != ctx.r[3]); g_mem->write32(ctx.r[16] + uint32_t(20), 0u); if (_take) { goto L_08908220; } }
    { /* nop */ ctx.r[31] = 0x08908204u; sub_088d2720(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x0890820cu; sub_08b54f58(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[5] = ctx.r[5] + uint32_t(7064);
    { ctx.r[6] = ctx.r[16] + uint32_t(20); ctx.r[31] = 0x08908220u; sub_08af9e68(ctx); }
L_08908220:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08908228u; sub_08907fb0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08908238(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890824cu; sub_0892b208(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(10), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890827c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08908290u; sub_0892b208(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(10), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089082c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089082e4u; sub_0892b208(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[16] + uint32_t(10), uint8_t(ctx.r[18]));
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890831c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08908340u; sub_0892b208(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3720);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[16] + uint32_t(10), uint8_t(ctx.r[18]));
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08908378(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_08908398(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3720);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089083b8u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_089083dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08908428u; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3640);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xb9ea0000u;
    ctx.r[2] = ctx.r[2] | 0x6d99u;
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[20]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[21]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[22]);
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[17]);
    { bool _take = (ctx.r[19] == ctx.r[2]); g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[16]); if (_take) { goto L_0890846c; } }
    ctx.r[2] = 0x5fec0000u;
    ctx.r[2] = ctx.r[2] | 0x8e4eu;
    if (ctx.r[19] == ctx.r[2]) { g_mem->write32(ctx.r[18] + uint32_t(32), 0u); goto L_08908474; }
    { g_mem->write8(ctx.r[18] + uint32_t(11), uint8_t(0u)); goto L_08908478; }
L_0890846c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]);
L_08908474:;
    g_mem->write8(ctx.r[18] + uint32_t(11), uint8_t(0u));
L_08908478:;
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

void sub_089084a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x089084ecu; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3640);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xb9ea0000u;
    ctx.r[2] = ctx.r[2] | 0x6d99u;
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[20]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[21]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[22]);
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[17]);
    { bool _take = (ctx.r[19] == ctx.r[2]); g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[16]); if (_take) { goto L_08908530; } }
    ctx.r[2] = 0x5fec0000u;
    ctx.r[2] = ctx.r[2] | 0x8e4eu;
    if (ctx.r[19] == ctx.r[2]) { g_mem->write32(ctx.r[18] + uint32_t(32), 0u); goto L_08908538; }
    { g_mem->write8(ctx.r[18] + uint32_t(11), uint8_t(0u)); goto L_0890853c; }
L_08908530:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]);
L_08908538:;
    g_mem->write8(ctx.r[18] + uint32_t(11), uint8_t(0u));
L_0890853c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08908574(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08908584(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089085a4u; sub_08908378(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_089085b8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_089085cc; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] != ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12)); goto L_089085cc; }
L_089085cc:;
    ctx.r[2] = (ctx.r[5] < uint32_t(2)) ? 1u : 0u;
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_089085e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
L_089085e0:;
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]); return; }
}

void sub_089085e8(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { bool _take = (ctx.r[5] == 0u); ctx.f[2] = ctx.f[12]; if (_take) { goto L_08908608; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_089086f0; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(20)); goto L_08908678; }
L_08908608:;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11604));
    ctx.f[0] = std::fabs(ctx.f[12]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = 0x08c00000u; if (_take) { goto L_0890863c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(11608));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]); goto L_0890866c; }
L_0890863c:;
    ctx.f[0] = ctx.f[2] / ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(11608));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089086f0; } }
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[2]);
L_0890866c:;
    g_mem->write8(ctx.r[4] + uint32_t(9), uint8_t(ctx.r[2]));
    { g_mem->write8(ctx.r[4] + uint32_t(11), uint8_t(ctx.r[2])); goto L_089086e4; }
L_08908678:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11604));
    ctx.f[0] = std::fabs(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_0890869c; } }
    { g_mem->write32(ctx.r[3] + uint32_t(0), 0u); goto L_089086cc; }
L_0890869c:;
    ctx.f[0] = ctx.f[2] / ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_089086f0; } }
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
L_089086cc:;
    g_mem->write8(ctx.r[4] + uint32_t(9), uint8_t(ctx.r[5]));
    { g_mem->write8(ctx.r[4] + uint32_t(11), uint8_t(ctx.r[5])); goto L_089086e4; }
L_089086d8:;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    { ctx.r[5] = 0u + 0u; sub_0892b370(ctx); return; }
L_089086e4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089086d8; } }
L_089086f0:;
    { /* nop */ return; }
}

void sub_089086f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11612));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(36), 0u); return; }
}

void sub_0890872c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08908778u; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3560);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11616));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11620));
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[24]);
    { g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]); ctx.r[31] = 0x089087bcu; sub_089086f8(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089087e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08908834u; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3560);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11624));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11628));
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[24]);
    { g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]); ctx.r[31] = 0x08908878u; sub_089086f8(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3560);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_089088b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3560);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_089088c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3560);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089088e4u; sub_08908378(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_089088f8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    { g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]); return; }
}

void sub_08908910(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08908978; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08908978; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08908978; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_08908978; }
L_08908978:;
    { /* nop */ return; }
}

void sub_08908980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0890899cu; sub_08908910(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_089089b0; } }
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(ctx.r[3]));
    { g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(ctx.r[3])); goto L_08908a6c; }
L_089089b0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11636));
    ctx.r[2] = 0x08c00000u;
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(11640));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11632));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = ctx.f[0]; goto L_089089d8; }
L_089089d8:;
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[9] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = ctx.f[7] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[8];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[3] = ctx.f[3] * ctx.f[11];
    ctx.f[0] = ctx.f[0] / ctx.f[10];
    ctx.f[1] = ctx.f[1] / ctx.f[10];
    ctx.f[2] = ctx.f[2] * ctx.f[11];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[7] = ctx.f[7] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[0] = ctx.f[7] * ctx.f[20];
    ctx.f[1] = ctx.f[6] * ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[6]);
    ctx.f[9] = ctx.f[9] + ctx.f[0];
    ctx.f[8] = ctx.f[8] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[7]);
    ctx.f[2] = ctx.f[2] - ctx.f[9];
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[8]);
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[9]);
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[3]);
L_08908a6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08908a80(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(44)); if (_take) { goto L_08908aa4; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08908a9c; } }
    { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]); goto L_08908aa8; }
L_08908a9c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_08908aa4:;
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]);
L_08908aa8:;
    ctx.r[2] = (ctx.r[5] < uint32_t(2)) ? 1u : 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = ctx.f[1]; if (_take) { goto L_08908ac0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(56));
    ctx.f[0] = ctx.f[1] + ctx.f[0];
L_08908ac0:;
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]); return; }
}

void sub_08908ac8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08908b14u; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[23]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08908b74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08908bc0u; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3480);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[23]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08908c30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08908c40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3480);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08908c60u; sub_08908378(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08908c74(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08908cd4; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20)); goto L_08908d00; }
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08908d70; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.f[1] = ctx.f[12] / ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11644));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08908d70; } }
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[5]); return; }
L_08908cd4:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]); if (_take) { goto L_08908d70; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(36), 0u); return; }
L_08908d00:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[12] / ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08908d70; } }
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08908d58; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]); if (_take) { goto L_08908d60; } }
L_08908d58:;
    { g_mem->write32(ctx.r[4] + uint32_t(44), 0u); return; }
L_08908d60:;
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write8(ctx.r[4] + uint32_t(9), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(11), uint8_t(ctx.r[5]));
L_08908d70:;
    { /* nop */ return; }
}

void sub_08908d78(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08908d8c; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] != ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12)); goto L_08908d8c; }
L_08908d8c:;
    ctx.r[2] = (ctx.r[5] < uint32_t(2)) ? 1u : 0u;
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08908da0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
L_08908da0:;
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11648));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(20), 0u); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11652));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(20), 0u); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08908df0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
L_08908e2c:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(28));
    ctx.r[2] = (ctx.r[20] < uint32_t(2)) ? 1u : 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[23];
    ctx.f[21] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[0]); if (_take) { goto L_08908f58; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(20));
    ctx.f[22] = ctx.f[21];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[1]); if (_take) { goto L_08908e70; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(20));
L_08908e70:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08908e88; } }
    { bool _take = (ctx.r[20] == ctx.r[2]); /* nop */ if (_take) { goto L_08908e88; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(16));
L_08908e88:;
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x08908e90u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(11656));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[21] + ctx.f[0];
    { g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[0]); ctx.r[31] = 0x08908ee4u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.lo = ctx.r[2];
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[0] = ctx.f[22] + ctx.f[0];
    ctx.f[2] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[0]);
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(20));
    g_mem->write32(ctx.r[18] + uint32_t(24), 0u);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(28), ctx.f[1]);
L_08908f58:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(24); if (_take) { goto L_08908e2c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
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

void sub_08908f98(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08908fa0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[8] = 0u + uint32_t(2);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_08908fc4; } }
    ctx.r[2] = ctx.r[5] ^ 0x0003u;
    { bool _take = (ctx.r[5] == ctx.r[8]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08908fc4; } }
    ctx.r[3] = ctx.r[8] + 0u;
    if (ctx.r[2] != 0) { ctx.r[3] = 0u; }
L_08908fc4:;
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[2] = ctx.f[2] / ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[2] = ctx.f[2] / ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[1]); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3400);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08909044; } }
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_0890903c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0890903c; } }
L_08909044:;
    { /* nop */ sub_08908378(ctx); return; }
}

void sub_0890904c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3400);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08909070; } }
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_08909068:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08909068; } }
L_08909070:;
    { /* nop */ sub_08908378(ctx); return; }
}

void sub_08909078(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3400);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089090ac; } }
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_089090a4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_089090a4; } }
L_089090ac:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089090b4u; sub_08908378(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_089090c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[23]);
    { g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[22]); ctx.r[31] = 0x08909108u; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3400);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[16]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[21]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_0890912c:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0890912c; } }
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x0890913cu; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(11660));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[20] = ctx.f[20] * ctx.f[22];
    { ctx.f[20] = ctx.f[20] * ctx.f[1]; ctx.r[31] = 0x08909188u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[3] + uint32_t(11664));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[23]);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(88));
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(84));
    g_mem->write32(ctx.r[18] + uint32_t(44), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[5]);
    { g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x0890920cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[21] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[20] = ctx.f[20] * ctx.f[22];
    { ctx.f[20] = ctx.f[20] * ctx.f[1]; ctx.r[31] = 0x08909250u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[23]);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[20]);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(68), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[3]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(48), ctx.r[2]);
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(60));
    g_mem->write32(ctx.r[18] + uint32_t(68), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(64), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[2]);
    { ctx.f[20] = g_mem->readf32(ctx.r[7] + uint32_t(20)); ctx.r[31] = 0x089092d8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[21] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08909320u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[23]);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(76), ctx.r[3]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(72), ctx.r[2]);
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(80), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(84), ctx.r[2]);
    { ctx.f[20] = g_mem->readf32(ctx.r[7] + uint32_t(20)); ctx.r[31] = 0x089093a8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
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
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x089093e8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[23]);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[20]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(100), ctx.r[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(104), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(108), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(112), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(116), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); sub_08908df0(ctx); return; }
}

void sub_08909490(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[23]);
    { g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[22]); ctx.r[31] = 0x089094d0u; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3400);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[16]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[21]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_089094f4:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_089094f4; } }
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x08909504u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(11668));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[20] = ctx.f[20] * ctx.f[22];
    { ctx.f[20] = ctx.f[20] * ctx.f[1]; ctx.r[31] = 0x08909550u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[3] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[3] + uint32_t(11672));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[23]);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    g_mem->write32(ctx.r[29] + uint32_t(92), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(88));
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(84));
    g_mem->write32(ctx.r[18] + uint32_t(44), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[5]);
    { g_mem->write32(ctx.r[18] + uint32_t(36), ctx.r[2]); ctx.r[31] = 0x089095d4u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[21] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[20] = ctx.f[20] * ctx.f[22];
    { ctx.f[20] = ctx.f[20] * ctx.f[1]; ctx.r[31] = 0x08909618u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[23]);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[20]);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(68), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[3]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(48), ctx.r[2]);
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(60));
    g_mem->write32(ctx.r[18] + uint32_t(68), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(64), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[2]);
    { ctx.f[20] = g_mem->readf32(ctx.r[7] + uint32_t(20)); ctx.r[31] = 0x089096a0u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[21] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x089096e8u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[23]);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(76), ctx.r[3]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(72), ctx.r[2]);
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[18] + uint32_t(88), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(92), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(80), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(84), ctx.r[2]);
    { ctx.f[20] = g_mem->readf32(ctx.r[7] + uint32_t(20)); ctx.r[31] = 0x08909770u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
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
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x089097b0u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[23]);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[20]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[18] + uint32_t(96), ctx.r[2]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(100), ctx.r[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[18] + uint32_t(104), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(108), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(112), ctx.r[6]);
    g_mem->write32(ctx.r[18] + uint32_t(116), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); sub_08908df0(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08909868(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08909878(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3320);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08909898u; sub_08908378(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_089098ac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089098b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24724));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0890990c; } }
    { /* nop */ ctx.r[31] = 0x089098d8u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-24724), ctx.r[2]); ctx.r[31] = 0x089098e4u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24724));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08910000u;
    ctx.r[5] = ctx.r[5] + uint32_t(7072);
    ctx.r[6] = ctx.r[6] + uint32_t(7080);
    ctx.r[8] = ctx.r[8] + uint32_t(-26336);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890990cu; sub_0892c680(ctx); }
L_0890990c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24724));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08909920(PspCpuContext& ctx) {
    ctx.r[4] = 0x1f130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x140eu; ctx.r[31] = 0x08909934u; sub_0892b9a4(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(9), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08909948(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24724));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08909970; } }
    { /* nop */ ctx.r[31] = 0x0890996cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-24724), 0u);
L_08909970:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08909980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x089099ccu; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3320);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[16]);
    g_mem->writef32(ctx.r[18] + uint32_t(32), ctx.f[22]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[19]);
    { bool _take = (ctx.r[17] != 0u); g_mem->write32(ctx.r[18] + uint32_t(36), 0u); if (_take) { goto L_08909a00; } }
    ctx.f[0] = ctx.f[21] / ctx.f[22];
    ctx.f[1] = ctx.f[20] / ctx.f[22];
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[0]);
    { g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[1]); goto L_08909a4c; }
L_08909a00:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08909a2c; } }
    { ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(48))))); ctx.r[31] = 0x08909a18u; sub_088e6db0(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(48)))));
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08909a28u; sub_088e6e24(ctx); }
    ctx.f[21] = ctx.f[0];
L_08909a2c:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[22];
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[21] - ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[22];
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[0]);
L_08909a4c:;
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(28), ctx.f[0]);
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

void sub_08909aa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08909aecu; sub_089082c0(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3320);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[16]);
    g_mem->writef32(ctx.r[18] + uint32_t(32), ctx.f[22]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[19]);
    { bool _take = (ctx.r[17] != 0u); g_mem->write32(ctx.r[18] + uint32_t(36), 0u); if (_take) { goto L_08909b20; } }
    ctx.f[0] = ctx.f[21] / ctx.f[22];
    ctx.f[1] = ctx.f[20] / ctx.f[22];
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[0]);
    { g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[1]); goto L_08909b6c; }
L_08909b20:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08909b4c; } }
    { ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(48))))); ctx.r[31] = 0x08909b38u; sub_088e6db0(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(48)))));
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08909b48u; sub_088e6e24(ctx); }
    ctx.f[21] = ctx.f[0];
L_08909b4c:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[22];
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[21] - ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[22];
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[0]);
L_08909b6c:;
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(28), ctx.f[0]);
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

void sub_08909bc0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 2) ? 1u : 0u; if (_take) { goto L_08909c04; } }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(2); goto L_08909be4; }
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08909bfc; }
    { /* nop */ return; }
L_08909be4:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08909c24; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08909c6c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08909c48; }
L_08909bfc:;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8)); goto L_08909c14; }
L_08909c04:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
L_08909c14:;
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12)); goto L_08909c40; }
L_08909c24:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
L_08909c40:;
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]); return; }
L_08909c48:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
L_08909c6c:;
    { /* nop */ return; }
}

void sub_08909c74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); if (_take) { goto L_08909cdc; } }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    { ctx.f[12] = ctx.f[12] * ctx.f[20]; ctx.r[31] = 0x08909cbcu; sub_08b654a4(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = ctx.f[12] * ctx.f[20];
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b654b4(ctx); return; }
L_08909cdc:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08909cecu; sub_08b65478(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08909d08; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-22244)); ctx.r[31] = 0x08909d08u; sub_0892b360(ctx); }
L_08909d08:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(9), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08909d38(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08908378(ctx); return; }
}

void sub_08909d48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3240);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08909d68u; sub_08908378(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08909d7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[0] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08909e08; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11676));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_08909dd4; } }
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]); if (_take) { goto L_08909e08; } }
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[2]); goto L_08909e08; }
L_08909dd4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08909e08; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08909e00; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-22244)); ctx.r[31] = 0x08909e00u; sub_0892b360(ctx); }
L_08909e00:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
L_08909e08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08909e18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11680));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11684));
    ctx.f[20] = ctx.f[20] / ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08909e74u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08909e80u; sub_08b3f404(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.f[5] = ctx.f[0]; if (_take) { goto L_08909f00; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(2); goto L_08909ea8; }
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08909ec0; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08909ff8; }
L_08909ea8:;
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08909f48; } }
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08909ff8; } }
    { ctx.r[2] = 0x08c00000u; goto L_08909f8c; }
L_08909ec0:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(11688));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[21];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    { ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(40)); goto L_08909f40; }
L_08909f00:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(11688));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[21];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(44));
L_08909f40:;
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(48)); goto L_08909fcc; }
L_08909f48:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(11688));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[21];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    { ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(40)); goto L_08909fc8; }
L_08909f8c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(11688));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[21];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(44));
L_08909fc8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
L_08909fcc:;
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08909ff8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0890a018(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0890a138; } }
    { /* nop */ ctx.r[31] = 0x0890a03cu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-24716), ctx.r[2]); ctx.r[31] = 0x0890a048u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08910000u;
    ctx.r[5] = ctx.r[5] + uint32_t(7104);
    ctx.r[6] = ctx.r[6] + uint32_t(7116);
    ctx.r[8] = ctx.r[8] + uint32_t(-24244);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890a070u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08910000u;
    ctx.r[5] = ctx.r[5] + uint32_t(7140);
    ctx.r[6] = ctx.r[6] + uint32_t(7152);
    ctx.r[8] = ctx.r[8] + uint32_t(-24188);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890a098u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08910000u;
    ctx.r[5] = ctx.r[5] + uint32_t(7176);
    ctx.r[6] = ctx.r[6] + uint32_t(7188);
    ctx.r[8] = ctx.r[8] + uint32_t(-24116);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890a0c0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08910000u;
    ctx.r[5] = ctx.r[5] + uint32_t(7212);
    ctx.r[6] = ctx.r[6] + uint32_t(7224);
    ctx.r[8] = ctx.r[8] + uint32_t(-23964);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890a0e8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08910000u;
    ctx.r[5] = ctx.r[5] + uint32_t(7252);
    ctx.r[6] = ctx.r[6] + uint32_t(7264);
    ctx.r[8] = ctx.r[8] + uint32_t(-23348);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890a110u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08910000u;
    ctx.r[5] = ctx.r[5] + uint32_t(7292);
    ctx.r[6] = ctx.r[6] + uint32_t(7308);
    ctx.r[8] = ctx.r[8] + uint32_t(-24060);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890a138u; sub_0892c680(ctx); }
L_0890a138:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890a14c(PspCpuContext& ctx) {
    ctx.r[4] = 0x9fad0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x55d4u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0890a164u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890a170u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890a184(PspCpuContext& ctx) {
    ctx.r[4] = 0x9fad0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x55d4u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0890a1a0u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890a1b0u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890a1cc(PspCpuContext& ctx) {
    ctx.r[4] = 0x9fad0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x55d4u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0890a1e4u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890a1f0u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890a204(PspCpuContext& ctx) {
    ctx.r[4] = 0x9fad0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x55d4u; ctx.r[31] = 0x0890a218u; sub_0892b9a4(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(9), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890a22c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24716));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890a254; } }
    { /* nop */ ctx.r[31] = 0x0890a250u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-24716), 0u);
L_0890a254:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890a264(PspCpuContext& ctx) {
    ctx.r[4] = 0x9fad0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x55d4u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0890a27cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890a288u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0890a2b4; } }
    { /* nop */ ctx.r[31] = 0x0890a298u; sub_08b5506c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11692));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { ctx.f[0] = ctx.f[0] + ctx.f[1]; goto L_0890a2d8; }
L_0890a2b4:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890a2bcu; sub_08b55010(ctx); }
    ctx.r[3] = 0xdef10000u;
    ctx.r[3] = ctx.r[3] | 0x561eu;
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_0890a2d4; }
    { g_mem->write32(ctx.r[16] + uint32_t(32), 0u); goto L_0890a2dc; }
L_0890a2d4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
L_0890a2d8:;
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
L_0890a2dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890a2ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(7);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0890a338u; sub_089082c0(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3240);
    ctx.fcr31 = (ctx.f[21] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[16]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[20]);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[17]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[21]); if (_take) { goto L_0890a368; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11696));
L_0890a368:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[18] + uint32_t(56), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11700));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[22] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[18] + uint32_t(40), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(48), 0u);
    ctx.f[0] = ctx.f[23] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    g_mem->writef32(ctx.r[18] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    g_mem->writef32(ctx.r[18] + uint32_t(52), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890a3dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(7);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x0890a428u; sub_089082c0(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3240);
    ctx.fcr31 = (ctx.f[21] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[16]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(20), ctx.f[20]);
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[17]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[21]); if (_take) { goto L_0890a458; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11704));
L_0890a458:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[18] + uint32_t(56), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11708));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[22] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[18] + uint32_t(40), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[18] + uint32_t(48), 0u);
    ctx.f[0] = ctx.f[23] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    g_mem->writef32(ctx.r[18] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    g_mem->writef32(ctx.r[18] + uint32_t(52), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890a4cc(PspCpuContext& ctx) {
    ctx.r[4] = 0x9fad0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x55d4u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0890a4e4u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890a4f0u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0890a51c; } }
    { /* nop */ ctx.r[31] = 0x0890a500u; sub_08b5506c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11712));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { ctx.f[0] = ctx.f[0] + ctx.f[1]; goto L_0890a540; }
L_0890a51c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890a524u; sub_08b55010(ctx); }
    ctx.r[3] = 0xdef10000u;
    ctx.r[3] = ctx.r[3] | 0x561eu;
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_0890a53c; }
    { g_mem->write32(ctx.r[16] + uint32_t(36), 0u); goto L_0890a544; }
L_0890a53c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
L_0890a540:;
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]);
L_0890a544:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890a554(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] & 0x00ffu; sub_0890ade0(ctx); return; }
}

void sub_0890a55c(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(1); sub_0890a554(ctx); return; }
}

void sub_0890a564(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + 0u; sub_0890a554(ctx); return; }
}

void sub_0890a56c(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + 0u; sub_08b2fee0(ctx); return; }
}

void sub_0890a574(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + 0u; sub_08b2ff38(ctx); return; }
}

void sub_0890a57c(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(4); sub_08b2fee0(ctx); return; }
}

void sub_0890a584(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(4); sub_08b2ff38(ctx); return; }
}

void sub_0890a58c(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(5); sub_08b2fee0(ctx); return; }
}

void sub_0890a594(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(5); sub_08b2ff38(ctx); return; }
}

void sub_0890a59c(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(1); sub_08b2fee0(ctx); return; }
}

void sub_0890a5a4(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(1); sub_08b2ff38(ctx); return; }
}

void sub_0890a5ac(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(7); sub_08b2fee0(ctx); return; }
}

void sub_0890a5b4(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(7); sub_08b2ff38(ctx); return; }
}

void sub_0890a5bc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5c4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5cc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5d4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5e4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5ec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5f4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a5fc(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(10); sub_08b2fee0(ctx); return; }
}

void sub_0890a604(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(10); sub_08b2ff38(ctx); return; }
}

void sub_0890a60c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a614(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890a61c(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(9); sub_08b2fee0(ctx); return; }
}

void sub_0890a624(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(9); sub_08b2ff38(ctx); return; }
}

void sub_0890a62c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(9752));
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-24704));
    ctx.r[2] = 0x08c30000u;
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(9748)); sub_08b310a4(ctx); return; }
}

void sub_0890a648(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(9744));
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(9740));
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-24708));
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-24712));
    { ctx.r[4] = 0u + 0u; sub_08b31234(ctx); return; }
}

void sub_0890a670(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(9736)); sub_08b30994(ctx); return; }
}

void sub_0890a67c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(9732)); sub_08b310e0(ctx); return; }
}

void sub_0890a688(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(9728)); sub_08b31104(ctx); return; }
}

void sub_0890a694(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(9760));
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(9764));
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(9768));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] << 8;
    ctx.r[3] = ctx.r[3] << 16;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(-24652));
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(-24656));
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[4] = 0xff000000u;
    { ctx.r[4] = ctx.r[3] | ctx.r[4]; sub_08b30fd8(ctx); return; }
}

void sub_0890a6d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0890a720u; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x0890a734u; sub_08b47578(ctx); }
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    { g_mem->write32(ctx.r[16] + uint32_t(-24676), ctx.r[17]); ctx.r[31] = 0x0890a74cu; sub_08b47578(ctx); }
    ctx.r[4] = 0u + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24676));
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24684), ctx.r[3]); ctx.r[31] = 0x0890a764u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x0890a778u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(16);
    { g_mem->write32(ctx.r[17] + uint32_t(-24680), ctx.r[16]); ctx.r[31] = 0x0890a78cu; sub_08b47578(ctx); }
    ctx.r[16] = 0x00010000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-24680));
    ctx.r[17] = ctx.r[16] | 0x19e0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(260);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24692), ctx.r[3]); ctx.r[31] = 0x0890a7b0u; sub_08b47578(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11716);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23188);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[12] = ctx.r[16] | 0x19f4u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23172);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[13] = ctx.r[16] | 0x1a08u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23156);
    g_mem->write32(ctx.r[13] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[14] = ctx.r[16] | 0x1a1cu;
    ctx.r[2] = ctx.r[2] + uint32_t(-23140);
    g_mem->write32(ctx.r[14] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[15] = ctx.r[16] | 0x1a30u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23124);
    g_mem->write32(ctx.r[15] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[3] = ctx.r[16] | 0x1a94u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23044);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[11] = ctx.r[16] | 0x1a44u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23108);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[7] = ctx.r[16] | 0x1a58u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23092);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[8] = ctx.r[16] | 0x1a6cu;
    ctx.r[2] = ctx.r[2] + uint32_t(-23076);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[10] = ctx.r[16] | 0x1a80u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23060);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[9] = ctx.r[16] | 0x1aa8u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23204);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23180);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23164);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23148);
    g_mem->write32(ctx.r[13] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23132);
    g_mem->write32(ctx.r[14] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23116);
    g_mem->write32(ctx.r[15] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[18] = ctx.r[16] | 0x1abcu;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23036);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23100);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(6);
    ctx.r[19] = ctx.r[16] | 0x1ad0u;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23084);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[7] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23068);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23052);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23196);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(11);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[21]);
    ctx.r[6] = 0u + uint32_t(96);
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[22]);
    g_mem->write32(ctx.r[13] + uint32_t(0), ctx.r[23]);
    g_mem->write32(ctx.r[14] + uint32_t(0), ctx.r[30]);
    g_mem->write32(ctx.r[15] + uint32_t(0), ctx.r[20]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[7]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[21]);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23028);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23012);
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23020);
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23004);
    { g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0890a97cu; sub_08b47578(ctx); }
    ctx.r[2] = 0x08910000u;
    ctx.r[7] = 0x00010000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22996);
    ctx.r[7] = ctx.r[7] | 0x1b80u;
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[3] = ctx.r[16] | 0x1b90u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22968);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[4] = ctx.r[16] | 0x1ba0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22928);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[5] = ctx.r[16] | 0x1bb0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22916);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[6] = ctx.r[16] | 0x1bd0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22904);
    ctx.r[16] = ctx.r[16] | 0x1bc0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08910000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22892);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[22]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[23]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[30]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[20]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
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

void sub_0890aa2c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890aa34(PspCpuContext& ctx) {
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x1b80u;
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_0890aa64; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-24692));
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[4]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(-24692), ctx.r[4]);
    g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(ctx.r[2]));
L_0890aa64:;
    { /* nop */ return; }
}

void sub_0890aa6c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x19e0u;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_0890aaa4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-24684));
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[4]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(-24684), ctx.r[4]);
    g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(ctx.r[2]));
L_0890aaa4:;
    { /* nop */ return; }
}

void sub_0890aaac(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0x00010000u;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6630)));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_0890aacc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890aae0u; sub_0890aa6c(ctx); }
    ctx.r[2] = ctx.r[16] << 4;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = 0x00010000u;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(6630), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890ab0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890ab20u; sub_0890aa6c(ctx); }
    ctx.r[2] = ctx.r[16] << 4;
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = 0x00010000u;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    g_mem->write8(ctx.r[16] + uint32_t(6630), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890ab48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24676));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24684), ctx.r[3]); goto L_0890abbc; }
L_0890ab6c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(4)));
    if (ctx.r[2] == ctx.r[4]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24684)); goto L_0890ab9c; }
    g_mem->write8(ctx.r[3] + uint32_t(4), uint8_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24684));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890ab98u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24684));
L_0890ab9c:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(-24688), ctx.r[2]);
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24684));
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-24688));
    g_mem->write32(ctx.r[16] + uint32_t(-24684), ctx.r[2]);
L_0890abbc:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24684));
    if (ctx.r[3] != 0u) { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6))); goto L_0890ab6c; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24676));
    g_mem->write32(ctx.r[16] + uint32_t(-24684), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24680));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24692), ctx.r[3]); goto L_0890ac20; }
L_0890abf4:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890abfcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24692));
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(-24696), ctx.r[2]);
    g_mem->write8(ctx.r[3] + uint32_t(4), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24692));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-24696));
    g_mem->write32(ctx.r[16] + uint32_t(-24692), ctx.r[2]);
L_0890ac20:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24692));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8)); goto L_0890abf4; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24680));
    g_mem->write32(ctx.r[16] + uint32_t(-24692), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890ac50(PspCpuContext& ctx) {
    { ctx.r[2] = 0x00080000u; return; }
}

void sub_0890ac58(PspCpuContext& ctx) {
    ctx.r[2] = 0x00030000u;
    { ctx.r[2] = ctx.r[2] | 0x3000u; return; }
}

void sub_0890ac64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[5] = 0x00010000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(9776));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(4096);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = 0u + 0u; if (_take) { goto L_0890acc0; } }
    { /* nop */ ctx.r[31] = 0x0890ac90u; sub_08b2ec00(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(9776));
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-24568);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0890acacu; sub_08b2f0c0(ctx); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x0890acb4u; sub_08b2ee68(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(9776));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(9776), ctx.r[2]);
L_0890acc0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(9776)); return; }
}

void sub_0890acdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0890acecu; sub_08b2f8f0(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(9776));
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-24568);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x0890ad10u; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0890ad1cu; sub_08b2fc18(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b2fc18(ctx); return; }
    { /* nop */ return; }
}

void sub_0890ad38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0890ad4cu; sub_0890aa2c(ctx); }
    { /* nop */ ctx.r[31] = 0x0890ad54u; sub_0890d030(ctx); }
    { /* nop */ ctx.r[31] = 0x0890ad5cu; sub_0890cd3c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24616));
    { ctx.r[16] = ctx.r[16] + uint32_t(-24616); ctx.r[31] = 0x0890ad68u; sub_08920f94(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0890ad70u; sub_08920f94(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24624), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b2f878(ctx); return; }
}

void sub_0890ad88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-24648)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0890ada0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24644));
L_0890ada0:;
    { /* nop */ sub_08b307f4(ctx); return; }
}

void sub_0890ada8(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-24644));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0890adcc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-24648)));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[3] + uint32_t(-24644), ctx.r[4]); if (_take) { goto L_0890adcc; } }
    { /* nop */ sub_0890ad88(ctx); return; }
L_0890adcc:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c30000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(9772), ctx.f[12]); return; }
}

void sub_0890ade0(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(-24648)));
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    { bool _take = (ctx.r[2] == ctx.r[4]); /* nop */ if (_take) { goto L_0890adfc; } }
    { g_mem->write8(ctx.r[3] + uint32_t(-24648), uint8_t(ctx.r[4])); sub_0890ad88(ctx); return; }
L_0890adfc:;
    { /* nop */ return; }
}

void sub_0890ae04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9732), ctx.r[4]);
    { ctx.r[4] = 0u + uint32_t(3); sub_0890aa34(ctx); return; }
}

void sub_0890ae14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9736), ctx.r[4]);
    { ctx.r[4] = 0u + uint32_t(2); sub_0890aa34(ctx); return; }
}

void sub_0890ae24(PspCpuContext& ctx) {
    ctx.r[2] = 0u - ctx.r[4];
    ctx.r[7] = ctx.r[2] + uint32_t(11);
    ctx.r[2] = (ctx.r[4] < uint32_t(11)) ? 1u : 0u;
    ctx.r[3] = 0x08c30000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08c90000u; if (_take) { goto L_0890ae4c; } }
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[3] + uint32_t(9744), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(-24708), ctx.r[7]); goto L_0890ae54; }
L_0890ae4c:;
    g_mem->write32(ctx.r[3] + uint32_t(9744), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(-24708), 0u);
L_0890ae54:;
    ctx.r[2] = 0u - ctx.r[5];
    ctx.r[3] = (ctx.r[5] < uint32_t(11)) ? 1u : 0u;
    ctx.r[6] = 0x08c30000u;
    ctx.r[7] = 0x08c90000u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[2] + uint32_t(11); if (_take) { goto L_0890ae7c; } }
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[6] + uint32_t(9740), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(-24712), ctx.r[4]); goto L_0890ae84; }
L_0890ae7c:;
    g_mem->write32(ctx.r[6] + uint32_t(9740), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(-24712), 0u);
L_0890ae84:;
    { ctx.r[4] = 0u + uint32_t(1); sub_0890aa34(ctx); return; }
}

void sub_0890ae8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11732));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11728));
    ctx.r[2] = 0x08c30000u;
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->write32(ctx.r[2] + uint32_t(9752), ctx.r[4]); if (_take) { goto L_0890aec0; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890aed4; }
L_0890aec0:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890aed4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24704), ctx.r[3]); sub_0890aa34(ctx); return; }
}

void sub_0890aee4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24604), ctx.r[4]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24608), 0u); return; }
}

void sub_0890aef8(PspCpuContext& ctx) {
    ctx.r[2] = (ctx.r[4] < uint32_t(10)) ? 1u : 0u;
    ctx.f[1] = ctx.f[12];
    { bool _take = (ctx.r[2] == 0u); ctx.f[2] = ctx.f[13]; if (_take) { goto L_0890af1c; } }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9744), ctx.r[4]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24708), 0u); goto L_0890af88; }
L_0890af1c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11740));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11736));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[12]; goto L_0890af4c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_0890af5c; }
L_0890af4c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_0890af5c:;
    ctx.r[3] = ctx.r[4] << 16;
    ctx.r[2] = ctx.r[4] << 24;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[3] + uint32_t(9744), ctx.r[4]);
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-24708), ctx.r[2]);
L_0890af88:;
    ctx.r[2] = (ctx.r[5] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0890afa8; } }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9740), ctx.r[5]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24712), 0u); goto L_0890b010; }
L_0890afa8:;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(11740));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11736));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[13] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[13]; goto L_0890afd4; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_0890afe4; }
L_0890afd4:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_0890afe4:;
    ctx.r[3] = ctx.r[4] << 16;
    ctx.r[2] = ctx.r[4] << 24;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[3] + uint32_t(9740), ctx.r[4]);
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-24712), ctx.r[2]);
L_0890b010:;
    { ctx.r[4] = 0u + uint32_t(1); sub_0890aa34(ctx); return; }
    ctx.r[2] = (ctx.r[4] < uint32_t(10)) ? 1u : 0u;
    ctx.f[1] = ctx.f[12];
    { bool _take = (ctx.r[2] == 0u); ctx.f[2] = ctx.f[13]; if (_take) { goto L_0890b03c; } }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9744), ctx.r[4]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24708), 0u); goto L_0890b0a8; }
L_0890b03c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11748));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11744));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[12]; goto L_0890b06c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_0890b07c; }
L_0890b06c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_0890b07c:;
    ctx.r[3] = ctx.r[4] << 16;
    ctx.r[2] = ctx.r[4] << 24;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[3] + uint32_t(9744), ctx.r[4]);
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-24708), ctx.r[2]);
L_0890b0a8:;
    ctx.r[2] = (ctx.r[5] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0890b0c8; } }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9740), ctx.r[5]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24712), 0u); goto L_0890b130; }
L_0890b0c8:;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(11748));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11744));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[13] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[13]; goto L_0890b0f4; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_0890b104; }
L_0890b0f4:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_0890b104:;
    ctx.r[3] = ctx.r[4] << 16;
    ctx.r[2] = ctx.r[4] << 24;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[3] + uint32_t(9740), ctx.r[4]);
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-24712), ctx.r[2]);
L_0890b130:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(9744));
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(9740));
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-24708));
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-24712));
    { ctx.r[4] = 0u + 0u; sub_08b31234(ctx); return; }
    ctx.r[2] = 0u - ctx.r[4];
    ctx.r[7] = ctx.r[2] + uint32_t(11);
    ctx.r[2] = (ctx.r[4] < uint32_t(11)) ? 1u : 0u;
    ctx.r[3] = 0x08c30000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08c90000u; if (_take) { goto L_0890b180; } }
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[3] + uint32_t(9744), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(-24708), ctx.r[7]); goto L_0890b188; }
L_0890b180:;
    g_mem->write32(ctx.r[3] + uint32_t(9744), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(-24708), 0u);
L_0890b188:;
    ctx.r[2] = 0u - ctx.r[5];
    ctx.r[3] = (ctx.r[5] < uint32_t(11)) ? 1u : 0u;
    ctx.r[6] = 0x08c30000u;
    ctx.r[7] = 0x08c90000u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[2] + uint32_t(11); if (_take) { goto L_0890b1b0; } }
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[6] + uint32_t(9740), ctx.r[2]);
    { g_mem->write32(ctx.r[7] + uint32_t(-24712), ctx.r[4]); goto L_0890b1b8; }
L_0890b1b0:;
    g_mem->write32(ctx.r[6] + uint32_t(9740), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(-24712), 0u);
L_0890b1b8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(9744));
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(9740));
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-24708));
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-24712));
    { ctx.r[4] = 0u + 0u; sub_08b31234(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890b1f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890b200(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11756));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11752));
    ctx.f[4] = ctx.f[12];
    ctx.f[3] = ctx.f[13];
    ctx.f[0] = ctx.f[15] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[2] = ctx.f[14]; if (_take) { goto L_0890b238; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890b24c; }
L_0890b238:;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890b24c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(11756));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11752));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[14] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[3] << 24; if (_take) { goto L_0890b27c; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890b290; }
L_0890b27c:;
    ctx.f[0] = ctx.f[0] - ctx.f[14];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890b290:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(11756));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11752));
    ctx.r[2] = ctx.r[3] << 16;
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.fcr31 = (ctx.f[13] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_0890b2c4; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890b2d8; }
L_0890b2c4:;
    ctx.f[0] = ctx.f[0] - ctx.f[13];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890b2d8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11756));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11752));
    ctx.r[2] = ctx.r[3] << 8;
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_0890b30c; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890b320; }
L_0890b30c:;
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890b320:;
    { ctx.r[4] = ctx.r[4] + ctx.r[3]; sub_08b306c8(ctx); return; }
}

void sub_0890b328(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11764));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11760));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_0890b358; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_0890b368; }
L_0890b358:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_0890b368:;
    { /* nop */ sub_08b306ec(ctx); return; }
    { /* nop */ return; }
}

void sub_0890b378(PspCpuContext& ctx) {
L_0890b378:;
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    { ctx.r[7] = ctx.r[7] & 0x00ffu; sub_08b6110c(ctx); return; }
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[6] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    { ctx.r[7] = 0u + uint32_t(255); goto L_0890b378; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(2)))));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { ctx.r[7] = 0u + uint32_t(255); goto L_0890b378; }
}

void sub_0890b3b8(PspCpuContext& ctx) {
L_0890b3b8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11768));
    ctx.f[15] = ctx.f[15] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[15]); ctx.f[15] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[12]); ctx.f[12] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[13]); ctx.f[13] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[14]); ctx.f[14] = u32_to_f32(uint32_t(t)); }
    ctx.r[7] = f32_to_u32(ctx.f[15]);
    ctx.r[4] = f32_to_u32(ctx.f[12]);
    ctx.r[5] = f32_to_u32(ctx.f[13]);
    { ctx.r[6] = f32_to_u32(ctx.f[14]); sub_0890b378(ctx); return; }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(11772)); goto L_0890b3b8; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(11776));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    { ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(4)); goto L_0890b3b8; }
}

void sub_0890b418(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    { ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(11780)); sub_0890b3b8(ctx); return; }
}

void sub_0890b424(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(11784));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    { ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(4)); sub_0890b3b8(ctx); return; }
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[4] = uint32_t(int32_t(int16_t(ctx.r[4] & 0xFFFFu)));
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[5] & 0xFFFFu)));
    ctx.r[6] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(4)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(2)))));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    ctx.r[6] = ctx.r[6] & 0xffffu;
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    { ctx.r[7] = 0u + uint32_t(255); sub_0890b378(ctx); return; }
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[6] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    { ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu))); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(3)))));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(1)))));
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(2))))); sub_0890b378(ctx); return; }
    { /* nop */ sub_0890b3b8(ctx); return; }
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    { ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(8)); sub_0890b3b8(ctx); return; }
}

void sub_0890b548(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11788));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[3]); ctx.f[3] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[4]); ctx.f[4] = u32_to_f32(uint32_t(t)); }
    ctx.r[7] = f32_to_u32(ctx.f[1]);
    ctx.r[4] = f32_to_u32(ctx.f[2]);
    ctx.r[5] = f32_to_u32(ctx.f[3]);
    { ctx.r[6] = f32_to_u32(ctx.f[4]); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(8))); sub_08b6110c(ctx); return; }
    ctx.r[4] = uint32_t(int32_t(int16_t(ctx.r[4] & 0xFFFFu)));
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[5] & 0xFFFFu)));
    ctx.r[6] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { ctx.r[7] = uint32_t(int32_t(int16_t(ctx.r[7] & 0xFFFFu))); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(6)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(2)))));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    { ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(4))))); sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(3)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(2))); sub_08b6110c(ctx); return; }
    { /* nop */ sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8)); sub_0890b378(ctx); return; }
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    ctx.r[6] = ctx.r[6] & 0xffffu;
    { ctx.r[7] = ctx.r[7] & 0xffffu; sub_0890b378(ctx); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4))); sub_0890b378(ctx); return; }
}

void sub_0890b63c(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[3] = 0u + uint32_t(255);
    ctx.r[2] = 0u | 0xff00u;
    if (ctx.r[4] != 0) { ctx.r[3] = 0u; }
    if (ctx.r[5] != 0) { ctx.r[2] = 0u; }
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[2] = 0x00ff0000u;
    if (ctx.r[6] != 0) { ctx.r[2] = 0u; }
    ctx.r[7] = ctx.r[7] & 0x00ffu;
    ctx.r[4] = 0xff000000u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    if (ctx.r[7] != 0) { ctx.r[4] = 0u; }
    { ctx.r[4] = ctx.r[3] | ctx.r[4]; sub_08b31128(ctx); return; }
    { /* nop */ return; }
}

void sub_0890b684(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24636), ctx.r[7]); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890b6a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_0890b704; }
L_0890b6d4:;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-24556));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0890b6e8u; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890b704; } }
    { /* nop */ ctx.r[31] = 0x0890b6f8u; sub_08921044(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-24556));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0890b704u; sub_0891d3ec(ctx); }
L_0890b704:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[20])) ? 1u : 0u;
    ctx.r[19] = 0x08c90000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0890b6d4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890b734(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[3] + uint32_t(9728), ctx.r[2]); sub_0890aa34(ctx); return; }
}

void sub_0890b750(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890b760(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(2915);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2916); if (_take) { goto L_0890b77c; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0890b784; } }
    { g_mem->writef32(ctx.r[2] + uint32_t(-24656), ctx.f[12]); goto L_0890b784; }
L_0890b77c:;
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24652), ctx.f[12]);
L_0890b784:;
    { ctx.r[4] = 0u + uint32_t(5); sub_0890aa34(ctx); return; }
}

void sub_0890b78c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11796));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11792));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_0890b7c0; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890b7d0; }
L_0890b7c0:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890b7d0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11796));
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9768), ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11792));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_0890b810; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890b820; }
L_0890b810:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890b820:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11796));
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9764), ctx.r[3]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11792));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_0890b860; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890b870; }
L_0890b860:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890b870:;
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(5);
    { g_mem->write32(ctx.r[2] + uint32_t(9760), ctx.r[3]); sub_0890aa34(ctx); return; }
}

void sub_0890b884(PspCpuContext& ctx) {
    { ctx.r[4] = 0u + uint32_t(5); sub_0890aa34(ctx); return; }
}

void sub_0890b88c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { g_mem->write32(ctx.r[2] + uint32_t(9784), ctx.r[4]); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890b8a8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(3009);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0890b8d0; } }
    ctx.r[2] = 0u + uint32_t(3358);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2885); if (_take) { goto L_0890b8dc; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0890b8e4; } }
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(9784)); goto L_0890b8d4; }
L_0890b8d0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(9752));
L_0890b8d4:;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]); return; }
L_0890b8dc:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_0890b8e4:;
    { /* nop */ return; }
    ctx.r[2] = 0u + uint32_t(7937);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0890b93c; } }
    ctx.r[2] = (ctx.r[4] < uint32_t(7938)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(7938); if (_take) { goto L_0890b918; } }
    ctx.r[2] = 0u + uint32_t(7936);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_0890b950; } }
    { ctx.r[2] = 0x08c30000u; goto L_0890b934; }
L_0890b918:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0890b944; } }
    ctx.r[2] = 0u + uint32_t(7939);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_0890b950; } }
    { ctx.r[2] = 0x08c30000u; goto L_0890b94c; }
L_0890b934:;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(9792)); return; }
L_0890b93c:;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(9796)); return; }
L_0890b944:;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(9800)); return; }
L_0890b94c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(9804));
L_0890b950:;
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890b9a0(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890b9b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890b9c4u; sub_0890ab48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890b9ccu; sub_0890aaac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890b9dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24556)); ctx.r[31] = 0x0890b9f4u; sub_0891d2ac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890ba34(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890ba3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9772));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11800));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[12]); ctx.f[12] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[12]); sub_0890ada8(ctx); return; }
    { /* nop */ return; }
}

void sub_0890ba68(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890ba78(PspCpuContext& ctx) {
    { /* nop */ return; }
    { ctx.r[2] = 0u + 0u; return; }
    { /* nop */ return; }
}

void sub_0890ba90(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890bac0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24632), ctx.r[7]); return; }
}

void sub_0890bacc(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890baec(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(10241);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = (ctx.r[5] < uint32_t(10242)) ? 1u : 0u; if (_take) { goto L_0890bb54; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(10242); if (_take) { goto L_0890bb14; } }
    ctx.r[2] = 0u + uint32_t(10240);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0890bb78; } }
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24560)); goto L_0890bb6c; }
L_0890bb14:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(10243); if (_take) { goto L_0890bb2c; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0890bb78; } }
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24560)); goto L_0890bb44; }
L_0890bb2c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24560));
    ctx.r[2] = ctx.r[6] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { g_mem->write8(ctx.r[3] + uint32_t(12), uint8_t(ctx.r[2])); return; }
L_0890bb44:;
    ctx.r[2] = ctx.r[6] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { g_mem->write8(ctx.r[3] + uint32_t(13), uint8_t(ctx.r[2])); return; }
L_0890bb54:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24560));
    ctx.r[2] = ctx.r[6] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { g_mem->write8(ctx.r[3] + uint32_t(14), uint8_t(ctx.r[2])); return; }
L_0890bb6c:;
    ctx.r[2] = ctx.r[6] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write8(ctx.r[3] + uint32_t(15), uint8_t(ctx.r[2]));
L_0890bb78:;
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890bb98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24628), ctx.r[7]); return; }
}

void sub_0890bba4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890bbac(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_0890bbb4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890bbbc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890bbc4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(-24572), ctx.f[12]); return; }
}

void sub_0890bbd0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890bbd8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-24588);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(-24588), ctx.f[12]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[13]); return; }
}

void sub_0890bbf0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890bbf8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(9780), ctx.f[12]); return; }
}

void sub_0890bc04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(9780)); return; }
}

void sub_0890bc10(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24592), ctx.r[4]); return; }
}

void sub_0890bc20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24592)); return; }
}

void sub_0890bc2c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890bc34(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[3] = ctx.r[5] + uint32_t(-4608);
    ctx.r[2] = (ctx.r[3] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[6] + 0u; if (_take) { goto L_0890c060; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(19808);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0890bc68u: goto L_0890bc68; case 0x0890bc78u: goto L_0890bc78; case 0x0890bc88u: goto L_0890bc88; case 0x0890bc98u: goto L_0890bc98; case 0x0890bcc0u: goto L_0890bcc0; case 0x0890bdf4u: goto L_0890bdf4; case 0x0890bf2cu: goto L_0890bf2c; case 0x0890c060u: goto L_0890c060; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0890bc68:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(-24660), ctx.f[0]); return; }
L_0890bc78:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(-24664), ctx.f[0]); return; }
L_0890bc88:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(-24668), ctx.f[0]); return; }
L_0890bc98:;
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + uint32_t(-5); if (_take) { goto L_0890bcb8; } }
    { /* nop */ sub_08b66c38(ctx); return; }
L_0890bcb8:;
    { /* nop */ sub_08b66cc0(ctx); return; }
L_0890bcc0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + uint32_t(-5); if (_take) { goto L_0890bcf4; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[6] = f32_to_u32(ctx.f[0]); goto L_0890bd08; }
L_0890bcf4:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.r[6] = ctx.r[6] | ctx.r[2];
L_0890bd08:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_0890bd3c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890bd4c; }
L_0890bd3c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890bd4c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[3] << 8;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = ctx.r[6] | ctx.r[2]; if (_take) { goto L_0890bd84; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890bd98; }
L_0890bd84:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890bd98:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = ctx.r[3] << 16;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[6] | ctx.r[2]; if (_take) { goto L_0890bdd0; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_0890bde4; }
L_0890bdd0:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[5] = ctx.r[5] | ctx.r[2];
L_0890bde4:;
    ctx.r[6] = ctx.r[5] << 24;
    ctx.r[6] = ctx.r[3] | ctx.r[6];
    { ctx.r[5] = 0u + uint32_t(2); goto L_0890bf24; }
L_0890bdf4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + uint32_t(-5); if (_take) { goto L_0890be28; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[6] = f32_to_u32(ctx.f[0]); goto L_0890be3c; }
L_0890be28:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.r[6] = ctx.r[6] | ctx.r[2];
L_0890be3c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_0890be70; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890be80; }
L_0890be70:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890be80:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[3] << 8;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = ctx.r[6] | ctx.r[2]; if (_take) { goto L_0890beb8; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890becc; }
L_0890beb8:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890becc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = ctx.r[3] << 16;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[6] | ctx.r[2]; if (_take) { goto L_0890bf04; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_0890bf18; }
L_0890bf04:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[5] = ctx.r[5] | ctx.r[2];
L_0890bf18:;
    ctx.r[6] = ctx.r[5] << 24;
    ctx.r[6] = ctx.r[3] | ctx.r[6];
    ctx.r[5] = 0u + uint32_t(4);
L_0890bf24:;
    { /* nop */ sub_08b30b50(ctx); return; }
L_0890bf2c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[4] + uint32_t(-5); if (_take) { goto L_0890bf60; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[6] = f32_to_u32(ctx.f[0]); goto L_0890bf74; }
L_0890bf60:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.r[6] = ctx.r[6] | ctx.r[2];
L_0890bf74:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_0890bfa8; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890bfb8; }
L_0890bfa8:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890bfb8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[3] << 8;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = ctx.r[6] | ctx.r[2]; if (_take) { goto L_0890bff0; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0890c004; }
L_0890bff0:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0890c004:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11808));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11804));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = ctx.r[3] << 16;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[6] | ctx.r[2]; if (_take) { goto L_0890c03c; } }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[5] = f32_to_u32(ctx.f[0]); goto L_0890c050; }
L_0890c03c:;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[5] = ctx.r[5] | ctx.r[2];
L_0890c050:;
    ctx.r[6] = ctx.r[5] << 24;
    ctx.r[6] = ctx.r[3] | ctx.r[6];
    { ctx.r[5] = 0u + uint32_t(1); goto L_0890bf24; }
L_0890c060:;
    { /* nop */ return; }
}

void sub_0890c068(PspCpuContext& ctx) {
    ctx.f[1] = u32_to_f32(ctx.r[5]);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0890c08cu; sub_08b5cb34(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
}

void sub_0890c0a0(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890c0b8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890c0c0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890c0c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890c0d8u; sub_0890aaac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0890c0f0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24560));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890cf18(ctx); return; }
L_0890c0f0:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890c0f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x19b0u;
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[12]); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890c174(PspCpuContext& ctx) {
L_0890c174:;
    ctx.r[2] = 0u + uint32_t(3010);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3377); if (_take) { goto L_0890c198; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2816); if (_take) { goto L_0890c214; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = 0x00010000u; if (_take) { goto L_0890c220; } }
    { ctx.r[3] = ctx.r[3] | 0x19a0u; goto L_0890c1b8; }
L_0890c198:;
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24704));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11812));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); return; }
L_0890c1b8:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11812));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(2)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(3)));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]); return; }
L_0890c214:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11816));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_0890c220:;
    { /* nop */ return; }
    { /* nop */ goto L_0890c174; }
}

void sub_0890c230(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[17] = ctx.r[17] + uint32_t(-24616);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(-24620));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x00010000u;
    ctx.r[5] = ctx.r[16] | 0x19b0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[4] = ctx.r[6] + ctx.r[2]; ctx.r[31] = 0x0890c298u; sub_08b5cc24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(-24620));
    ctx.r[16] = ctx.r[16] | 0x19a0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[3] << 5;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890c2c8u; sub_08b5cc30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-24620));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[0]);
    ctx.r[4] = 0x08c90000u;
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-24608));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(-24620));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(-24608), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[20] + uint32_t(-24620), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890c340(PspCpuContext& ctx) {
L_0890c340:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[17] = ctx.r[17] + uint32_t(-24616);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-24620));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = ctx.r[3] << 5;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x00010000u;
    ctx.r[3] = ctx.r[3] << 3;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[14];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[16] | 0x19b0u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[5] + ctx.r[4];
    { ctx.r[16] = ctx.r[16] | 0x19a0u; ctx.r[31] = 0x0890c3bcu; sub_08b5cc24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-24620));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890c3e8u; sub_08b5cc30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-24620));
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[20]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[21]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[22]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-24608));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-24620));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(-24608), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(-24620), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    { ctx.f[14] = u32_to_f32(0u); goto L_0890c340; }
}

void sub_0890c46c(PspCpuContext& ctx) {
    { ctx.f[14] = u32_to_f32(0u); sub_0890c340(ctx); return; }
}

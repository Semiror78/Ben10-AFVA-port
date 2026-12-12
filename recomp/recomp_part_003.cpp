#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08844aac(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08844ac4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4)); sub_0884e644(ctx); return; }
L_08844ac4:;
    { /* nop */ return; }
}

void sub_08844acc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08844af4u; sub_0884c8bc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32464);
    ctx.r[17] = ctx.r[16] + uint32_t(52);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = ctx.r[16] + uint32_t(224);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08844b10u; sub_08846e64(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08844b18u; sub_0884d3c4(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(352); ctx.r[31] = 0x08844b20u; sub_08855814(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[19] & 0x00ffu; ctx.r[31] = 0x08844b2cu; sub_08b585b0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08844b38u; sub_0884d3cc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(344), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(348), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08843c58(ctx); return; }
}

void sub_08844b60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08844b88u; sub_0884c8bc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32464);
    ctx.r[17] = ctx.r[16] + uint32_t(52);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = ctx.r[16] + uint32_t(224);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08844ba4u; sub_08846e64(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08844bacu; sub_0884d3c4(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(352); ctx.r[31] = 0x08844bb4u; sub_08855814(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[19] & 0x00ffu; ctx.r[31] = 0x08844bc0u; sub_08b585b0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08844bccu; sub_0884d3cc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(344), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(348), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08843c58(ctx); return; }
}

void sub_08844bf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08844c08u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08844c10u; sub_0881e728(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08844c18u; sub_08b5875c(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(1092), 0u);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08844c24u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08844c2cu; sub_08830d7c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08844c40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[19] + uint32_t(116), ctx.r[5]); ctx.r[31] = 0x08844c6cu; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08844c94; } }
    { /* nop */ ctx.r[31] = 0x08844c7cu; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08844c88u; sub_08b587c8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08844c94u; sub_08b55230(ctx); }
L_08844c94:;
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[4] = ctx.r[17] + uint32_t(352);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08844ca8u; sub_08855670(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(116));
    ctx.r[5] = ctx.r[17] + uint32_t(112);
    ctx.r[4] = ctx.r[17] + uint32_t(224);
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(44));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(48));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[10] | ctx.r[6];
    ctx.r[7] = ctx.r[9] | ctx.r[7];
    ctx.r[8] = ctx.r[3] | ctx.r[8];
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0884dda8(ctx); return; }
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[5]);
    { ctx.r[4] = ctx.r[4] + uint32_t(188); sub_0885026c(ctx); return; }
}

void sub_08844d04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(1092));
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08844d2cu; sub_08850ea8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08844d68; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08844d44u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088509dc(ctx); return; }
L_08844d68:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6884));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08844d88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(344));
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08844dbc; } }
    { /* nop */ ctx.r[31] = 0x08844dacu; sub_08b58858(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08844db8u; sub_0883b938(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(344), 0u);
L_08844dbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08844dd0(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08844decu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08844dfc; } }
    { /* nop */ ctx.r[31] = 0x08844dfcu; sub_08844d88(ctx); }
L_08844dfc:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08844e10(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08844e30u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08844e4c; } }
    { /* nop */ ctx.r[31] = 0x08844e44u; sub_08844d88(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08844e4cu; sub_08847d70(ctx); }
L_08844e4c:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08844e64(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x08844e7cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08844ebc; } }
    { /* nop */ ctx.r[31] = 0x08844e90u; sub_08b54ff0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08844ea8; } }
    { /* nop */ ctx.r[31] = 0x08844ea4u; sub_08b55084(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08844ea8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b58884(ctx); return; }
L_08844ebc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08844ecc(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x08844ee4u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08844f24; } }
    { /* nop */ ctx.r[31] = 0x08844ef8u; sub_08b54ff0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08844f10; } }
    { /* nop */ ctx.r[31] = 0x08844f0cu; sub_08b55084(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08844f10:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b588e4(ctx); return; }
L_08844f24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08844f34(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08844f50u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08844f70; } }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(88)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] & 0x0180u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_08844f70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08844f80(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x08844f98u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0884500c; } }
    { /* nop */ ctx.r[31] = 0x08844facu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08844fd0; } }
    { /* nop */ ctx.r[31] = 0x08844fbcu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6888));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[16] + uint32_t(108), ctx.f[0]); goto L_0884500c; }
L_08844fd0:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08844fd8u; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845000; } }
    { /* nop */ ctx.r[31] = 0x08844fe8u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + uint32_t(108); ctx.r[31] = 0x08844ff8u; sub_0892ba60(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08845010; }
L_08845000:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30652); ctx.r[31] = 0x0884500cu; sub_08929e1c(ctx); }
L_0884500c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08845010:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884501c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08845040u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088450f4; } }
    { ctx.r[17] = 0x08c00000u; ctx.r[31] = 0x08845054u; sub_08b58944(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6892));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08845088; } }
    { /* nop */ ctx.r[31] = 0x08845074u; sub_08b58944(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6896));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(6900)); goto L_088450d4; }
L_08845088:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08845090u; sub_08b58944(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6904));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088450c8; } }
    { /* nop */ ctx.r[31] = 0x088450b0u; sub_08b58944(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6896));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(6900));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { ctx.f[12] = ctx.f[0] * ctx.f[2]; goto L_088450d8; }
L_088450c8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088450d0u; sub_08b58944(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(6900));
L_088450d4:;
    ctx.f[12] = ctx.f[0] * ctx.f[1];
L_088450d8:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_088450f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884510c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x08845124u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845154; } }
    { /* nop */ ctx.r[31] = 0x08845138u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(112);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892ba60(ctx); return; }
L_08845154:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08845164(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08845188u; sub_0892b9a4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08845208; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088451a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088451b0u; sub_08b5894c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    { ctx.f[12] = std::sqrt(ctx.f[12]); sub_08b55110(ctx); return; }
L_08845208:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08845220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + uint32_t(188);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6908));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(188), 0u);
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(136)); ctx.r[31] = 0x0884526cu; sub_08b5894c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[22] = g_mem->readf32(ctx.r[17] + uint32_t(140));
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x08845280u; sub_08b5894c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(144));
    { ctx.f[22] = ctx.f[22] * ctx.f[0]; ctx.r[31] = 0x08845294u; sub_08b5894c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = ctx.f[20] + ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[21];
    g_mem->writef32(ctx.r[17] + uint32_t(148), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088452c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[16] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088452f8u; sub_08b5879c(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[6] = ctx.r[16] + uint32_t(188); if (_take) { goto L_08845334; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0885026c(ctx); return; }
L_08845334:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6912));
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(136)); ctx.r[31] = 0x08845350u; sub_08b5894c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[22] = g_mem->readf32(ctx.r[17] + uint32_t(140));
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x08845364u; sub_08b5894c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(144));
    { ctx.f[22] = ctx.f[22] * ctx.f[0]; ctx.r[31] = 0x08845378u; sub_08b5894c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = ctx.f[20] + ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[21];
    g_mem->writef32(ctx.r[17] + uint32_t(148), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088453ac(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x088453c4u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088453fc; } }
    { /* nop */ ctx.r[31] = 0x088453d8u; sub_08b55054(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[16] + uint32_t(52); if (_take) { goto L_088453f0; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(36)));
    { ctx.r[2] = ctx.r[2] | 0x0040u; goto L_088453f8; }
L_088453f0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
L_088453f8:;
    g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(ctx.r[2]));
L_088453fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884540c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x08845434u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08845538; } }
    { /* nop */ ctx.r[31] = 0x08845448u; sub_08b58944(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08845454u; sub_08b5875c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6916));
    ctx.f[20] = std::fabs(ctx.f[20]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088454ec; } }
    { /* nop */ ctx.r[31] = 0x08845480u; sub_08b58944(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0884548cu; sub_08b5875c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088454b0; } }
    { ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(6920)); goto L_088454b8; }
L_088454b0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(6924));
L_088454b8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088454c0u; sub_08b58944(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088454ccu; sub_08b5875c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6928));
    ctx.f[20] = std::fabs(ctx.f[20]);
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    { ctx.f[20] = ctx.f[21] * ctx.f[20]; goto L_08845508; }
L_088454ec:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088454f4u; sub_08b58944(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08845500u; sub_08b5875c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
L_08845508:;
    ctx.f[20] = std::fabs(ctx.f[20]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6932));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.f[12] = ctx.f[20] * ctx.f[0];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b55110(ctx); return; }
L_08845538:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08845554(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08845578u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08845670; } }
    { /* nop */ ctx.r[31] = 0x0884558cu; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08845650; } }
    { ctx.r[17] = 0x08c00000u; ctx.r[31] = 0x0884559cu; sub_08b5875c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6936));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088455d8; } }
    { /* nop */ ctx.r[31] = 0x088455c0u; sub_08b5875c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6940));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(6944)); goto L_08845630; }
L_088455d8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088455e0u; sub_08b5875c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(6948));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08845620; } }
    { /* nop */ ctx.r[31] = 0x08845604u; sub_08b5875c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6940));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(6944));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { ctx.f[12] = ctx.f[1] * ctx.f[2]; goto L_08845634; }
L_08845620:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08845628u; sub_08b5875c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(6944));
L_08845630:;
    ctx.f[12] = ctx.f[1] * ctx.f[0];
L_08845634:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_08845650:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-30688);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_08845670:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08845688(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x088456a8u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088456b4u; sub_0882b6dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340));
    ctx.r[2] = ctx.r[2] & 0x0800u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088456d4; } }
    { /* nop */ ctx.r[31] = 0x088456ccu; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088456d4u; sub_088269d4(ctx); }
L_088456d4:;
    { ctx.r[4] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x088456dcu; sub_08b585dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088456ec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(340));
    ctx.r[2] = ctx.r[2] & 0x0018u;
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_088456fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(340));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(348));
    { ctx.r[5] = ctx.r[5] & 0x0002u; ctx.r[31] = 0x0884571cu; sub_088681d4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(348), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08845730(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0884574cu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0884576c; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(340));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] & 0x0020u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_0884576c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884577c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088457a4u; sub_0892b9a4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088457e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088457c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(184));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088457d0u; sub_08b5509c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x088457e8u; sub_088439bc(ctx); }
L_088457e8:;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08845808(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08845828u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884589c; } }
    { /* nop */ ctx.r[31] = 0x0884583cu; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08845880; } }
    { /* nop */ ctx.r[31] = 0x0884584cu; sub_08b5875c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08845858u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08845864u; sub_0881ed8c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_08845880:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-30688);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_0884589c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088458b0(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088458ccu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845940; } }
    { /* nop */ ctx.r[31] = 0x088458e0u; sub_08b58570(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845900; } }
    { /* nop */ ctx.r[31] = 0x088458f0u; sub_08b564cc(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088458f8u; sub_088a73b8(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_0884590c; }
L_08845900:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08845908u; sub_08b5509c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_0884590c:;
    { ctx.r[16] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x08845914u; sub_08929c7c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08845924u; sub_08b58614(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b58634(ctx); return; }
L_08845940:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08845954(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08845970u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088459e4; } }
    { /* nop */ ctx.r[31] = 0x08845984u; sub_08b58570(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088459a4; } }
    { /* nop */ ctx.r[31] = 0x08845994u; sub_08b564cc(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884599cu; sub_088a73b8(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_088459b0; }
L_088459a4:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088459acu; sub_08b5509c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_088459b0:;
    { ctx.r[16] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x088459b8u; sub_08929c7c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088459c8u; sub_08b585f8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b58634(ctx); return; }
L_088459e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088459f8(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08845a1cu; sub_0892b9a4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845a50; } }
    { /* nop */ ctx.r[31] = 0x08845a30u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08845a3cu; sub_08b5509c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(352); ctx.r[31] = 0x08845a50u; sub_08855670(ctx); }
L_08845a50:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08845a6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x09510000u;
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08845aa0u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08845b34; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08845ad0; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08845abcu; sub_08b54ff0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[20] = 0u + 0u; goto L_08845ad0; }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08845accu; sub_08b55084(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
L_08845ad0:;
    ctx.r[2] = (int32_t(ctx.r[16]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08845af8; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08845ae4u; sub_08b54fd0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[19] = 0u + 0u; goto L_08845af8; }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08845af4u; sub_08b55054(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_08845af8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08845b08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(184));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08845b18u; sub_08b5509c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { ctx.r[9] = ctx.r[19] + 0u; ctx.r[31] = 0x08845b34u; sub_088437ac(ctx); }
L_08845b34:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08845b5c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08845b84u; sub_0892b9a4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08845c20; } }
    { /* nop */ ctx.r[31] = 0x08845b98u; sub_08b5875c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845c10; } }
    { /* nop */ ctx.r[31] = 0x08845bacu; sub_08b5580c(ctx); }
    ctx.r[18] = ctx.r[29] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845c04; } }
    { /* nop */ ctx.r[31] = 0x08845bc0u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08845bd0u; sub_0892ba60(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08845be4u; sub_0882a77c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(40); ctx.r[31] = 0x08845bf0u; sub_088452c8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(64));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08845bfcu; sub_0884c9c8(ctx); }
    { /* nop */ goto L_08845c20; }
L_08845c04:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30604); goto L_08845c18; }
L_08845c10:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-30688);
L_08845c18:;
    { /* nop */ ctx.r[31] = 0x08845c20u; sub_08929e1c(ctx); }
L_08845c20:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08845c28u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08845c44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08845c84; } }
    { /* nop */ ctx.r[31] = 0x08845c70u; sub_08b5875c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08845c84u; sub_0882a77c(ctx); }
L_08845c84:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08845c8cu; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08845c98u; sub_0882287c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0800u;
    g_mem->write32(ctx.r[16] + uint32_t(340), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b5875c(ctx); return; }
}

void sub_08845cc0(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08845cdcu; sub_0892b9a4(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08845cf4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(340));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[3] + uint32_t(340), ctx.r[2]);
L_08845cf4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08845d04(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    { if (ctx.r[3] == 0) { ctx.r[2] = 0u; } return; }
}

void sub_08845d14(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08845d30u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08845d58; } }
    { /* nop */ ctx.r[31] = 0x08845d40u; sub_08b58954(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_08845d58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08845d68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08845da4u; sub_08b5875c(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.r[21] = ctx.r[2] + uint32_t(40);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08845dc8; } }
    { /* nop */ ctx.r[31] = 0x08845dc8u; sub_0882a77c(ctx); }
L_08845dc8:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08845dd0u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08845ddcu; sub_0882287c(ctx); }
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[18] + uint32_t(64); ctx.r[31] = 0x08845de8u; sub_08850fac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + uint32_t(188); if (_take) { goto L_08845df8; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12)); ctx.r[31] = 0x08845df8u; sub_0885026c(ctx); }
L_08845df8:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08845e04u; sub_0884c9c8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08845e10u; sub_08b587d8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(68));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08845e1cu; sub_08b587d0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(68)); if (_take) { goto L_08845e38; } }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[19] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6952));
    g_mem->writef32(ctx.r[19] + uint32_t(48), ctx.f[0]);
L_08845e38:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(340));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    ctx.r[2] = (ctx.r[2] & ~0x800u) | ((0u & 0x1u) << 11);
    g_mem->write32(ctx.r[18] + uint32_t(340), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08845e70(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x91e5u; ctx.r[31] = 0x08845e88u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08845eb4; } }
    { /* nop */ ctx.r[31] = 0x08845e9cu; sub_08b55054(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b58968(ctx); return; }
L_08845eb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08845ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[16] + uint32_t(344), ctx.r[5]); ctx.r[31] = 0x08845ee8u; sub_0892b610(ctx); }
    ctx.r[5] = 0x09510000u;
    ctx.r[5] = ctx.r[5] | 0x91e5u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08845ef8u; sub_089292b0(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08845f04u; sub_08b58858(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08845f10u; sub_089292b0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08845f18u; sub_08b58858(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08845f24u; sub_0892b610(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b58074(ctx); return; }
}

void sub_08845f48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[18] = ctx.r[6] + 0u; ctx.r[31] = 0x08845f74u; sub_0892b84c(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08845f88; } }
    { /* nop */ ctx.r[31] = 0x08845f88u; sub_08b588e4(ctx); }
L_08845f88:;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08845f9c; } }
    { /* nop */ ctx.r[31] = 0x08845f9cu; sub_08b58884(ctx); }
L_08845f9c:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08845fe0; } }
    { /* nop */ ctx.r[31] = 0x08845facu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08845fb8u; sub_08b5566c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892c2b0(ctx); return; }
L_08845fe0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08845ffc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08846020u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[17] + uint32_t(52); if (_take) { goto L_08846044; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846038u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08846040u; sub_08843370(ctx); }
    ctx.r[18] = ctx.r[17] + uint32_t(52);
L_08846044:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(128));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08846084; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884605cu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08846068u; sub_08b5566c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(128));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08846078u; sub_0892c2b0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(128)); ctx.r[31] = 0x08846080u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(128), 0u);
L_08846084:;
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846090u; sub_08b58884(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884609cu; sub_08b587f8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088460a4u; sub_08844d88(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088460acu; sub_0892b610(ctx); }
    ctx.r[5] = 0x23a70000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xe974u; ctx.r[31] = 0x088460bcu; sub_089292b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08840000u; if (_take) { goto L_088460d4; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = ctx.r[5] + uint32_t(19116);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088460d4u; sub_08929a38(ctx); }
L_088460d4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088460dcu; sub_0892b6a8(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088460e8u; sub_08b58884(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(352); ctx.r[31] = 0x088460f0u; sub_088556e4(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(224); ctx.r[31] = 0x088460f8u; sub_0884dcdc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(348));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0884610c; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884610cu; sub_088456fc(ctx); }
L_0884610c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846114u; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08846124; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846124u; sub_08844bf4(ctx); }
L_08846124:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0884612cu; sub_08846e7c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08843c58(ctx); return; }
}

void sub_08846148(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08846168u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088461d0; } }
    { /* nop */ ctx.r[31] = 0x0884617cu; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088461b4; } }
    { /* nop */ ctx.r[31] = 0x0884618cu; sub_08b5875c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[2] + uint32_t(40); ctx.r[31] = 0x08846198u; sub_0892bbe0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_088461b4:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-30688);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_088461d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088461e4(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08846204u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08846268; } }
    { /* nop */ ctx.r[31] = 0x08846218u; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0884624c; } }
    { /* nop */ ctx.r[31] = 0x08846228u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08846230u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_0884624c:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-30688);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_08846268:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884627c(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08846298u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + uint32_t(112); if (_take) { goto L_088462c0; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(108)); ctx.r[31] = 0x088462a8u; sub_0892bbe0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_088462c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088462d0(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088462f0u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08846348; } }
    { /* nop */ ctx.r[31] = 0x08846304u; sub_08b5875c(ctx); }
    ctx.r[4] = 0x08bf0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(-30688); if (_take) { goto L_08846340; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08846348; } }
    { /* nop */ ctx.r[31] = 0x08846328u; sub_08b5875c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08846334u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { g_mem->writef32(ctx.r[16] + uint32_t(1096), ctx.f[0]); goto L_08846348; }
L_08846340:;
    { /* nop */ ctx.r[31] = 0x08846348u; sub_08929e1c(ctx); }
L_08846348:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08846360(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[17] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08846394u; sub_0881e718(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(6956));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(1104), ctx.f[20]);
    { g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[16]); ctx.r[31] = 0x088463acu; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40)); ctx.r[31] = 0x088463b8u; sub_0881e6e8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088463c0u; sub_08b5875c(ctx); }
    ctx.r[3] = 0x08840000u;
    ctx.r[3] = ctx.r[3] + uint32_t(19716);
    g_mem->write32(ctx.r[2] + uint32_t(448), ctx.r[3]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088463d4u; sub_08b5875c(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(1092), ctx.r[17]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088463e0u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088463ecu; sub_08b58590(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088463f4u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08846400u; sub_08b585a0(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(224); ctx.r[31] = 0x08846408u; sub_0884d67c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(68)); if (_take) { goto L_08846428; } }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[18] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6960));
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[0]);
L_08846428:;
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_08846444; } }
    { /* nop */ ctx.r[31] = 0x08846438u; sub_08b5875c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08846454; }
L_08846444:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884644cu; sub_08b5875c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
L_08846454:;
    { /* nop */ ctx.r[31] = 0x0884645cu; sub_0881ebfc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[17] + uint32_t(340), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08846488(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088464bcu; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[17] + uint32_t(52); if (_take) { goto L_08846858; } }
    g_mem->write32(ctx.r[20] + uint32_t(112), ctx.r[16]);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->writef32(ctx.r[20] + uint32_t(108), ctx.f[21]); ctx.r[31] = 0x088464d4u; sub_08b587c0(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(516), 0u); goto L_088464e8; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(516));
    ctx.f[0] = ctx.f[0] + ctx.f[21];
    g_mem->writef32(ctx.r[17] + uint32_t(516), ctx.f[0]);
L_088464e8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088464f0u; sub_08b5875c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(340));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340)); goto L_088465f4; }
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[20] + uint32_t(136); if (_take) { goto L_0884656c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_08846570; }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(520));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(536));
    ctx.r[6] = 0u + uint32_t(167);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08846538u; sub_08843c30(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_08846570; }
    g_mem->write32(ctx.r[17] + uint32_t(536), ctx.r[16]);
    ctx.r[4] = ctx.r[18] + uint32_t(40);
    { ctx.r[5] = ctx.r[20] + uint32_t(12); ctx.r[31] = 0x08846550u; sub_08850fac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12)); if (_take) { goto L_08846564; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08846560u; sub_0885026c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(12));
L_08846564:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884656cu; sub_0884c9c8(ctx); }
L_0884656c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
L_08846570:;
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(40)); goto L_088465b0; }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(520));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(528));
    ctx.r[6] = 0u + uint32_t(4000);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08846594u; sub_08843c30(ctx); }
    if (ctx.r[2] == 0u) { ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(40)); goto L_088465b0; }
    g_mem->write32(ctx.r[17] + uint32_t(528), ctx.r[16]);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088465acu; sub_0882a40c(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(40));
L_088465b0:;
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6964));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[4];
    { ctx.f[12] = ctx.f[0] + ctx.f[12]; ctx.r[31] = 0x088465f0u; sub_088224ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
L_088465f4:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08846690; } }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846608u; sub_0881e6c8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(512));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[20] = ctx.f[0]; if (_take) { goto L_08846638; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = ctx.f[21] / ctx.f[0];
    ctx.f[0] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_08846660; }
L_08846638:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08846670; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = ctx.f[21] / ctx.f[0];
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_08846660:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[12] = ctx.f[0]; goto L_08846688; }
    { /* nop */ goto L_08846688; }
L_08846670:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846678u; sub_0881ebfc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write32(ctx.r[17] + uint32_t(340), ctx.r[2]);
L_08846688:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846690u; sub_0881ebfc(ctx); }
L_08846690:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846698u; sub_08b5875c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(11);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08846758; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088466b0u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088466b8u; sub_08b589f8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088466dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    g_mem->write32(ctx.r[17] + uint32_t(512), 0u);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[17] + uint32_t(340), ctx.r[2]); ctx.r[31] = 0x088466d4u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088466dcu; sub_08b58a08(ctx); }
L_088466dc:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088466e4u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088466ecu; sub_0881df60(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08846758; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(340));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] | 0x0002u; if (_take) { goto L_08846758; } }
    g_mem->write32(ctx.r[17] + uint32_t(340), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(224); ctx.r[31] = 0x08846710u; sub_08b585dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    g_mem->write32(ctx.r[17] + uint32_t(512), 0u);
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[17] + uint32_t(340), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(124));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08846750; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846734u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08846740u; sub_08b5566c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(124));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08846750u; sub_0892c2b0(ctx); }
L_08846750:;
    { ctx.r[4] = ctx.r[17] + uint32_t(352); ctx.r[31] = 0x08846758u; sub_088556e4(ctx); }
L_08846758:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846760u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08846768u; sub_08b58a20(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08846858; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(338)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_0884685c; } }
    { ctx.r[4] = ctx.r[17] + uint32_t(224); ctx.r[31] = 0x08846784u; sub_0884dff8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    ctx.r[16] = ctx.r[2] & 0x0004u;
    if (ctx.r[16] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(36))); goto L_088467b0; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(520));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(532));
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(524)); ctx.r[31] = 0x088467a4u; sub_08843c30(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = 0x08c30000u; goto L_088467e0; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(36)));
L_088467b0:;
    ctx.r[2] = ctx.r[2] & 0x0018u;
    if (ctx.r[2] != 0u) { ctx.r[16] = 0x08c30000u; goto L_088467e0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(520));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(352);
    { g_mem->write32(ctx.r[17] + uint32_t(532), ctx.r[2]); ctx.r[31] = 0x088467d0u; sub_08b58708(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(340));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[17] + uint32_t(340), ctx.r[2]);
    ctx.r[16] = 0x08c30000u;
L_088467e0:;
    ctx.r[4] = ctx.r[17] + uint32_t(352);
    { g_mem->write32(ctx.r[16] + uint32_t(26048), ctx.r[17]); ctx.r[31] = 0x088467ecu; sub_0885593c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26048), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0884683c; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846808u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08846814u; sub_08b5875c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(108));
    ctx.f[14] = g_mem->readf32(ctx.r[20] + uint32_t(48));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.f[13] = g_mem->readf32(ctx.r[20] + uint32_t(52));
    { ctx.f[14] = ctx.f[0] * ctx.f[14]; ctx.r[31] = 0x0884682cu; sub_08857e3c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08846850; }
L_0884683c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846844u; sub_08b5875c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(52));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
L_08846850:;
    { /* nop */ ctx.r[31] = 0x08846858u; sub_08821e6c(ctx); }
L_08846858:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_0884685c:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08846884(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0x09510000u;
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088468acu; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088469dc; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088468bcu; sub_08b5875c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088468d4; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088468ccu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088468e8; } }
L_088468d4:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30544); ctx.r[31] = 0x088468e0u; sub_08929e1c(ctx); }
    { ctx.r[19] = 0u + 0u; goto L_08846918; }
L_088468e8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088468f0u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088468f8u; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08846918; } }
    { /* nop */ ctx.r[31] = 0x08846908u; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-30480);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08846918u; sub_08929e1c(ctx); }
L_08846918:;
    ctx.r[2] = (int32_t(ctx.r[18]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08846950; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0884692cu; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_08846944; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0884693cu; sub_08b55054(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08846950; }
L_08846944:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30352); ctx.r[31] = 0x0884694cu; sub_08929e1c(ctx); }
    ctx.r[16] = 0u + 0u;
L_08846950:;
    ctx.r[2] = (int32_t(ctx.r[18]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08846988; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08846964u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_0884697c; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08846974u; sub_08b55054(ctx); }
    { ctx.r[7] = ctx.r[2] + 0u; goto L_08846988; }
L_0884697c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30268); ctx.r[31] = 0x08846984u; sub_08929e1c(ctx); }
    ctx.r[7] = 0u + 0u;
L_08846988:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + uint32_t(1); ctx.r[31] = 0x088469a4u; sub_08826ad0(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088469dc; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088469b8u; sub_08b55054(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b55210(ctx); return; }
L_088469dc:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088469f4(PspCpuContext& ctx) {
    ctx.r[4] = 0x09510000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = ctx.r[4] | 0x91e5u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]); ctx.r[31] = 0x08846a30u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08846d68; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08846a40u; sub_08b5582c(ctx); }
    ctx.r[5] = 0x5e230000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7e06u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08846a54u; sub_089292b0(ctx); }
    ctx.r[5] = 0xb43f0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x283fu;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08846a68u; sub_089292b0(ctx); }
    ctx.r[5] = 0x34dc0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xd176u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08846a7cu; sub_089292b0(ctx); }
    ctx.r[5] = 0xf23f0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x5e29u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x08846a90u; sub_089292b0(ctx); }
    ctx.r[5] = 0x510b0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xe2dfu;
    { ctx.r[22] = ctx.r[2] + 0u; ctx.r[31] = 0x08846aa4u; sub_089292b0(ctx); }
    ctx.r[5] = 0x81c40000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x2366u;
    { ctx.r[23] = ctx.r[2] + 0u; ctx.r[31] = 0x08846ab8u; sub_089292b0(ctx); }
    ctx.r[5] = 0x333d0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x6bd4u;
    { ctx.r[30] = ctx.r[2] + 0u; ctx.r[31] = 0x08846accu; sub_089292b0(ctx); }
    ctx.r[5] = 0xbdc20000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xd907u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08846ae0u; sub_089292b0(ctx); }
    ctx.r[5] = 0x62a60000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xdc27u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08846af4u; sub_089292b0(ctx); }
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08846b2c; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08846b2c; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08bf0000u; goto L_08846b24; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846b1cu; sub_08b58860(ctx); }
    { /* nop */ goto L_08846b2c; }
L_08846b24:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30172); ctx.r[31] = 0x08846b2cu; sub_08929e1c(ctx); }
L_08846b2c:;
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_08846bc8; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(-1); if (_take) { goto L_08846bc8; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    { ctx.r[17] = ctx.r[18] + uint32_t(224); ctx.r[31] = 0x08846b4cu; sub_088cd404(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(168), ctx.r[2]);
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + uint32_t(352);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08846b68u; sub_08855670(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08846b80u; sub_08b585e4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08846b98u; sub_08b585e4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08846bb0u; sub_08b585e4(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08846bbcu; sub_08b58634(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08846bc8u; sub_08b58650(ctx); }
L_08846bc8:;
    { bool _take = (ctx.r[20] == 0u); /* nop */ if (_take) { goto L_08846c40; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[20] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08846c40; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0x08bf0000u; goto L_08846c38; }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[2] = 0x0c750000u;
    ctx.r[2] = ctx.r[2] | 0x1b40u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08846c28; } }
    ctx.r[2] = 0x78090000u;
    ctx.r[2] = ctx.r[2] | 0x1523u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08846c28; } }
    ctx.r[2] = 0x8c650000u;
    ctx.r[2] = ctx.r[2] | 0x590eu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08846c28; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30108); ctx.r[31] = 0x08846c24u; sub_08929e1c(ctx); }
    ctx.r[5] = 0u + 0u;
L_08846c28:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846c30u; sub_08b58750(ctx); }
    { /* nop */ goto L_08846c40; }
L_08846c38:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-30036); ctx.r[31] = 0x08846c40u; sub_08929e1c(ctx); }
L_08846c40:;
    { bool _take = (ctx.r[21] == 0u); /* nop */ if (_take) { goto L_08846c78; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[21] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08846c78; } }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08846c60u; sub_088cd404(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08846c6cu; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08846c78u; sub_08824eec(ctx); }
L_08846c78:;
    { bool _take = (ctx.r[22] == 0u); /* nop */ if (_take) { goto L_08846ca4; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[22] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08846ca4; } }
    ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(4));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846c98u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08846ca4u; sub_0881e14c(ctx); }
L_08846ca4:;
    { bool _take = (ctx.r[23] == 0u); /* nop */ if (_take) { goto L_08846ccc; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[23] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08846ccc; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08846cc4; } }
    ctx.r[5] = g_mem->read32(ctx.r[23] + uint32_t(4));
L_08846cc4:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846cccu; sub_08b58884(ctx); }
L_08846ccc:;
    { bool _take = (ctx.r[30] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08846cfc; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[30] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08846cfc; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08846cf0; } }
    ctx.r[5] = g_mem->read32(ctx.r[30] + uint32_t(4));
L_08846cf0:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846cf8u; sub_08b588e4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08846cfc:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08846d30; }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08846d30; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08846d24; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
L_08846d24:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08846d2cu; sub_08b587f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08846d30:;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(4); goto L_08846d64; }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08846d64; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    { ctx.r[5] = ctx.r[5] & 0x00ffu; ctx.r[31] = 0x08846d60u; sub_08843e24(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
L_08846d64:;
    g_mem->write8(ctx.r[18] + uint32_t(337), uint8_t(ctx.r[2]));
L_08846d68:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_08b550b4(ctx); return; }
    { /* nop */ return; }
}

void sub_08846da4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6968));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    ctx.r[5] = ctx.r[4] + uint32_t(60);
    ctx.r[6] = ctx.r[4] + uint32_t(72);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6972));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    ctx.r[7] = ctx.r[4] + uint32_t(136);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(108), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    g_mem->write8(ctx.r[4] + uint32_t(32), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(33), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(34), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(35), uint8_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(39), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6976));
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[7] + uint32_t(8), 0u); return; }
    { /* nop */ return; }
}

void sub_08846e64(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08846e74(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08846e7c(PspCpuContext& ctx) {
    { /* nop */ sub_08846da4(ctx); return; }
}

void sub_08846e84(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08846e94(PspCpuContext& ctx) {
    ctx.r[4] = 0xb43f0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x283fu;
    ctx.r[5] = ctx.r[5] + uint32_t(-29760);
    ctx.r[9] = ctx.r[9] + uint32_t(22604);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(60);
    ctx.r[10] = 0u + uint32_t(24);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_08846ec4(PspCpuContext& ctx) {
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = ctx.r[9] + uint32_t(-1);
    ctx.r[8] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[8] << 2;
    ctx.r[10] = ctx.r[2] + ctx.r[4];
    { ctx.r[3] = ctx.r[4] + uint32_t(1520); goto L_08846f08; }
L_08846ee8:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(1520));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08846f04; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(1520));
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[8]));
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); return; }
L_08846f04:;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
L_08846f08:;
    ctx.r[2] = (ctx.r[7] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08846ee8; } }
    { /* nop */ return; }
}

void sub_08846f1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26084));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08846f44; } }
    { /* nop */ ctx.r[31] = 0x08846f40u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26084), 0u);
L_08846f44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08846f54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x08846f64u; sub_0880bdec(ctx); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(26076));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[4] + uint32_t(6448);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(6448), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(26076));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[4] + uint32_t(6460);
    g_mem->writef32(ctx.r[4] + uint32_t(6460), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(26076));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(6472);
    g_mem->writef32(ctx.r[3] + uint32_t(6472), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(26076));
    g_mem->write32(ctx.r[2] + uint32_t(6484), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(26076));
    g_mem->write32(ctx.r[2] + uint32_t(6488), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08846fe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26084));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08847080; } }
    { /* nop */ ctx.r[31] = 0x08847008u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(26084), ctx.r[2]); ctx.r[31] = 0x08847014u; sub_089295e4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6988));
    ctx.r[4] = 0xea960000u;
    { ctx.r[4] = ctx.r[4] | 0xb56bu; ctx.r[31] = 0x08847028u; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6992));
    ctx.r[4] = 0xe9080000u;
    { ctx.r[4] = ctx.r[4] | 0x9828u; ctx.r[31] = 0x0884703cu; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(6996));
    ctx.r[4] = 0xdbc80000u;
    { ctx.r[4] = ctx.r[4] | 0x634bu; ctx.r[31] = 0x08847050u; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7000));
    ctx.r[4] = 0x78bb0000u;
    { ctx.r[4] = ctx.r[4] | 0x8fb2u; ctx.r[31] = 0x08847064u; sub_08b58a30(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(26084));
    ctx.r[4] = 0x24e10000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x1a31u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
L_08847080:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08847090(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(16320);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088470b4u; sub_0892094c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(1036), ctx.r[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); goto L_088470f0; }
L_088470c4:;
    if (ctx.r[18] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0))); goto L_088470d8; }
    { /* nop */ ctx.r[31] = 0x088470d4u; sub_08844b60(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
L_088470d8:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1040), ctx.r[18]);
    ctx.r[18] = ctx.r[18] + uint32_t(544);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[3]));
L_088470f0:;
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = (ctx.r[17] < uint32_t(30)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[17] & 0xFFu))); if (_take) { goto L_088470c4; } }
    ctx.r[5] = 0u + uint32_t(300);
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    ctx.r[4] = 0u + uint32_t(251);
    g_mem->write8(ctx.r[16] + uint32_t(2), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(3), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(0u));
    { g_mem->write8(ctx.r[16] + uint32_t(7), uint8_t(0u)); ctx.r[31] = 0x08847130u; sub_08894284(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = 0x08c30000u;
    { g_mem->write32(ctx.r[3] + uint32_t(26072), ctx.r[2]); ctx.r[31] = 0x08847140u; sub_08894264(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write8(ctx.r[16] + uint32_t(6496), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = 0u + uint32_t(12);
    g_mem->write8(ctx.r[16] + uint32_t(6502), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(20);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(6503), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(14);
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->write8(ctx.r[16] + uint32_t(6506), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[7] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(6509), uint8_t(ctx.r[2]));
    ctx.r[8] = 0u + uint32_t(10);
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write8(ctx.r[16] + uint32_t(6497), uint8_t(ctx.r[5]));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(6501), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6504), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[16] + uint32_t(6508), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[16] + uint32_t(6510), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[16] + uint32_t(6511), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(6492), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6493), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[16] + uint32_t(6494), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[16] + uint32_t(6495), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[16] + uint32_t(6500), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6505), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[16] + uint32_t(6507), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08846fe4(ctx); return; }
}

void sub_088471d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(6512);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26076));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08847208; } }
    { /* nop */ ctx.r[31] = 0x088471f8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08847204u; sub_08847090(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26076), ctx.r[16]);
L_08847208:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26076));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08847220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0x08840000u; if (_take) { goto L_08847244; } }
    { /* nop */ ctx.r[31] = 0x08847240u; sub_088471d0(ctx); }
    ctx.r[6] = 0x08840000u;
L_08847244:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(29548);
    ctx.r[4] = 0u + uint32_t(7);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889a254(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1036));
    ctx.r[3] = ctx.r[5] << 9;
    ctx.r[5] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
}

void sub_0884727c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7008));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7004));
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088472ac; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_088472bc; }
L_088472ac:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_088472bc:;
    ctx.r[6] = ctx.r[3] + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16320);
L_088472c8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1036));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(520));
    ctx.r[5] = ctx.r[5] + uint32_t(544);
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { bool _take = (ctx.r[5] != ctx.r[7]); g_mem->write32(ctx.r[3] + uint32_t(520), ctx.r[2]); if (_take) { goto L_088472c8; } }
    { /* nop */ return; }
}

void sub_088472ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08847318; }
L_08847310:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1156)); ctx.r[31] = 0x08847318u; sub_08843e14(ctx); }
L_08847318:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08847310; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_08847340; }
L_08847338:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1396)); ctx.r[31] = 0x08847340u; sub_08843e14(ctx); }
L_08847340:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08847338; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884736c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076)); sub_088472ec(ctx); return; }
}

void sub_08847378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[14] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[15] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[12] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[2] + uint32_t(1648), ctx.r[4]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1672), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1676), ctx.r[5]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1680), ctx.r[6]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1684), ctx.r[7]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1688), ctx.r[8]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1692), ctx.r[9]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1696), ctx.r[10]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1701), uint8_t(ctx.r[11]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1652), ctx.r[12]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1656), ctx.r[13]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1660), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1664), ctx.r[14]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1668), ctx.r[15]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1703), uint8_t(ctx.r[16]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1702), uint8_t(ctx.r[17]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write16(ctx.r[2] + uint32_t(1704), uint16_t(ctx.r[18]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1706), uint8_t(ctx.r[19]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1712), ctx.r[20]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1708), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(1707), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1728), ctx.r[21]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1652));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_0884760c; }
    { /* nop */ ctx.r[31] = 0x08847608u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_0884760c:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1656));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_08847634; }
    { /* nop */ ctx.r[31] = 0x08847630u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_08847634:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1660));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_0884765c; }
    { /* nop */ ctx.r[31] = 0x08847658u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_0884765c:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1664));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_08847684; }
    { /* nop */ ctx.r[31] = 0x08847680u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_08847684:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1668));
    if (ctx.r[4] == 0u) { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_088476ac; }
    { /* nop */ ctx.r[31] = 0x088476a8u; sub_089295e4(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_088476ac:;
    ctx.r[7] = 0x08840000u;
    ctx.r[4] = ctx.r[22] + uint32_t(1648);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    g_mem->write8(ctx.r[22] + uint32_t(6), uint8_t(ctx.r[5]));
    ctx.r[7] = ctx.r[7] + uint32_t(31384);
    ctx.r[6] = 0u + uint32_t(160);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4873c(ctx); return; }
}

void sub_088476f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[12] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[15] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[14] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[2] + uint32_t(1648), ctx.r[4]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1672), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1676), ctx.r[5]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1680), ctx.r[6]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1684), ctx.r[7]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1688), ctx.r[8]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1692), ctx.r[9]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1696), ctx.r[10]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1701), uint8_t(ctx.r[11]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1652), ctx.r[13]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1656), ctx.r[14]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1660), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1664), ctx.r[15]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1668), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1703), uint8_t(ctx.r[17]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1702), uint8_t(ctx.r[18]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write16(ctx.r[2] + uint32_t(1704), uint16_t(ctx.r[19]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write8(ctx.r[2] + uint32_t(1706), uint8_t(ctx.r[20]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1712), ctx.r[21]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->write32(ctx.r[2] + uint32_t(1708), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[2] + uint32_t(1707), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1728);
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    g_mem->writef32(ctx.r[2] + uint32_t(1740), ctx.f[12]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1652));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_088479b4; }
    { /* nop */ ctx.r[31] = 0x088479b0u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_088479b4:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1656));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_088479dc; }
    { /* nop */ ctx.r[31] = 0x088479d8u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_088479dc:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1660));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_08847a04; }
    { /* nop */ ctx.r[31] = 0x08847a00u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_08847a04:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1664));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_08847a2c; }
    { /* nop */ ctx.r[31] = 0x08847a28u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_08847a2c:;
    ctx.r[3] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1668));
    if (ctx.r[4] == 0u) { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6))); goto L_08847a54; }
    { /* nop */ ctx.r[31] = 0x08847a50u; sub_089295e4(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(6)));
L_08847a54:;
    ctx.r[7] = 0x08840000u;
    ctx.r[4] = ctx.r[22] + uint32_t(1648);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    g_mem->write8(ctx.r[22] + uint32_t(6), uint8_t(ctx.r[5]));
    ctx.r[7] = ctx.r[7] + uint32_t(31384);
    ctx.r[6] = 0u + uint32_t(160);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b4873c(ctx); return; }
}

void sub_08847a98(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(55)))));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(55)));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08847abc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_08847ac8; } }
    { ctx.r[4] = 0u + 0u; goto L_08847ac8; }
L_08847abc:;
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    if (int32_t(ctx.r[2]) > 0) { ctx.r[4] = 0u + 0u; goto L_08847ac8; }
L_08847ac8:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08847ad0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08847b28; } }
    ctx.r[2] = ctx.r[5] << 7;
    ctx.r[16] = ctx.r[5] << 5;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = ctx.r[16] + ctx.r[4];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1648)); ctx.r[31] = 0x08847b08u; sub_08845ffc(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(0)));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1648));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1040), ctx.r[4]);
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[3]));
L_08847b28:;
    ctx.r[2] = ctx.r[17] << 7;
    ctx.r[3] = ctx.r[17] << 5;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[16] = ctx.r[3] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1708));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1652)); goto L_08847b60; }
    { /* nop */ ctx.r[31] = 0x08847b4cu; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(1708));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08847b58u; sub_089ba3a0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1708), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1652));
L_08847b60:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1656)); goto L_08847b78; }
    { /* nop */ ctx.r[31] = 0x08847b70u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1652), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1656));
L_08847b78:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1660)); goto L_08847b90; }
    { /* nop */ ctx.r[31] = 0x08847b88u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1656), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1660));
L_08847b90:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1664)); goto L_08847ba8; }
    { /* nop */ ctx.r[31] = 0x08847ba0u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1660), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1664));
L_08847ba8:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1668)); goto L_08847bc0; }
    { /* nop */ ctx.r[31] = 0x08847bb8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1664), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1668));
L_08847bc0:;
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(6))); goto L_08847bd8; }
    { /* nop */ ctx.r[31] = 0x08847bd0u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1668), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(6)));
L_08847bd8:;
    ctx.r[16] = ctx.r[16] + uint32_t(1648);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[4] = ctx.r[2] << 7;
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    g_mem->write8(ctx.r[18] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[7] = ctx.r[3] + uint32_t(1808);
    ctx.r[6] = ctx.r[3] + uint32_t(1648);
L_08847c00:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08847c00; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(6)));
    ctx.r[7] = 0x08840000u;
    ctx.r[4] = ctx.r[18] + uint32_t(1648);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(31384);
    ctx.r[6] = 0u + uint32_t(160);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b4873c(ctx); return; }
}

void sub_08847c58(PspCpuContext& ctx) {
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[4] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08847c80; }
L_08847c6c:;
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(160); if (_take) { goto L_08847c7c; } }
    { ctx.r[6] = 0u + uint32_t(1); sub_08847ad0(ctx); return; }
L_08847c7c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_08847c80:;
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1648)); goto L_08847c6c; }
    { /* nop */ return; }
}

void sub_08847c94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = ctx.r[16] << 5;
    ctx.r[3] = ctx.r[16] << 7;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[17] = ctx.r[2] + uint32_t(1648); goto L_08847cfc; }
L_08847cd4:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(344));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-160); if (_take) { goto L_08847cf4; } }
    { /* nop */ ctx.r[31] = 0x08847cf4u; sub_08844d88(ctx); }
L_08847cf4:;
    ctx.r[2] = ctx.r[16] + uint32_t(-1);
    ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_08847cfc:;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847cd4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08847d1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    { ctx.r[16] = ctx.r[2] + uint32_t(-1); goto L_08847d48; }
L_08847d3c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { ctx.r[16] = ctx.r[16] + uint32_t(-1); ctx.r[31] = 0x08847d48u; sub_08847ad0(ctx); }
L_08847d48:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847d3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    g_mem->write8(ctx.r[2] + uint32_t(6), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08847d70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(7))); goto L_08847d90; }
L_08847d84:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1520));
    { bool _take = (ctx.r[2] == ctx.r[4]); /* nop */ if (_take) { goto L_08847dc0; } }
L_08847d90:;
    ctx.r[2] = ctx.r[6] & 0x00ffu;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08847d84; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(7)));
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1520), ctx.r[4]);
    g_mem->write8(ctx.r[5] + uint32_t(7), uint8_t(ctx.r[3]));
L_08847dc0:;
    { /* nop */ return; }
}

void sub_08847dc8(PspCpuContext& ctx) {
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[10] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[9] = ctx.r[5] & 0xffffu;
    ctx.r[6] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    { bool _take = (ctx.r[7] == ctx.r[10]); ctx.r[8] = uint32_t(int32_t(int8_t(ctx.r[8] & 0xFFu))); if (_take) { goto L_08847e6c; } }
    ctx.r[2] = (int32_t(ctx.r[7]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_08847e04; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(25); if (_take) { goto L_08848014; } }
    { /* nop */ goto L_08847e1c; }
L_08847e04:;
    { bool _take = (ctx.r[7] == ctx.r[3]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08847ed8; } }
    if (ctx.r[7] != ctx.r[2]) { ctx.r[3] = 0u + uint32_t(3); goto L_08848010; }
    { /* nop */ goto L_08847f44; }
L_08847e1c:;
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847e60; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7012));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847e60; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6495)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08848010; }
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[9])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08848010; }
    ctx.r[2] = 0x08c30000u;
L_08847e60:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6494))))); goto L_08847f24; }
L_08847e6c:;
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847eb0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7016));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847eb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6497)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_08848010; }
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[9])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08848010; } }
    ctx.r[2] = 0x08c30000u;
L_08847eb0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6496)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_08848010; }
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[9])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_08848010; }
    { ctx.r[3] = 0u + uint32_t(3); goto L_08848010; }
L_08847ed8:;
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847f1c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7020));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847f1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6493)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08848010; }
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[9])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08848010; } }
    ctx.r[2] = 0x08c30000u;
L_08847f1c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6492)))));
L_08847f24:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08848010; }
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[9])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08848010; }
    { ctx.r[3] = 0u + uint32_t(3); goto L_08848010; }
L_08847f44:;
    { bool _take = (ctx.r[6] == ctx.r[10]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847fa8; } }
    ctx.r[2] = (int32_t(ctx.r[6]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08847f68; } }
    if (ctx.r[6] != ctx.r[2]) { ctx.r[5] = 0u + uint32_t(25); goto L_08847f88; }
    { ctx.r[2] = 0x08c30000u; goto L_08847f94; }
L_08847f68:;
    { bool _take = (ctx.r[6] == ctx.r[3]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08847fbc; } }
    if (ctx.r[6] != ctx.r[7]) { ctx.r[5] = 0u + uint32_t(25); goto L_08847f88; }
    ctx.r[5] = 0u | 0xffffu;
    ctx.r[6] = 0u | 0xffffu;
    { ctx.r[3] = 0u | 0xffffu; goto L_08847fd4; }
L_08847f88:;
    ctx.r[6] = 0u + 0u;
    { ctx.r[3] = 0u + 0u; goto L_08847fd4; }
L_08847f94:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[5] = 0u + uint32_t(25);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6501)))));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6504))))); goto L_08847fcc; }
L_08847fa8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[5] = 0u + uint32_t(25);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6502)))));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6505))))); goto L_08847fcc; }
L_08847fbc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[5] = 0u + uint32_t(25);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6503)))));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(6506)))));
L_08847fcc:;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[6] = ctx.r[2] & 0xffffu;
L_08847fd4:;
    ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_08848014; }
    ctx.r[2] = (ctx.r[3] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u; if (_take) { goto L_08847ff4; } }
    { ctx.r[3] = 0u + 0u; goto L_08848014; }
L_08847ff4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08848014; } }
    ctx.r[2] = (ctx.r[6] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_08848014; } }
    { ctx.r[3] = 0u + uint32_t(2); goto L_08848014; }
L_08848010:;
    ctx.r[5] = 0u + uint32_t(25);
L_08848014:;
    ctx.r[2] = (ctx.r[5] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_0884802c; }
    ctx.r[2] = (ctx.r[5] < ctx.r[9]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + 0u; goto L_0884802c; }
L_0884802c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08848034(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08848068u; sub_08b58bc8(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(6);
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c30000u;
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { ctx.r[4] = ctx.r[4] + uint32_t(6472); ctx.r[31] = 0x08848090u; sub_08b58bc8(ctx); }
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(4)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(6)))));
    ctx.r[9] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[10] = ctx.r[3] - ctx.r[5];
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[6] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu)));
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[19] & 0xFFu)));
    ctx.r[3] = ctx.r[5] - ctx.r[3];
    ctx.r[8] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[4] = ctx.r[2] & 0xffffu; if (_take) { goto L_088480cc; } }
    ctx.r[4] = ctx.r[9] & 0xffffu;
L_088480cc:;
    { bool _take = (int32_t(ctx.r[3]) >= 0); ctx.r[5] = ctx.r[3] & 0xffffu; if (_take) { goto L_088480d8; } }
    ctx.r[5] = ctx.r[10] & 0xffffu;
L_088480d8:;
    { /* nop */ ctx.r[31] = 0x088480e0u; sub_08847dc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088480fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(6508)))));
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08848128; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08848180; } }
L_08848128:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(6509)))));
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + uint32_t(1); if (_take) { goto L_08848144; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08848180; } }
L_08848144:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(6510)))));
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + uint32_t(2); if (_take) { goto L_08848160; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08848180; } }
L_08848160:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(6511)))));
    ctx.r[5] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + uint32_t(3); if (_take) { goto L_0884817c; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08848180; } }
L_0884817c:;
    ctx.r[7] = 0u + uint32_t(-1);
L_08848180:;
    { ctx.r[2] = ctx.r[7] + 0u; return; }
}

void sub_08848188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(8)))));
    { ctx.r[17] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(10))))); ctx.r[31] = 0x088481b8u; sub_08b58bc8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[5] = ctx.r[2] - ctx.r[16];
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[6] = ctx.r[3] - ctx.r[17];
    ctx.r[4] = ctx.r[16] & 0xffffu;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[17] = ctx.r[17] - ctx.r[3]; if (_take) { goto L_088481dc; } }
    ctx.r[4] = ctx.r[5] & 0xffffu;
L_088481dc:;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[5] = ctx.r[17] & 0xffffu; if (_take) { goto L_088481e8; } }
    ctx.r[5] = ctx.r[6] & 0xffffu;
L_088481e8:;
    { /* nop */ ctx.r[31] = 0x088481f0u; sub_088480fc(ctx); }
    g_mem->write8(ctx.r[18] + uint32_t(14), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884820c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08848230u; sub_08b58bc8(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(6);
    { ctx.r[4] = ctx.r[4] + uint32_t(6472); ctx.r[31] = 0x08848248u; sub_08b58bc8(ctx); }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(4)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(6)))));
    ctx.r[6] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[7] = ctx.r[4] - ctx.r[5];
    ctx.r[3] = ctx.r[2] & 0xffffu;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[5] = ctx.r[5] - ctx.r[4]; if (_take) { goto L_08848274; } }
    ctx.r[3] = ctx.r[6] & 0xffffu;
L_08848274:;
    { bool _take = (int32_t(ctx.r[5]) >= 0); ctx.r[2] = ctx.r[5] & 0xffffu; if (_take) { goto L_08848280; } }
    ctx.r[2] = ctx.r[7] & 0xffffu;
L_08848280:;
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884829c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[6] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] << 16;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26072));
    ctx.r[5] = ctx.r[5] | ctx.r[6];
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088482c8u; sub_088946cc(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088482e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26072));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(0)); ctx.r[31] = 0x08848310u; sub_08894400(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08848340(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[8]); if (_take) { goto L_088483ec; } }
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088483d0; } }
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]); goto L_088483f4; }
L_088483d0:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[29] + uint32_t(36), 0u); goto L_088483f0; }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]); goto L_088483f0; }
L_088483ec:;
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
L_088483f0:;
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
L_088483f4:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(2); ctx.r[31] = 0x08848400u; sub_08b58bc8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = ctx.r[29] + uint32_t(6); ctx.r[31] = 0x08848410u; sub_08b58bc8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(4)))));
    ctx.r[10] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(6)))));
    ctx.r[9] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[17]);
    ctx.r[8] = ctx.r[10] - ctx.r[9];
    ctx.r[3] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (int32_t(ctx.r[8]) >= 0); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]); if (_take) { goto L_08848448; } }
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[8] = 0u - ctx.r[8];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
L_08848448:;
    { bool _take = (int32_t(ctx.r[3]) >= 0); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]); if (_take) { goto L_0884845c; } }
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = 0u - ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]);
L_0884845c:;
    ctx.r[2] = ctx.r[4] << 16;
    ctx.r[5] = ctx.r[9] & 0xffffu;
    ctx.r[8] = ctx.r[8] << 1;
    ctx.r[5] = ctx.r[2] | ctx.r[5];
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    g_mem->write16(ctx.r[29] + uint32_t(6), uint16_t(ctx.r[10]));
    ctx.r[30] = ctx.r[3] << 1;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[8]);
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(ctx.r[9])); ctx.r[31] = 0x0884848cu; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_088487b0; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[19] = 0u + 0u; goto L_0884851c; }
L_088484a8:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[5] = ctx.r[5] + ctx.r[17];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x088484c8u; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088487b0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = ctx.r[2] - ctx.r[18];
    ctx.r[5] = ctx.r[5] - ctx.r[17];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08848500u; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + ctx.r[3]; if (_take) { goto L_088487b0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[17] = ctx.r[17] + ctx.r[4];
L_0884851c:;
    ctx.f[1] = u32_to_f32(ctx.r[19]);
    ctx.r[21] = ctx.r[29] + uint32_t(8);
    ctx.r[22] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088484a8; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = uint32_t(int32_t(ctx.r[30]) >> 1);
    ctx.r[3] = (int32_t(ctx.r[4]) < int32_t(ctx.r[30])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[19] = ctx.r[4] - ctx.r[2]; if (_take) { goto L_0884866c; } }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08848684; }
L_08848564:;
    { bool _take = (int32_t(ctx.r[19]) < 0); ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2))); if (_take) { goto L_0884857c; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[19] = ctx.r[19] - ctx.r[30];
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(ctx.r[2]));
L_0884857c:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(2)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[5] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] | ctx.r[3];
    ctx.r[4] = ctx.r[20] + 0u;
    { g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2])); ctx.r[31] = 0x088485a8u; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[19] = ctx.r[19] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_088487b0; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[21] = 0u + 0u; goto L_08848640; }
L_088485cc:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[5] = ctx.r[5] + ctx.r[17];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x088485ecu; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088487b0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = ctx.r[2] - ctx.r[18];
    ctx.r[5] = ctx.r[5] - ctx.r[17];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08848624u; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + ctx.r[3]; if (_take) { goto L_088487b0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[17] = ctx.r[17] + ctx.r[4];
L_08848640:;
    ctx.f[1] = u32_to_f32(ctx.r[21]);
    ctx.r[22] = ctx.r[29] + uint32_t(8);
    ctx.r[23] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088485cc; } }
L_0884866c:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(4)))));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08848564; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); goto L_088487b8; }
L_08848684:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 1);
    { ctx.r[19] = ctx.r[30] - ctx.r[2]; goto L_088487a0; }
L_08848690:;
    { bool _take = (int32_t(ctx.r[19]) < 0); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088486ac; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0)));
    ctx.r[19] = ctx.r[19] - ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
L_088486ac:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[3] & 0xffffu;
    ctx.r[5] = ctx.r[2] | ctx.r[5];
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(ctx.r[3])); ctx.r[31] = 0x088486dcu; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[19] + ctx.r[30]; if (_take) { goto L_088487b0; } }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[21] = 0u + 0u; goto L_08848774; }
L_088486fc:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[5] = ctx.r[5] + ctx.r[17];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x0884871cu; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_088487b0; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = ctx.r[2] - ctx.r[18];
    ctx.r[5] = ctx.r[5] - ctx.r[17];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08848754u; sub_088482e4(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[18] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_088487b4; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[17] = ctx.r[17] + ctx.r[3];
L_08848774:;
    ctx.f[1] = u32_to_f32(ctx.r[21]);
    ctx.r[22] = ctx.r[29] + uint32_t(8);
    ctx.r[23] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_088486fc; } }
L_088487a0:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(6)))));
    { bool _take = (ctx.r[2] != ctx.r[3]); /* nop */ if (_take) { goto L_08848690; } }
L_088487b0:;
    ctx.r[2] = ctx.r[16] + 0u;
L_088487b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
L_088487b8:;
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
}

void sub_088487e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[20] = 0u - ctx.r[8];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[7]); ctx.r[31] = 0x08848834u; sub_08b58bc8(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]); goto L_08848884; }
L_0884883c:;
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[5] = ctx.r[5] + ctx.r[16];
    ctx.r[2] = ctx.r[2] << 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x0884885cu; sub_088482e4(ctx); }
    ctx.r[19] = ctx.r[19] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08848890; } }
L_0884886c:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[29] + uint32_t(16); if (_take) { goto L_0884883c; } }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_08848884:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[20] + 0u; if (_take) { goto L_0884886c; } }
L_08848890:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(26076));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); goto L_08848904; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(3)));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    { g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]); return; }
L_08848904:;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[8] + uint32_t(0), 0u); return; }
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0x08c30000u; goto L_08848934; }
L_08848924:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(1160));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(340));
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(340), ctx.r[2]);
L_08848934:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(26076));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08848924; } }
    { /* nop */ return; }
    ctx.r[4] = ~(0u | ctx.r[4]);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0x08c30000u; goto L_08848978; }
L_08848968:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(1160));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(340));
    ctx.r[2] = ctx.r[2] & ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(340), ctx.r[2]);
L_08848978:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(26076));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08848968; } }
    { /* nop */ return; }
}

void sub_0884899c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[16] = ctx.r[18] + 0u;
    { ctx.r[17] = ctx.r[18] + uint32_t(1160); goto L_088489f0; }
L_088489d4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1160));
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x088489e0u; sub_08b58858(ctx); }
    if (ctx.r[2] != ctx.r[20]) { ctx.r[17] = ctx.r[17] + uint32_t(4); goto L_088489f0; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08848a3c; }
L_088489f0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088489d4; } }
    ctx.r[17] = ctx.r[18] + 0u;
    ctx.r[19] = 0u + 0u;
    { ctx.r[16] = ctx.r[18] + uint32_t(1280); goto L_08848a2c; }
L_08848a10:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1280));
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08848a1cu; sub_08b58858(ctx); }
    if (ctx.r[2] != ctx.r[20]) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_08848a2c; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08848a3c; }
L_08848a2c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(3)));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08848a10; } }
L_08848a3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08848a5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08848aac; }
L_08848a80:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1160));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08848aa8; } }
    { /* nop */ ctx.r[31] = 0x08848a9cu; sub_08b587c0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08848aa8; } }
    ctx.r[3] = 0u + 0u;
L_08848aa8:;
    ctx.r[17] = ctx.r[17] + ctx.r[3];
L_08848aac:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08848a80; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08848b18; }
L_08848b04:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1156));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    ctx.r[2] = ctx.r[2] ^ ctx.r[4];
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
L_08848b18:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[7])) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08848b04; } }
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08848b30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08848b80; }
L_08848b54:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1160));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08848b7c; } }
    { /* nop */ ctx.r[31] = 0x08848b70u; sub_08b587c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08848b7c; } }
    ctx.r[3] = 0u + 0u;
L_08848b7c:;
    ctx.r[17] = ctx.r[17] + ctx.r[3];
L_08848b80:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08848b54; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08848bbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(256), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(252), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]); ctx.r[31] = 0x08848c08u; sub_088471d0(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7024));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.f[0] = ctx.f[24] * ctx.f[0];
    ctx.r[7] = 0u + uint32_t(50);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[8] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x08848c34u; sub_088487e8(ctx); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08848d14; }
L_08848c3c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08848c50u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08848d10; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08848d14; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = ctx.r[2] & ctx.r[21];
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08848d14; }
    { /* nop */ ctx.r[31] = 0x08848c88u; sub_08b58954(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08848d14; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[20] = ctx.f[20] - ctx.f[2];
    ctx.f[23] = ctx.f[23] - ctx.f[1];
    { uint32_t _tgt = ctx.r[2]; ctx.f[22] = ctx.f[22] - ctx.f[0]; ctx.r[31] = 0x08848cc4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[21] = ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[22] = ctx.f[22] * ctx.f[22];
    ctx.f[23] = ctx.f[23] * ctx.f[23];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[21] = ctx.f[24] + ctx.f[21];
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] + ctx.f[22]; ctx.r[31] = 0x08848cecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = ctx.f[24] + ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[23];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08848d14; } }
    { ctx.r[2] = 0u + 0u; goto L_08848d24; }
L_08848d10:;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08848d14:;
    ctx.r[2] = (ctx.r[19] < ctx.r[20]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08848c3c; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08848d24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232));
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

void sub_08848d5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(256), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(252), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]); ctx.r[31] = 0x08848da8u; sub_088471d0(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7028));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.f[0] = ctx.f[24] * ctx.f[0];
    ctx.r[7] = 0u + uint32_t(50);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[8] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x08848dd4u; sub_088487e8(ctx); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08848eb4; }
L_08848ddc:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08848df0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08848eb0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08848eb4; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & ctx.r[21];
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08848eb4; }
    { /* nop */ ctx.r[31] = 0x08848e28u; sub_08b58954(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_08848eb4; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[20] = ctx.f[20] - ctx.f[2];
    ctx.f[23] = ctx.f[23] - ctx.f[1];
    { uint32_t _tgt = ctx.r[2]; ctx.f[22] = ctx.f[22] - ctx.f[0]; ctx.r[31] = 0x08848e64u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[21] = ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[22] = ctx.f[22] * ctx.f[22];
    ctx.f[23] = ctx.f[23] * ctx.f[23];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[21] = ctx.f[24] + ctx.f[21];
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] + ctx.f[22]; ctx.r[31] = 0x08848e8cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = ctx.f[24] + ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[23];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08848eb4; } }
    { ctx.r[2] = 0u + 0u; goto L_08848ec4; }
L_08848eb0:;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08848eb4:;
    ctx.r[2] = (ctx.r[19] < ctx.r[20]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08848ddc; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08848ec4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(232));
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

void sub_08848efc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(252), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]); ctx.r[31] = 0x08848f44u; sub_088471d0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08848f58u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(50);
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08848f70u; sub_088487e8(ctx); }
    { ctx.r[21] = ctx.r[2] + 0u; goto L_08849034; }
L_08848f78:;
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[19] = ctx.r[19] + uint32_t(4);
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08849040; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    { bool _take = (ctx.r[2] != ctx.r[22]); ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u; if (_take) { goto L_08849038; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08848fa4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08848fb8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.f[20] = ctx.f[20] - ctx.f[1];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[22] = ctx.f[22] - ctx.f[0];
    { uint32_t _tgt = ctx.r[3]; ctx.f[23] = ctx.f[23] - ctx.f[2]; ctx.r[31] = 0x08848fecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[21] = ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[22] = ctx.f[22] * ctx.f[22];
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08849008u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.f[23] = ctx.f[23] * ctx.f[23];
    ctx.f[20] = ctx.f[20] + ctx.f[22];
    ctx.f[21] = ctx.f[21] * ctx.f[21];
    ctx.f[20] = ctx.f[20] + ctx.f[23];
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u; goto L_08849038; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08849044; }
L_08849034:;
    ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u;
L_08849038:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_08848f78; } }
L_08849040:;
    ctx.r[2] = 0u + 0u;
L_08849044:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(252));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(248));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_0884907c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088490a0u; sub_08b55d70(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7032));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088490b4u; sub_08a27ec8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7036));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]); ctx.r[31] = 0x088490f0u; sub_08b563dc(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088490f8u; sub_08b5606c(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08849104u; sub_08b56044(ctx); }
    { ctx.r[4] = 0u + uint32_t(352); ctx.r[31] = 0x0884910cu; sub_08b562ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + uint32_t(18);
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08849124u; sub_089b389c(ctx); }
    { /* nop */ ctx.r[31] = 0x0884912cu; sub_088a6354(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08849138u; sub_089ba520(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08849140u; sub_08a62084(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08849148u; sub_08a62084(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08849164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[16] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(8)))));
    ctx.r[17] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(10)))));
    { ctx.r[4] = ctx.r[2] + uint32_t(6472); ctx.r[31] = 0x088491a4u; sub_08b58bc8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[2] - ctx.r[16];
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[6] = ctx.r[3] - ctx.r[17];
    ctx.r[20] = ctx.r[16] & 0xffffu;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[17] = ctx.r[17] - ctx.r[3]; if (_take) { goto L_088491cc; } }
    ctx.r[20] = ctx.r[5] & 0xffffu;
L_088491cc:;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[19] = ctx.r[17] & 0xffffu; if (_take) { goto L_088491d8; } }
    ctx.r[19] = ctx.r[6] & 0xffffu;
L_088491d8:;
    ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(336)))));
    { ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(337))))); ctx.r[31] = 0x088491e4u; sub_08b587c0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(516));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[8] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); ctx.r[31] = 0x08849200u; sub_08847dc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08849220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08849270; } }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(8)))));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(10)));
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26072));
    ctx.r[5] = ctx.r[5] << 16;
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x0884925cu; sub_08894588(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08849274; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(13)));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[2]));
L_08849270:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08849274:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08849280(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(2)));
    ctx.r[3] = ctx.r[5] + 0u;
    { ctx.r[6] = ctx.r[5] + uint32_t(16); goto L_088492cc; }
L_0884929c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088492c8; } }
    ctx.r[2] = ctx.r[8] << 2;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write8(ctx.r[5] + uint32_t(2), uint8_t(ctx.r[3]));
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); sub_08849220(ctx); return; }
L_088492c8:;
    ctx.r[6] = ctx.r[6] + uint32_t(4);
L_088492cc:;
    ctx.r[2] = (ctx.r[7] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_0884929c; } }
    { /* nop */ return; }
}

void sub_088492e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088492fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(2); ctx.r[31] = 0x0884930cu; sub_08b58bc8(ctx); }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(8)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(10))))); if (_take) { goto L_0884932c; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08849358; } }
L_0884932c:;
    { /* nop */ ctx.r[31] = 0x08849334u; sub_08849220(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08849344u; sub_0884829c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08849358:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08849364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08849378u; sub_088471d0(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(2)));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write8(ctx.r[5] + uint32_t(2), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088493acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(2); ctx.r[31] = 0x088493bcu; sub_08b58bc8(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088493ccu; sub_0884829c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088493ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08849414u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(2); ctx.r[31] = 0x08849424u; sub_08b58bc8(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08849434u; sub_0884829c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[17] + uint32_t(6472);
    { g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[3])); ctx.r[31] = 0x08849450u; sub_08848188(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1160), ctx.r[16]);
    g_mem->write8(ctx.r[17] + uint32_t(1), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08849480(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088494a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(2); ctx.r[31] = 0x088494b8u; sub_08b58bc8(ctx); }
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088494c8u; sub_0884829c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0)))));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[3])); ctx.r[31] = 0x088494e0u; sub_08845688(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3)));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1280), ctx.r[16]);
    g_mem->write8(ctx.r[17] + uint32_t(3), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08849510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    ctx.r[19] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08849558u; sub_088471d0(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(50);
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08849574u; sub_088487e8(ctx); }
    { ctx.r[21] = ctx.r[2] + 0u; goto L_08849618; }
L_0884957c:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08849624; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(12)));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088495a4; } }
    { /* nop */ ctx.r[31] = 0x0884959cu; sub_08b5875c(ctx); }
    { ctx.r[3] = ctx.r[2] + uint32_t(40); goto L_088495b4; }
L_088495a4:;
    if (ctx.r[5] != 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08849614; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
L_088495b4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_08849614; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[6] = ctx.f[20] * ctx.f[20];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08849614; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_08849614:;
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_08849618:;
    ctx.r[2] = (ctx.r[20] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[22])) ? 1u : 0u; if (_take) { goto L_0884957c; } }
L_08849624:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(236));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_08849654(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[18] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[28]);
    ctx.f[28] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[27]);
    ctx.f[27] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { bool _take = (ctx.r[2] != 0u); ctx.f[26] = ctx.f[13]; if (_take) { goto L_08849908; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08849924; }
L_088496b0:;
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1160));
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088496c0u; sub_0890ba78(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26076));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1160)); ctx.r[31] = 0x088496d0u; sub_08b5875c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(7040));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(26076));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[0] = ctx.f[26] * ctx.f[22];
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(1160));
    ctx.f[22] = ctx.f[27] * ctx.f[22];
    { ctx.f[21] = ctx.f[21] + ctx.f[0]; ctx.r[31] = 0x088496f8u; sub_08b5875c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(26076));
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.f[25] = ctx.f[21] + ctx.f[26];
    ctx.r[16] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1160));
    { ctx.f[24] = ctx.f[23] + ctx.f[28]; ctx.r[31] = 0x08849714u; sub_08b5875c(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08849720u; sub_0890aee4(ctx); }
    ctx.f[20] = ctx.f[20] + ctx.f[22];
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[23];
    ctx.f[14] = ctx.f[20];
    { ctx.f[22] = ctx.f[20] + ctx.f[27]; ctx.r[31] = 0x08849738u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x08849748u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849758u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849768u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08849770u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08849778u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x08849788u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849798u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088497a8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x088497b8u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x088497c0u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088497c8u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088497d8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088497e8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088497f8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x08849808u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08849810u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08849818u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849828u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849838u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849848u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849858u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08849860u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08849868u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x08849878u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x08849888u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x08849898u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x088498a8u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x088498b0u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088498b8u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088498c8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x088498d8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[23];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x088498e8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    { ctx.f[14] = ctx.f[22]; ctx.r[31] = 0x088498f8u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08849900u; sub_0890c474(ctx); }
    { /* nop */ ctx.r[31] = 0x08849908u; sub_0890ba68(ctx); }
L_08849908:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[18] << 2; if (_take) { goto L_088496b0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08849924:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0884995c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[20]); ctx.r[31] = 0x088499a4u; sub_088471d0(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(25);
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x088499c0u; sub_088487e8(ctx); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08849aa4; }
L_088499c8:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088499dcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08849aa0; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(12)));
    ctx.r[4] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[6] + uint32_t(52); if (_take) { goto L_08849a24; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08849a28; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(34)))));
    if (ctx.r[2] == ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08849a28; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(35)))));
    if (ctx.r[2] != ctx.r[19]) { ctx.r[17] = ctx.r[17] + uint32_t(4); goto L_08849aa4; }
L_08849a24:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
L_08849a28:;
    ctx.f[23] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[20] = ctx.f[20] - ctx.f[2];
    ctx.f[23] = ctx.f[23] - ctx.f[1];
    { uint32_t _tgt = ctx.r[2]; ctx.f[22] = ctx.f[22] - ctx.f[0]; ctx.r[31] = 0x08849a54u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[21] = ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[22] = ctx.f[22] * ctx.f[22];
    ctx.f[23] = ctx.f[23] * ctx.f[23];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[21] = ctx.f[24] + ctx.f[21];
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] + ctx.f[22]; ctx.r[31] = 0x08849a7cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = ctx.f[24] + ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[23];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08849aa4; } }
    { ctx.r[2] = 0u + 0u; goto L_08849ab4; }
L_08849aa0:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08849aa4:;
    ctx.r[2] = (ctx.r[18] < ctx.r[20]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088499c8; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08849ab4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_08849ae8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(16320);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08849b0cu; sub_0892094c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(1036), ctx.r[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); goto L_08849b48; }
L_08849b1c:;
    if (ctx.r[18] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0))); goto L_08849b30; }
    { /* nop */ ctx.r[31] = 0x08849b2cu; sub_08844b60(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
L_08849b30:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(1040), ctx.r[18]);
    ctx.r[18] = ctx.r[18] + uint32_t(544);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[3]));
L_08849b48:;
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = (ctx.r[17] < uint32_t(30)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[17] & 0xFFu))); if (_take) { goto L_08849b1c; } }
    ctx.r[5] = 0u + uint32_t(300);
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    ctx.r[4] = 0u + uint32_t(251);
    g_mem->write8(ctx.r[16] + uint32_t(2), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(3), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(0u));
    { g_mem->write8(ctx.r[16] + uint32_t(7), uint8_t(0u)); ctx.r[31] = 0x08849b88u; sub_08894284(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = 0x08c30000u;
    { g_mem->write32(ctx.r[3] + uint32_t(26072), ctx.r[2]); ctx.r[31] = 0x08849b98u; sub_08894264(ctx); }
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write8(ctx.r[16] + uint32_t(6496), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = 0u + uint32_t(12);
    g_mem->write8(ctx.r[16] + uint32_t(6502), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(20);
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[16] + uint32_t(6503), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(14);
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->write8(ctx.r[16] + uint32_t(6506), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[7] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(6509), uint8_t(ctx.r[2]));
    ctx.r[8] = 0u + uint32_t(10);
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write8(ctx.r[16] + uint32_t(6497), uint8_t(ctx.r[5]));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(6501), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6504), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[16] + uint32_t(6508), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[16] + uint32_t(6510), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[16] + uint32_t(6511), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(6492), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6493), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[16] + uint32_t(6494), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[16] + uint32_t(6495), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[16] + uint32_t(6500), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6505), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[16] + uint32_t(6507), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08846fe4(ctx); return; }
}

void sub_08849c28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08849c80; }
L_08849c4c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1160));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08849c7c; } }
    { /* nop */ ctx.r[31] = 0x08849c68u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08849c70u; sub_08b566b8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08849c7c; } }
    ctx.r[3] = 0u + 0u;
L_08849c7c:;
    ctx.r[17] = ctx.r[17] + ctx.r[3];
L_08849c80:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08849c4c; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08849cbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08849d14; }
L_08849ce0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1160));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08849d10; } }
    { /* nop */ ctx.r[31] = 0x08849cfcu; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08849d04u; sub_08b566b8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08849d10; } }
    ctx.r[3] = 0u + 0u;
L_08849d10:;
    ctx.r[17] = ctx.r[17] + ctx.r[3];
L_08849d14:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08849ce0; } }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08849d50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] & 0x00ffu;
    ctx.r[18] = ctx.r[18] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[18] = ctx.r[5] + ctx.r[18];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08849d90u; sub_08849220(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08849d9cu; sub_08846ec4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08849da4u; sub_08845ffc(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(1040), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = ctx.r[2] << 2;
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[20];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08849e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_08849e28; }
L_08849e20:;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08849e28u; sub_08849d50(ctx); }
L_08849e28:;
    ctx.r[7] = ctx.r[17] & 0x00ffu;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1160);
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[6] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08849e20; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(3)));
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_08849e54; }
L_08849e4c:;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08849e54u; sub_08849d50(ctx); }
L_08849e54:;
    ctx.r[7] = ctx.r[17] & 0x00ffu;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1280);
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[6] = ctx.r[16] + uint32_t(3); if (_take) { goto L_08849e4c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4)));
    g_mem->write8(ctx.r[16] + uint32_t(3), uint8_t(0u));
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_08849e80; }
L_08849e78:;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08849e80u; sub_08849d50(ctx); }
L_08849e80:;
    ctx.r[7] = ctx.r[17] & 0x00ffu;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1400);
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[6] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08849e78; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u));
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_08849eac; }
L_08849ea4:;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08849eacu; sub_08847ad0(ctx); }
L_08849eac:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08849ea4; } }
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(0u));
    ctx.r[2] = 0x08c30000u;
    g_mem->write8(ctx.r[16] + uint32_t(7), uint8_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26072)); ctx.r[31] = 0x08849ed0u; sub_08894308(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08849eec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08849f04u; sub_08849e00(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0))); goto L_08849f34; }
L_08849f0c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1036));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08849f24u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
L_08849f34:;
    ctx.r[2] = ctx.r[3] << 2;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + ctx.r[17]; if (_take) { goto L_08849f0c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1036));
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x08849f4cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1036), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26072)); ctx.r[31] = 0x08849f58u; sub_08894390(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26072), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08846f1c(ctx); return; }
}

void sub_08849f74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(26076));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08849fa8; } }
    { /* nop */ ctx.r[31] = 0x08849f9cu; sub_08849eec(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08849fa4u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26076), 0u);
L_08849fa8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08849fbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08849fd4u; sub_08849e00(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0))); goto L_0884a004; }
L_08849fdc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1036));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08849ff4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
L_0884a004:;
    ctx.r[2] = ctx.r[3] << 2;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + ctx.r[17]; if (_take) { goto L_08849fdc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1036));
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x0884a01cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(1036), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26072)); ctx.r[31] = 0x0884a028u; sub_08894390(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26072), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08846f1c(ctx); return; }
}

void sub_0884a044(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884a05c; } }
    { /* nop */ sub_08849e00(ctx); return; }
L_0884a05c:;
    { /* nop */ return; }
}

void sub_0884a064(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[20] = ctx.r[4] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[17] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[18] = ctx.r[2] + uint32_t(1160); goto L_0884a0c4; }
L_0884a0a8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    { bool _take = (ctx.r[2] != ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_0884a0c4; } }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x0884a0c4u; sub_08849d50(ctx); }
L_0884a0c4:;
    ctx.r[7] = ctx.r[17] & 0x00ffu;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1160);
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[6] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0884a0a8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(3)));
    ctx.r[17] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(1280);
    { ctx.r[18] = ctx.r[16] + ctx.r[2]; goto L_0884a10c; }
L_0884a0f0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    { bool _take = (ctx.r[2] != ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_0884a10c; } }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x0884a10cu; sub_08849d50(ctx); }
L_0884a10c:;
    ctx.r[7] = ctx.r[17] & 0x00ffu;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1280);
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[6] = ctx.r[16] + uint32_t(3); if (_take) { goto L_0884a0f0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4)));
    ctx.r[17] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[18] = ctx.r[2] + uint32_t(1400); goto L_0884a154; }
L_0884a138:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(337)));
    { bool _take = (ctx.r[2] != ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_0884a154; } }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x0884a154u; sub_08849d50(ctx); }
L_0884a154:;
    ctx.r[7] = ctx.r[17] & 0x00ffu;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1400);
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[6] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0884a138; } }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884a18c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[7] = 0u + 0u;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    { ctx.r[4] = ctx.r[3] + 0u; goto L_0884a1d0; }
L_0884a1b0:;
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0884a1cc; } }
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[7] & 0x00ffu;
    ctx.r[5] = ctx.r[3] + uint32_t(1160);
    { ctx.r[6] = ctx.r[3] + uint32_t(1); goto L_0884a204; }
L_0884a1cc:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_0884a1d0:;
    ctx.r[2] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1160)); goto L_0884a1b0; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(3)));
    ctx.r[4] = ctx.r[3] + 0u;
    { ctx.r[7] = 0u + 0u; goto L_0884a218; }
L_0884a1ec:;
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0884a214; } }
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[7] & 0x00ffu;
    ctx.r[5] = ctx.r[3] + uint32_t(1280);
    ctx.r[6] = ctx.r[3] + uint32_t(3);
L_0884a204:;
    { /* nop */ ctx.r[31] = 0x0884a20cu; sub_08849d50(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0884a26c; }
L_0884a214:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_0884a218:;
    ctx.r[2] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1280)); goto L_0884a1ec; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(4)));
    ctx.r[4] = ctx.r[3] + 0u;
    { ctx.r[7] = 0u + 0u; goto L_0884a254; }
L_0884a234:;
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0884a250; } }
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[7] & 0x00ffu;
    ctx.r[5] = ctx.r[3] + uint32_t(1400);
    { ctx.r[6] = ctx.r[3] + uint32_t(4); goto L_0884a204; }
L_0884a250:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_0884a254:;
    ctx.r[2] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1400)); goto L_0884a234; }
    { ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0884a268u; sub_08847c58(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0884a26c:;
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884a278(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0884a308; }
L_0884a29c:;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(1520));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884a2a8u; sub_08b587c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7))); goto L_0884a30c; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(516));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7044));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7))); if (_take) { goto L_0884a30c; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(1520));
    g_mem->write8(ctx.r[17] + uint32_t(7), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[19] + uint32_t(1520), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0884a18c(ctx); return; }
L_0884a308:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(7)));
L_0884a30c:;
    ctx.r[4] = ctx.r[18] & 0x00ffu;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    ctx.r[19] = ctx.r[3] + ctx.r[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0884a29c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884a340(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_0884a514; }
L_0884a388:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(336)));
    { bool _take = (ctx.r[2] != ctx.r[23]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_0884a39c; } }
    { ctx.r[22] = ctx.r[22] + uint32_t(1); ctx.r[31] = 0x0884a39cu; sub_08849d50(ctx); }
L_0884a39c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3)));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (int32_t(ctx.r[22]) < int32_t(ctx.r[21])) ? 1u : 0u; if (_take) { goto L_0884a3c4; } }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(1280);
    ctx.r[6] = ctx.r[17] + uint32_t(3);
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0884a3d0; } }
L_0884a3c4:;
    ctx.r[16] = ctx.r[17] + 0u;
L_0884a3c8:;
    { ctx.r[18] = 0u + 0u; goto L_0884a42c; }
L_0884a3d0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1280)); goto L_0884a388; }
    { ctx.r[16] = ctx.r[17] + 0u; goto L_0884a3c8; }
L_0884a3e4:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(336)));
    { bool _take = (ctx.r[2] != ctx.r[23]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0884a428; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_0884a414; } }
    { /* nop */ ctx.r[31] = 0x0884a408u; sub_08b587c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0884a42c; }
    ctx.r[7] = ctx.r[18] + 0u;
L_0884a414:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(1400);
    { ctx.r[6] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x0884a424u; sub_08849d50(ctx); }
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_0884a428:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0884a42c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (int32_t(ctx.r[22]) < int32_t(ctx.r[21])) ? 1u : 0u; if (_take) { goto L_0884a444; } }
    if (ctx.r[3] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1400)); goto L_0884a3e4; }
L_0884a444:;
    { ctx.r[30] = 0u + uint32_t(1); goto L_0884a4c4; }
L_0884a44c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(336)));
    { bool _take = (ctx.r[2] != ctx.r[23]); ctx.r[19] = ctx.r[19] + uint32_t(4); if (_take) { goto L_0884a484; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0884a478; } }
    { /* nop */ ctx.r[31] = 0x0884a470u; sub_08b587c0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1))); goto L_0884a488; }
L_0884a478:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884a480u; sub_0884a18c(ctx); }
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_0884a484:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
L_0884a488:;
    ctx.r[3] = (int32_t(ctx.r[22]) < int32_t(ctx.r[21])) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0884a4a0; } }
    if (ctx.r[3] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(1160)); goto L_0884a44c; }
L_0884a4a0:;
    ctx.r[20] = ctx.r[20] + uint32_t(-1);
L_0884a4a4:;
    { bool _take = (int32_t(ctx.r[20]) < 0); ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[21])) ? 1u : 0u; if (_take) { goto L_0884a4c0; } }
    if (ctx.r[2] == 0u) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884a4c4; }
    ctx.r[19] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_0884a484; }
L_0884a4c0:;
    ctx.r[30] = ctx.r[30] + uint32_t(1);
L_0884a4c4:;
    ctx.r[2] = (int32_t(ctx.r[30]) < 4) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[23] = ctx.r[23] + uint32_t(1); goto L_0884a4e4; }
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[21])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[23] = ctx.r[23] + uint32_t(1); goto L_0884a4e4; }
    { ctx.r[20] = 0u + uint32_t(3); goto L_0884a4a4; }
L_0884a4e4:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = (ctx.r[3] < ctx.r[23]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0884a50c; } }
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0884a50c; } }
    ctx.r[18] = ctx.r[17] + 0u;
    { ctx.r[16] = 0u + 0u; goto L_0884a39c; }
L_0884a50c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
L_0884a514:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[22] + 0u; if (_take) { goto L_0884a538; } }
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[22] + 0u; if (_take) { goto L_0884a538; } }
    { ctx.r[23] = 0u + uint32_t(1); goto L_0884a4e4; }
L_0884a538:;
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

void sub_0884a568(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    { bool _take = (ctx.r[3] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_0884a5ac; } }
    { /* nop */ ctx.r[31] = 0x0884a5a0u; sub_0884a340(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_0884a5d4; } }
L_0884a5ac:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(1040));
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884a5d0u; sub_08b58860(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
L_0884a5d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884a5ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-576);
    g_mem->write32(ctx.r[29] + uint32_t(516), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(512), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(508), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(504), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(500), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(496), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(492), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(488), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(484), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(480), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(560), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(556), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(552), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(548), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(544), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(540), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(536), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(532), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(528), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(464), ctx.r[4]);
    { g_mem->write32(ctx.r[29] + uint32_t(432), 0u); goto L_0884b7d0; }
L_0884a648:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(464));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(1160));
    ctx.r[21] = ctx.r[19] + uint32_t(52);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] & 0xffdfu;
    ctx.r[3] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write16(ctx.r[21] + uint32_t(36), uint16_t(ctx.r[2])); if (_take) { goto L_0884b7c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884a67cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884a690u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.f[21] = ctx.f[21] * ctx.f[0]; ctx.r[31] = 0x0884a6a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884a6bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x0884a6d4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[21] = ctx.f[21] + ctx.f[20];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884a6ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[12] = ctx.f[21] + ctx.f[20];
    ctx.f[1] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[1] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884a71c; } }
    { /* nop */ ctx.r[31] = 0x0884a714u; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
L_0884a71c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7048));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[19] + uint32_t(204); if (_take) { goto L_0884a744; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(432)); if (_take) { goto L_0884b7c8; } }
    ctx.r[2] = ctx.r[19] + uint32_t(204);
L_0884a744:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(204));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[23] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.f[24] = ctx.f[23];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(460), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(448), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(440), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(436), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(36)));
    g_mem->write32(ctx.r[29] + uint32_t(468), 0u);
    ctx.r[2] = (ctx.r[2] & ~0x80u) | ((0u & 0x1u) << 7);
    g_mem->write16(ctx.r[21] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x0884a790u; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.f[26] = ctx.f[0]; ctx.r[31] = 0x0884a7a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(464));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(28);
    ctx.r[7] = 0u + uint32_t(25);
    ctx.r[8] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(456), ctx.r[2]); ctx.r[31] = 0x0884a7c0u; sub_088487e8(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(452), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_0884a7c8:;
    ctx.r[30] = 0u + 0u;
    ctx.r[23] = ctx.r[29] + uint32_t(28);
    { g_mem->write32(ctx.r[29] + uint32_t(444), ctx.r[4]); goto L_0884aaf4; }
L_0884a7d8:;
    if (ctx.r[19] == ctx.r[17]) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884aaf0; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884aaf0; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0884a814; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884a808u; sub_08b58954(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884aaf0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0884a814:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884a820u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884a834u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(7052));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x0884a854u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(456));
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x0884a868u; sub_089166b0(ctx); }
    ctx.f[1] = ctx.f[20] * ctx.f[20];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884aaf0; }
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884aaf0; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884a89cu; sub_08b587c8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[21] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884aaf0; }
    ctx.r[22] = 0u + 0u;
    { ctx.r[20] = ctx.r[29] + uint32_t(128); goto L_0884aab4; }
L_0884a8c0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[20] = ctx.r[20] + uint32_t(4); ctx.r[31] = 0x0884a8d4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0884a8e8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x0884a930u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[20] = std::sqrt(ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x0884a948u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[22] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.f[21] = ctx.f[21] + ctx.f[22]; ctx.r[31] = 0x0884a960u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[20] = ctx.f[20] - ctx.f[21];
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_0884aab4; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(444), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884a98cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884a9a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x0884a9e8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = std::sqrt(ctx.f[20]); ctx.r[31] = 0x0884aa00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[30] = ctx.r[30] + uint32_t(1); goto L_0884aaf0; }
    ctx.r[2] = ctx.r[22] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[22] << 2;
    ctx.r[7] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(448));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[29] + uint32_t(128);
    { ctx.r[3] = ctx.r[3] + ctx.r[2]; goto L_0884aa7c; }
L_0884aa74:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[2]);
L_0884aa7c:;
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[3] + ctx.r[7]; if (_take) { goto L_0884aa74; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(128));
    g_mem->write32(ctx.r[29] + uint32_t(448), ctx.r[5]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(13)));
    ctx.r[3] = (ctx.r[3] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write8(ctx.r[4] + uint32_t(13), uint8_t(ctx.r[3]));
    { g_mem->write32(ctx.r[2] + uint32_t(128), 0u); goto L_0884aac4; }
L_0884aab4:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(448));
    ctx.r[2] = (ctx.r[22] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0884a8c0; } }
L_0884aac4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(448));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(13)));
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    ctx.r[2] = ctx.r[2] | 0x0010u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(13), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(448), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(444), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(128), ctx.r[17]);
    ctx.r[30] = ctx.r[30] + uint32_t(1);
L_0884aaf0:;
    ctx.r[23] = ctx.r[23] + uint32_t(4);
L_0884aaf4:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(452));
    ctx.r[2] = (ctx.r[30] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[17] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_0884a7d8; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(448));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(444)); if (_take) { goto L_0884b748; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(468));
    ctx.r[22] = 0u + 0u;
    ctx.r[23] = ctx.r[29] + uint32_t(128);
    { ctx.r[18] = ctx.r[3] + ctx.r[29]; goto L_0884b34c; }
L_0884ab24:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884ab34u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(456));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x0884ab70u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x0884ab84u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0884adc4; } }
    { ctx.r[20] = 0u + 0u; ctx.r[31] = 0x0884ab98u; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x0884abacu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[25] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884abc0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_0884ada0; }
L_0884abc8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[0] + ctx.f[25];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884abf4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    { ctx.f[20] = ctx.f[20] - ctx.f[0]; goto L_0884ac14; }
L_0884abf4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7064));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_0884ac18; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
L_0884ac14:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_0884ac18:;
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884ac28u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7052));
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[21] + ctx.f[0]; ctx.r[31] = 0x0884ac40u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x0884ac54u; sub_08b3f404(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[13] + ctx.f[0]; ctx.r[31] = 0x0884ac68u; sub_08b3fc6c(ctx); }
    ctx.f[3] = ctx.f[22] - ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[2] = std::fabs(ctx.f[3]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = ctx.f[22] - ctx.f[24]; goto L_0884accc; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884aca8; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884acb0; }
L_0884aca8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884acb0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[22] - ctx.f[24];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
L_0884accc:;
    ctx.f[4] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[22] - ctx.f[23]; goto L_0884ad18; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884acfc; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884ad04; }
L_0884acfc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884ad04:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.f[2] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[22] - ctx.f[23];
L_0884ad18:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[4] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0884ad64; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884ad4c; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884ad54; }
L_0884ad4c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884ad54:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_0884ad64:;
    { bool _take = (ctx.r[20] != 0u); /* nop */ if (_take) { goto L_0884ad78; } }
    ctx.f[23] = ctx.f[5];
    { ctx.f[24] = ctx.f[5]; goto L_0884ad98; }
L_0884ad78:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[24] = ctx.f[5]; goto L_0884ad88; }
L_0884ad88:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[5]; goto L_0884ad98; }
L_0884ad98:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(8);
L_0884ada0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884adb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4)); goto L_0884abc8; }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(436)); goto L_0884aedc; }
L_0884adc4:;
    { /* nop */ ctx.r[31] = 0x0884adccu; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x0884ade0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0884adf4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7052));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7076));
    ctx.f[20] = ctx.f[20] / ctx.f[22];
    ctx.f[12] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[12] = ctx.f[1]; goto L_0884ae2c; }
L_0884ae2c:;
    { /* nop */ ctx.r[31] = 0x0884ae34u; sub_08b3fb38(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7080));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[24] = ctx.f[21] - ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884ae6c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    { ctx.f[24] = ctx.f[24] - ctx.f[0]; goto L_0884ae8c; }
L_0884ae6c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7064));
    ctx.fcr31 = (ctx.f[24] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[23] = ctx.f[21] + ctx.f[1]; goto L_0884ae90; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[24] = ctx.f[24] + ctx.f[0];
L_0884ae8c:;
    ctx.f[23] = ctx.f[21] + ctx.f[1];
L_0884ae90:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884aeb8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    { ctx.f[23] = ctx.f[23] - ctx.f[0]; goto L_0884aed8; }
L_0884aeb8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7064));
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(436)); if (_take) { goto L_0884aedc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[23] = ctx.f[23] + ctx.f[0];
L_0884aed8:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(436));
L_0884aedc:;
    { bool _take = (ctx.r[5] != 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_0884af14; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(164));
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0884af00; } }
    g_mem->write32(ctx.r[29] + uint32_t(436), ctx.r[3]);
    { g_mem->write32(ctx.r[21] + uint32_t(164), 0u); goto L_0884af14; }
L_0884af00:;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(436), ctx.r[4]); if (_take) { goto L_0884af10; } }
    g_mem->write32(ctx.r[21] + uint32_t(164), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(436), ctx.r[4]);
L_0884af10:;
    ctx.r[20] = 0u + 0u;
L_0884af14:;
    ctx.r[17] = ctx.r[16] + uint32_t(16);
    g_mem->writef32(ctx.r[18] + uint32_t(228), ctx.f[24]);
    g_mem->writef32(ctx.r[18] + uint32_t(232), ctx.f[23]);
    g_mem->write16(ctx.r[18] + uint32_t(236), uint16_t(0u));
    { g_mem->write16(ctx.r[18] + uint32_t(238), uint16_t(0u)); goto L_0884b050; }
L_0884af2c:;
    { ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0884af34u; sub_08b3fc6c(ctx); }
    ctx.f[1] = ctx.f[0] - ctx.f[24];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884afa4; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884af74; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884af7c; }
L_0884af74:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884af7c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { ctx.r[3] = 0u + uint32_t(1); goto L_0884afb4; }
L_0884afa4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0884afb4:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = 0u + 0u; goto L_0884afbc; }
L_0884afbc:;
    ctx.f[2] = ctx.f[3] - ctx.f[23];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[1] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write16(ctx.r[18] + uint32_t(236), uint16_t(ctx.r[3])); if (_take) { goto L_0884b028; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884aff8; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884b000; }
L_0884aff8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884b000:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { ctx.r[3] = 0u + uint32_t(1); goto L_0884b03c; }
L_0884b028:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0884b03c:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = 0u + 0u; goto L_0884b044; }
L_0884b044:;
    g_mem->write16(ctx.r[18] + uint32_t(238), uint16_t(ctx.r[3]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(12);
L_0884b050:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(15)))));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(8)); goto L_0884af2c; }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(460));
    ctx.r[4] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(7060));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[9] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(468));
    ctx.f[11] = u32_to_f32(0u);
    ctx.r[11] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(12);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    ctx.r[4] = 0u + 0u;
    ctx.r[10] = ctx.r[29] + uint32_t(228);
    g_mem->write32(ctx.r[29] + uint32_t(460), ctx.r[5]);
    { g_mem->write32(ctx.r[29] + uint32_t(468), ctx.r[2]); goto L_0884b330; }
L_0884b0a4:;
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(228));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(232));
    ctx.f[3] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[3] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[3] = ctx.f[3] + ctx.f[12]; goto L_0884b0cc; }
L_0884b0cc:;
    ctx.r[5] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.f[10] = g_mem->readf32(ctx.r[11] + uint32_t(7060));
    ctx.r[2] = ctx.r[10] + ctx.r[3];
    ctx.r[8] = ctx.r[2] + uint32_t(4);
    ctx.r[6] = ctx.r[3] + ctx.r[29];
    { ctx.r[7] = ctx.r[9] + ctx.r[29]; goto L_0884b31c; }
L_0884b0f4:;
    ctx.f[8] = g_mem->readf32(ctx.r[8] + uint32_t(-4));
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[9] - ctx.f[8];
    ctx.fcr31 = (ctx.f[1] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[1] + ctx.f[10]; goto L_0884b110; }
L_0884b110:;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(228));
    ctx.f[5] = ctx.f[8] - ctx.f[0];
    ctx.fcr31 = (ctx.f[5] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[5] = ctx.f[5] + ctx.f[10]; goto L_0884b138; }
L_0884b138:;
    ctx.f[6] = ctx.f[9] - ctx.f[0];
    ctx.fcr31 = (ctx.f[6] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[6] = ctx.f[6] + ctx.f[10]; goto L_0884b14c; }
L_0884b14c:;
    ctx.f[4] = ctx.f[0] - ctx.f[8];
    ctx.fcr31 = (ctx.f[4] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[4] = ctx.f[4] + ctx.f[10]; goto L_0884b160; }
L_0884b160:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(232));
    ctx.f[2] = ctx.f[0] - ctx.f[8];
    ctx.fcr31 = (ctx.f[2] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[2] + ctx.f[10]; goto L_0884b178; }
L_0884b178:;
    ctx.f[0] = ctx.f[3] + ctx.f[1];
    ctx.fcr31 = (ctx.f[10] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b1e0; } }
    ctx.fcr31 = (ctx.f[5] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b1e0; } }
    ctx.fcr31 = (ctx.f[6] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b1e0; } }
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b1e0; } }
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0884b1e0; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(36)));
    g_mem->write32(ctx.r[29] + uint32_t(444), ctx.r[3]);
    ctx.r[2] = ctx.r[2] | 0x0080u;
    { g_mem->write16(ctx.r[21] + uint32_t(36), uint16_t(ctx.r[2])); goto L_0884b310; }
L_0884b1e0:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b210; } }
    ctx.fcr31 = (ctx.f[5] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b210; } }
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[7] = ctx.r[7] + uint32_t(-12); goto L_0884b2b8; }
L_0884b210:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b25c; } }
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884b25c; } }
    ctx.fcr31 = (ctx.f[3] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[4] << 4; if (_take) { goto L_0884b25c; } }
    ctx.r[3] = ctx.r[4] << 2;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(232));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    g_mem->writef32(ctx.r[2] + uint32_t(232), ctx.f[0]);
    { g_mem->writef32(ctx.r[2] + uint32_t(228), ctx.f[8]); goto L_0884b2b4; }
L_0884b25c:;
    ctx.fcr31 = (ctx.f[5] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_0884b284; } }
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    g_mem->writef32(ctx.r[2] + uint32_t(232), ctx.f[9]);
    ctx.r[2] = 0u + uint32_t(1);
L_0884b284:;
    ctx.fcr31 = (ctx.f[6] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[4] << 2; if (_take) { goto L_0884b2ac; } }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(228));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    { g_mem->writef32(ctx.r[2] + uint32_t(228), ctx.f[0]); goto L_0884b2b4; }
L_0884b2ac:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0884b314; } }
L_0884b2b4:;
    ctx.r[7] = ctx.r[7] + uint32_t(-12);
L_0884b2b8:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(236)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(236)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(238)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(238)));
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(460));
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(468));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(228));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(232));
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(460), ctx.r[4]);
    ctx.r[5] = ctx.r[5] + uint32_t(-12);
    ctx.r[9] = ctx.r[9] + uint32_t(-12);
    ctx.r[18] = ctx.r[18] + uint32_t(-12);
    ctx.r[4] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(468), ctx.r[5]);
    g_mem->write16(ctx.r[6] + uint32_t(238), uint16_t(ctx.r[2]));
    g_mem->writef32(ctx.r[6] + uint32_t(228), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(232), ctx.f[1]);
    { g_mem->write16(ctx.r[6] + uint32_t(236), uint16_t(ctx.r[3])); goto L_0884b32c; }
L_0884b310:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_0884b314:;
    ctx.r[6] = ctx.r[6] + uint32_t(12);
    ctx.r[8] = ctx.r[8] + uint32_t(12);
L_0884b31c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(460));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[9] = g_mem->readf32(ctx.r[8] + uint32_t(0)); goto L_0884b0f4; }
L_0884b32c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_0884b330:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(460));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] << 2; if (_take) { goto L_0884b0a4; } }
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    ctx.r[23] = ctx.r[23] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(448));
L_0884b34c:;
    if (ctx.r[22] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_0884ab24; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.r[17] = 0u + 0u;
    { ctx.r[3] = ctx.r[29] + uint32_t(232); goto L_0884b3b0; }
L_0884b368:;
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(-4));
    ctx.f[1] = ctx.f[26] - ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[1] + ctx.f[4]; goto L_0884b380; }
L_0884b380:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] + uint32_t(12); if (_take) { goto L_0884b39c; } }
    ctx.f[0] = ctx.f[0] + ctx.f[4];
L_0884b39c:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = ctx.r[17] << 2; goto L_0884b3c8; }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_0884b3b0:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(460));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_0884b368; } }
    { bool _take = (ctx.r[17] == ctx.r[4]); ctx.r[3] = ctx.r[17] << 2; if (_take) { goto L_0884b750; } }
L_0884b3c8:;
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(228));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[26] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[21] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[17] << 2; if (_take) { goto L_0884b434; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884b414; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884b41c; }
L_0884b414:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884b41c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[0] = ctx.f[21] - ctx.f[0];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[21] = std::fabs(ctx.f[0]);
    ctx.r[3] = ctx.r[17] << 2;
L_0884b434:;
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(232));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[26] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[20] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_0884b4a0; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884b480; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884b488; }
L_0884b480:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884b488:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[20] = std::fabs(ctx.f[0]);
    ctx.r[18] = 0u + 0u;
L_0884b4a0:;
    { ctx.r[16] = ctx.r[19] + uint32_t(16); goto L_0884b61c; }
L_0884b4a8:;
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0884b4b0u; sub_08b3fc6c(ctx); }
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.f[3] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(228));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(236)))));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884b538; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884b508; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884b510; }
L_0884b508:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884b510:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { ctx.r[3] = 0u + uint32_t(1); goto L_0884b548; }
L_0884b538:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0884b548:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = 0u + 0u; goto L_0884b550; }
L_0884b550:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(232));
    ctx.r[3] = ctx.r[5] | ctx.r[4];
    g_mem->write16(ctx.r[2] + uint32_t(236), uint16_t(ctx.r[3]));
    ctx.f[2] = ctx.f[3] - ctx.f[0];
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(238)))));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = std::fabs(ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7056));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884b5e0; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884b5b0; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7068)); goto L_0884b5b8; }
L_0884b5b0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7072));
L_0884b5b8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7060));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { ctx.r[3] = 0u + uint32_t(1); goto L_0884b5f0; }
L_0884b5e0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7084));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0884b5f0:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = 0u + 0u; goto L_0884b5f8; }
L_0884b5f8:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    ctx.r[2] = ctx.r[5] | ctx.r[4];
    g_mem->write16(ctx.r[3] + uint32_t(238), uint16_t(ctx.r[2]));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(12);
L_0884b61c:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(15)))));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8)); goto L_0884b4a8; }
    ctx.fcr31 = (ctx.f[21] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[17] << 2; if (_take) { goto L_0884b654; } }
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(236)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] << 2; if (_take) { goto L_0884b678; } }
L_0884b654:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[3] = ctx.r[17] << 2;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[17] << 4; if (_take) { goto L_0884b6cc; } }
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(238)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[17] << 2; if (_take) { goto L_0884b6e0; } }
L_0884b678:;
    ctx.r[16] = ctx.r[17] << 4;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] + ctx.r[29];
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(228));
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(440), ctx.r[5]);
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0884b698u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x0884b6a8u; sub_08b3f5e0(ctx); }
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(232));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0884b6b8u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[27] = ctx.f[0]; ctx.r[31] = 0x0884b6c4u; sub_08b3f5e0(ctx); }
    { ctx.f[28] = ctx.f[0]; goto L_0884b744; }
L_0884b6cc:;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(238)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[17] << 2; if (_take) { goto L_0884b734; } }
L_0884b6e0:;
    ctx.r[16] = ctx.r[17] << 4;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] + ctx.r[29];
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(232));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(440), ctx.r[2]);
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0884b700u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x0884b710u; sub_08b3f5e0(ctx); }
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(228));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0884b720u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[27] = ctx.f[0]; ctx.r[31] = 0x0884b72cu; sub_08b3f5e0(ctx); }
    { ctx.f[28] = ctx.f[0]; goto L_0884b744; }
L_0884b734:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0080u;
    { g_mem->write16(ctx.r[21] + uint32_t(36), uint16_t(ctx.r[2])); goto L_0884b794; }
L_0884b744:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(444));
L_0884b748:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0884a7c8; } }
L_0884b750:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(440));
    if (ctx.r[4] == 0u) { ctx.r[5] = 0u + 0u; goto L_0884b798; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = ctx.r[21] + uint32_t(84);
    ctx.r[3] = ctx.r[21] + uint32_t(96);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[28]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(36)));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[21] + uint32_t(96), ctx.f[27]);
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write16(ctx.r[21] + uint32_t(36), uint16_t(ctx.r[2]));
    g_mem->writef32(ctx.r[21] + uint32_t(84), ctx.f[0]);
L_0884b794:;
    ctx.r[5] = 0u + 0u;
L_0884b798:;
    { ctx.r[4] = ctx.r[29] + uint32_t(128); goto L_0884b7b0; }
L_0884b7a0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-4));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(13)));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write8(ctx.r[3] + uint32_t(13), uint8_t(ctx.r[2]));
L_0884b7b0:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(448));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0884b7a0; } }
L_0884b7c4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(432));
L_0884b7c8:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(432), ctx.r[4]);
L_0884b7d0:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(464));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(432));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1)));
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[4] & 0xFFFFu)));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[3] << 2; goto L_0884a648; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(516));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(512));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(508));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(504));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(500));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(496));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(492));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(488));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(484));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(480));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(560));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(556));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(552));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(548));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(544));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(540));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(536));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(532));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(528));
    { ctx.r[29] = ctx.r[29] + uint32_t(576); return; }
}

void sub_0884b840(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-608);
    g_mem->write32(ctx.r[29] + uint32_t(564), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(560), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(556), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(552), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(548), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(540), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(536), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(592), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(532), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(528), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(588), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(584), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(580), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(576), ctx.f[20]); ctx.r[31] = 0x0884b8a0u; sub_088471d0(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26076));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(25);
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x0884b8bcu; sub_088487e8(ctx); }
    { ctx.r[22] = ctx.r[2] + 0u; goto L_0884b9e4; }
L_0884b8c4:;
    if (ctx.r[30] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_0884b8f0; }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x0884b8d4u; sub_0880b884(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0884b9e0; } }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x0884b8e4u; sub_0880b884(ctx); }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_0884b9e4; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_0884b8f0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] & ctx.r[23];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0884b9e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0884b910u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0884b9e0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[20] = ctx.f[20] - ctx.f[2];
    ctx.f[23] = ctx.f[23] - ctx.f[1];
    { uint32_t _tgt = ctx.r[2]; ctx.f[22] = ctx.f[22] - ctx.f[0]; ctx.r[31] = 0x0884b94cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[21] = ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[22] = ctx.f[22] * ctx.f[22];
    ctx.f[23] = ctx.f[23] * ctx.f[23];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[21] = ctx.f[24] + ctx.f[21];
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[20] + ctx.f[22]; ctx.r[31] = 0x0884b974u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = ctx.f[24] + ctx.f[0];
    ctx.r[17] = ctx.r[29] + uint32_t(112);
    ctx.f[20] = ctx.f[20] + ctx.f[23];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0884b9fc; } }
    if (ctx.r[20] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(4); goto L_0884b9e4; }
    { /* nop */ ctx.r[31] = 0x0884b9a4u; sub_08b5648c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0884b9bcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884b9c4u; sub_08b58a60(ctx); }
    ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884b9d0u; sub_08b56394(ctx); }
    ctx.r[16] = (ctx.r[16] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_0884ba00; } }
L_0884b9e0:;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_0884b9e4:;
    ctx.r[2] = (ctx.r[21] < ctx.r[22]) ? 1u : 0u;
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[21] + uint32_t(1); if (_take) { goto L_0884b8c4; } }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0884ba00; }
L_0884b9fc:;
    ctx.r[2] = 0u + 0u;
L_0884ba00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(564));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(560));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(556));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(552));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(540));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(536));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(532));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(528));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(592));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(588));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(584));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(580));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(576));
    { ctx.r[29] = ctx.r[29] + uint32_t(608); return; }
}

void sub_0884ba44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(26076));
    g_mem->write32(ctx.r[29] + uint32_t(148), 0u);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[20] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[3]);
    ctx.r[2] = ctx.r[20] << 5;
    ctx.r[3] = ctx.r[20] << 7;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[19] = ctx.r[2] + uint32_t(1648); goto L_0884be98; }
L_0884bab0:;
    ctx.r[16] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(56)));
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(13)));
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(55)))));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x20u) | ((0u & 0x1u) << 5);
    { g_mem->write8(ctx.r[3] + uint32_t(13), uint8_t(ctx.r[2])); ctx.r[31] = 0x0884bad0u; sub_08b55298(ctx); }
    ctx.r[2] = (ctx.r[16] >> 3) & 0x1u;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(48));
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[8] = g_mem->read32(ctx.r[19] + uint32_t(40));
    ctx.r[9] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(53)))));
    ctx.r[11] = g_mem->read32(ctx.r[19] + uint32_t(44));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[17] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u;
    ctx.r[17] = ctx.r[17] ^ 0x0001u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[10] = 0u + 0u;
    ctx.r[30] = (ctx.r[16] >> 4) & 0x1u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[23] = (ctx.r[16] >> 1) & 0x1u;
    ctx.r[22] = (ctx.r[16] >> 2) & 0x1u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x0884bb2cu; sub_0882f4a8(ctx); }
    ctx.r[2] = (ctx.r[16] >> 10) & 0x1u;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(59)))));
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[2]);
    ctx.r[2] = (ctx.r[16] >> 7) & 0x1u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = (ctx.r[16] >> 9) & 0x1u; if (_take) { goto L_0884bb60; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_0884bbe0; } }
    { ctx.r[2] = ctx.r[20] + uint32_t(-1); goto L_0884be90; }
L_0884bb60:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0884bb7c; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(80));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0884bb78u; sub_0888c8f4(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(24), ctx.r[2]);
L_0884bb7c:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(24)); ctx.r[31] = 0x0884bb84u; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0884be8c; } }
    ctx.r[5] = ctx.r[2] + uint32_t(40);
    { ctx.r[4] = ctx.r[29] + uint32_t(80); ctx.r[31] = 0x0884bb98u; sub_0891a7c8(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(28);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x0884bbc4u; sub_08b3fc6c(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0884bbdcu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[19] + uint32_t(24), 0u);
L_0884bbe0:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(44));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0884bbfc; } }
    { /* nop */ ctx.r[31] = 0x0884bbf4u; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[20] + uint32_t(-1); if (_take) { goto L_0884be90; } }
L_0884bbfc:;
    if (ctx.r[17] != 0u) { ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(55))))); goto L_0884bc28; }
    ctx.r[2] = ctx.r[19] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    ctx.f[20] = g_mem->readf32(ctx.r[19] + uint32_t(92));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(55)))));
L_0884bc28:;
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(54)))));
    ctx.r[17] = ctx.r[29] + uint32_t(20);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    { ctx.r[8] = ctx.r[29] + uint32_t(18); ctx.r[31] = 0x0884bc40u; sub_08848034(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_0884bd54; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0884bc78; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(60));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(144)); if (_take) { goto L_0884bc78; } }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0884bc74u; sub_0884907c(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(60), ctx.r[2]);
L_0884bc78:;
    { bool _take = (ctx.r[22] != 0u); ctx.r[17] = ctx.r[29] + uint32_t(20); if (_take) { goto L_0884bcc8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7096));
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(60));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(32); ctx.r[31] = 0x0884bc9cu; sub_0884b840(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + uint32_t(32); if (_take) { goto L_0884bd00; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(54)))));
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_0884bd54; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(64));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[20] + uint32_t(-1); if (_take) { goto L_0884be90; } }
    { ctx.r[5] = ctx.r[20] + 0u; goto L_0884bd58; }
L_0884bcc8:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(340));
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[3] + uint32_t(340), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] | 0x0020u;
    { g_mem->write8(ctx.r[3] + uint32_t(13), uint8_t(ctx.r[2])); ctx.r[31] = 0x0884bcf8u; sub_088310cc(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_0884bd48; }
L_0884bd00:;
    { bool _take = (ctx.r[23] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884bd28; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7100));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(340));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] | 0x0008u;
    { g_mem->write32(ctx.r[3] + uint32_t(340), ctx.r[2]); goto L_0884bd34; }
L_0884bd28:;
    ctx.f[12] = ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7100));
    ctx.r[4] = ctx.r[17] + 0u;
L_0884bd34:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x0884bd44u; sub_088311c8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_0884bd48:;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_0884bd60; }
    ctx.r[4] = ctx.r[21] + 0u;
L_0884bd54:;
    ctx.r[5] = ctx.r[20] + 0u;
L_0884bd58:;
    { ctx.r[6] = 0u + uint32_t(1); goto L_0884be84; }
L_0884bd60:;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[30] + 0u; ctx.r[31] = 0x0884bd6cu; sub_08846360(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x0884bd78u; sub_08844c40(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(20));
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_0884bd88; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(1216));
L_0884bd88:;
    { /* nop */ ctx.r[31] = 0x0884bd90u; sub_08b587f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(156));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_0884bdb0; }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(340));
    ctx.r[2] = ctx.r[2] | 0x1000u;
    g_mem->write32(ctx.r[3] + uint32_t(340), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_0884bdb0:;
    ctx.r[17] = ctx.r[29] + uint32_t(20);
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(516), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); ctx.r[31] = 0x0884bdc4u; sub_08b587d8(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); ctx.r[31] = 0x0884bdd0u; sub_08b587d0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(54)));
    g_mem->write8(ctx.r[3] + uint32_t(337), uint8_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(55))); ctx.r[31] = 0x0884bde8u; sub_08843e24(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(58))))); ctx.r[31] = 0x0884bdf4u; sub_08b58750(ctx); }
    if (ctx.r[16] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(152)); goto L_0884be10; }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0884be08u; sub_08845220(ctx); }
    { ctx.r[2] = 0u + uint32_t(2); goto L_0884be28; }
L_0884be10:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0884be28; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0884be24u; sub_088452c8(ctx); }
    ctx.r[2] = 0u + uint32_t(2);
L_0884be28:;
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[18]) < 2) ? 1u : 0u; if (_take) { goto L_0884be54; } }
    if (ctx.r[2] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_0884be60; }
    ctx.r[2] = (int32_t(ctx.r[18]) < 5) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_0884be60; }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); ctx.r[31] = 0x0884be4cu; sub_088493ec(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_0884be60; }
L_0884be54:;
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); ctx.r[31] = 0x0884be5cu; sub_08849480(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8));
L_0884be60:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[2]); ctx.r[31] = 0x0884be78u; sub_08845f48(ctx); }
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = 0u + 0u;
L_0884be84:;
    { /* nop */ ctx.r[31] = 0x0884be8cu; sub_08847ad0(ctx); }
L_0884be8c:;
    ctx.r[2] = ctx.r[20] + uint32_t(-1);
L_0884be90:;
    ctx.r[20] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[19] = ctx.r[19] + uint32_t(-160);
L_0884be98:;
    { bool _take = (int32_t(ctx.r[20]) < 0); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(148)); if (_take) { goto L_0884bea8; } }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_0884bab0; }
L_0884bea8:;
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
}

void sub_0884bedc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); ctx.r[31] = 0x0884bf14u; sub_0889a5f8(ctx); }
    if (ctx.r[2] != 0u) { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12)); goto L_0884c3e4; }
    { /* nop */ ctx.r[31] = 0x0884bf24u; sub_0883f6bc(ctx); }
    ctx.r[3] = 0x00010000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[3] | 0x1910u; if (_take) { goto L_0884bf3c; } }
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x0884bf38u; sub_0880bdec(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_0884bf3c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(6448));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.r[18] = ctx.r[16] + uint32_t(6448);
    ctx.f[8] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[5] = ctx.f[0] - ctx.f[5];
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(6460));
    ctx.r[20] = ctx.r[16] + uint32_t(6460);
    ctx.f[6] = ctx.f[8] - ctx.f[6];
    ctx.f[7] = ctx.f[7] - ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    ctx.f[2] = ctx.f[7] * ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7104));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[4] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[5]);
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]);
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(28), 0u); if (_take) { goto L_0884bfc4; } }
    { ctx.r[17] = ctx.r[29] + uint32_t(24); goto L_0884bfc8; }
L_0884bfc4:;
    ctx.r[17] = ctx.r[29] + uint32_t(12);
L_0884bfc8:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884bfd0u; sub_0891b584(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { ctx.f[24] = ctx.f[0] / ctx.f[1]; ctx.r[31] = 0x0884bfdcu; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[22] = ctx.f[24]; if (_take) { goto L_0884c000; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); goto L_0884c0f4; }
L_0884c000:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0884c008u; sub_0880b884(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0884c01cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7104));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_0884c060; } }
    { ctx.f[22] = ctx.f[4]; goto L_0884c06c; }
L_0884c060:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0884c068u; sub_0891b584(ctx); }
    ctx.f[22] = ctx.f[0];
L_0884c06c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0884c074u; sub_0880b884(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884c0f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0884c08cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7104));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_0884c0d0; } }
    { ctx.f[22] = ctx.f[4]; goto L_0884c0f4; }
L_0884c0d0:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0884c0d8u; sub_0891b584(ctx); }
    ctx.fcr31 = (ctx.f[22] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x00010000u; if (_take) { goto L_0884c0f8; } }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0884c0f0u; sub_0891b584(ctx); }
    ctx.f[22] = ctx.f[0];
L_0884c0f4:;
    ctx.r[2] = 0x00010000u;
L_0884c0f8:;
    ctx.r[2] = ctx.r[2] | 0x1900u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[23] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[20] * ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[21];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[23];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7108));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[23]; if (_take) { goto L_0884c164; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7112));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[21] = ctx.f[21] * ctx.f[0]; goto L_0884c15c; }
    { /* nop */ ctx.r[31] = 0x0884c158u; sub_08b408d4(ctx); }
    ctx.f[21] = ctx.f[21] * ctx.f[0];
L_0884c15c:;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[2] = ctx.f[0] * ctx.f[23];
L_0884c164:;
    ctx.f[9] = -ctx.f[20];
    ctx.f[8] = -ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = -ctx.f[21];
    ctx.f[1] = ctx.f[9] * ctx.f[1];
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[7]; goto L_0884c1a4; }
L_0884c1a4:;
    ctx.f[4] = ctx.f[1] * ctx.f[22];
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x18e0u;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(6484), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7116));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] * ctx.f[24];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(6488), ctx.f[0]); if (_take) { goto L_0884c26c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7112));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7120));
    ctx.f[2] = ctx.f[4] / ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = ctx.f[1]; goto L_0884c220; }
L_0884c220:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7124));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7128));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[9] * ctx.f[0];
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.r[2] = f32_to_u32(ctx.f[1]);
    { g_mem->write8(ctx.r[16] + uint32_t(6507), uint8_t(ctx.r[2])); goto L_0884c284; }
L_0884c26c:;
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(6488), ctx.f[7]);
    g_mem->write8(ctx.r[16] + uint32_t(6507), uint8_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(6484), ctx.f[7]);
L_0884c284:;
    ctx.r[3] = ctx.r[16] + uint32_t(6472);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(6472));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(7132));
    ctx.f[0] = ctx.f[6] - ctx.f[0];
    ctx.f[1] = ctx.f[4] - ctx.f[1];
    ctx.f[2] = ctx.f[3] - ctx.f[2];
    ctx.fcr31 = (ctx.f[22] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); if (_take) { goto L_0884c2c4; } }
    { ctx.f[0] = ctx.f[5]; goto L_0884c2c8; }
L_0884c2c4:;
    ctx.f[0] = ctx.f[22];
L_0884c2c8:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7112));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0884c308; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7132));
    ctx.fcr31 = (ctx.f[22] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[22] = ctx.f[0]; goto L_0884c300; }
L_0884c300:;
    ctx.f[1] = ctx.f[22] * ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_0884c308:;
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6507)));
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.r[9] = ctx.r[2] + uint32_t(6);
    ctx.r[10] = ctx.r[2] + uint32_t(2);
    ctx.r[11] = ctx.r[2] + uint32_t(10);
    ctx.r[12] = ctx.r[2] + uint32_t(15);
    ctx.r[4] = ctx.r[2] + uint32_t(4);
    ctx.r[5] = ctx.r[2] + uint32_t(8);
    ctx.r[6] = ctx.r[2] + uint32_t(16);
    ctx.r[7] = ctx.r[2] + uint32_t(20);
    ctx.r[8] = ctx.r[2] + uint32_t(14);
    ctx.r[2] = ctx.r[2] + uint32_t(5);
    g_mem->write8(ctx.r[16] + uint32_t(6493), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[16] + uint32_t(6496), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[16] + uint32_t(6501), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6502), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[16] + uint32_t(6503), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[16] + uint32_t(6504), uint8_t(ctx.r[9]));
    g_mem->write8(ctx.r[16] + uint32_t(6506), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[16] + uint32_t(6508), uint8_t(ctx.r[10]));
    g_mem->write8(ctx.r[16] + uint32_t(6509), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(6510), uint8_t(ctx.r[11]));
    g_mem->write8(ctx.r[16] + uint32_t(6511), uint8_t(ctx.r[12]));
    g_mem->write8(ctx.r[16] + uint32_t(6492), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6494), uint8_t(ctx.r[9]));
    g_mem->write8(ctx.r[16] + uint32_t(6495), uint8_t(ctx.r[10]));
    g_mem->write8(ctx.r[16] + uint32_t(6500), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(6505), uint8_t(ctx.r[11]));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
L_0884c3e4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884c3ecu; sub_0884727c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0884c3f4u; sub_0880b884(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884c3fcu; sub_088492e0(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0884c404u; sub_0880b884(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = 0u + 0u; goto L_0884c43c; }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884c414u; sub_088492e0(ctx); }
    { ctx.r[17] = 0u + 0u; goto L_0884c43c; }
L_0884c41c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(13)));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2))); goto L_0884c440; }
    { /* nop */ ctx.r[31] = 0x0884c43cu; sub_088492e0(ctx); }
L_0884c43c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
L_0884c440:;
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[17] & 0xFFFFu)));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    { bool _take = (ctx.r[3] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0884c41c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[18] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = ctx.r[18] << 2;
    { ctx.r[17] = ctx.r[2] + ctx.r[16]; goto L_0884c61c; }
L_0884c470:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c478u; sub_088492e0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160));
    { ctx.r[5] = ctx.r[16] + uint32_t(6472); ctx.r[31] = 0x0884c484u; sub_08848188(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c48cu; sub_08b58954(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0884c4a4; } }
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0884c49cu; sub_08b58b7c(ctx); }
    { ctx.r[2] = ctx.r[18] + uint32_t(-1); goto L_0884c614; }
L_0884c4a4:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c4acu; sub_08849164(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0884c4e4; } }
    { /* nop */ ctx.r[31] = 0x0884c4c0u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0884c514; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1160));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(340));
    ctx.r[2] = ctx.r[2] & 0x1800u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0884c514; } }
    { /* nop */ goto L_0884c5f0; }
L_0884c4e4:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = ctx.r[16] + 0u; goto L_0884c5f0; }
    ctx.r[2] = (int32_t(ctx.r[3]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0884c50c; } }
    if (int32_t(ctx.r[3]) >= 0) { ctx.r[4] = ctx.r[16] + 0u; goto L_0884c600; }
    { ctx.r[2] = ctx.r[18] + uint32_t(-1); goto L_0884c614; }
L_0884c50c:;
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[18] + uint32_t(-1); if (_take) { goto L_0884c614; } }
L_0884c514:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c51cu; sub_088456ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(-1); if (_take) { goto L_0884c614; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c52cu; sub_08843d8c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(-1); if (_take) { goto L_0884c614; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c53cu; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884c544u; sub_08b566b8(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0884c590; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(14)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0884c590; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0884c56cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(7136));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0884c588u; sub_0884b840(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0884c5b0; } }
L_0884c590:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c598u; sub_08b5875c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884c5a0u; sub_08b566b8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(-1); if (_take) { goto L_0884c614; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); goto L_0884c5c4; }
L_0884c5b0:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(1160)); ctx.r[31] = 0x0884c5b8u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); goto L_0884c5e0; }
L_0884c5c4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(14)))));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = ctx.r[18] + uint32_t(-1); goto L_0884c614; }
    { /* nop */ ctx.r[31] = 0x0884c5d8u; sub_08b5875c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
L_0884c5e0:;
    { /* nop */ ctx.r[31] = 0x0884c5e8u; sub_0882345c(ctx); }
    { ctx.r[2] = ctx.r[18] + uint32_t(-1); goto L_0884c614; }
L_0884c5f0:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0884c5f8u; sub_08b58a8c(ctx); }
    { ctx.r[2] = ctx.r[18] + uint32_t(-1); goto L_0884c614; }
L_0884c600:;
    ctx.r[5] = ctx.r[16] + uint32_t(1160);
    ctx.r[6] = ctx.r[16] + uint32_t(1);
    { ctx.r[7] = ctx.r[18] & 0x00ffu; ctx.r[31] = 0x0884c610u; sub_08849d50(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(-1);
L_0884c614:;
    ctx.r[18] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
L_0884c61c:;
    { bool _take = (int32_t(ctx.r[18]) >= 0); /* nop */ if (_take) { goto L_0884c470; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(3)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = ctx.r[17] << 2;
    { ctx.r[18] = ctx.r[2] + ctx.r[16]; goto L_0884c6b8; }
L_0884c63c:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1280)); ctx.r[31] = 0x0884c644u; sub_08849164(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x0884c64cu; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[17] & 0x00ffu; if (_take) { goto L_0884c66c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1280));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(340));
    ctx.r[2] = ctx.r[2] & 0x1800u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_0884c6b0; } }
    ctx.r[7] = ctx.r[17] & 0x00ffu;
L_0884c66c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1280);
    { bool _take = (ctx.r[19] == 0u); ctx.r[6] = ctx.r[16] + uint32_t(3); if (_take) { goto L_0884c6a4; } }
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[19] != ctx.r[2]) { ctx.r[2] = ctx.r[17] + uint32_t(-1); goto L_0884c6b0; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1280)); ctx.r[31] = 0x0884c690u; sub_088492e0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0884c69cu; sub_08b58b04(ctx); }
    { ctx.r[2] = ctx.r[17] + uint32_t(-1); goto L_0884c6b0; }
L_0884c6a4:;
    { /* nop */ ctx.r[31] = 0x0884c6acu; sub_08849d50(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
L_0884c6b0:;
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_0884c6b8:;
    { bool _take = (int32_t(ctx.r[17]) >= 0); /* nop */ if (_take) { goto L_0884c63c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884c6c8u; sub_0884a5ec(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = ctx.r[17] << 2;
    { ctx.r[18] = ctx.r[2] + ctx.r[16]; goto L_0884c740; }
L_0884c6e0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0884c6f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7140));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1160);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[6] = ctx.r[16] + uint32_t(1);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[17] & 0x00ffu; if (_take) { goto L_0884c724; } }
    { /* nop */ ctx.r[31] = 0x0884c71cu; sub_08849d50(ctx); }
    { ctx.r[2] = ctx.r[17] + uint32_t(-1); goto L_0884c738; }
L_0884c724:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1160));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0884c734u; sub_08846488(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
L_0884c738:;
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_0884c740:;
    if (int32_t(ctx.r[17]) >= 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1160)); goto L_0884c6e0; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = ctx.r[17] << 2;
    { ctx.r[18] = ctx.r[2] + ctx.r[16]; goto L_0884c7b0; }
L_0884c760:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1400)); ctx.r[31] = 0x0884c768u; sub_08b58a6c(ctx); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(1400);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[6] = ctx.r[16] + uint32_t(4);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[17] & 0x00ffu; if (_take) { goto L_0884c794; } }
    { /* nop */ ctx.r[31] = 0x0884c78cu; sub_08849d50(ctx); }
    { ctx.r[2] = ctx.r[17] + uint32_t(-1); goto L_0884c7a8; }
L_0884c794:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1400));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    { ctx.r[5] = 0u + uint32_t(10000); ctx.r[31] = 0x0884c7a4u; sub_08846488(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
L_0884c7a8:;
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_0884c7b0:;
    { bool _take = (int32_t(ctx.r[17]) >= 0); /* nop */ if (_take) { goto L_0884c760; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0884c7dc; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884c7d8u; sub_0884a278(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_0884c7dc:;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0884c814; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(6)));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0884c814; }
    { /* nop */ ctx.r[31] = 0x0884c800u; sub_08892058(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0884c814; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884c810u; sub_0884ba44(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_0884c814:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0884c850(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26076));
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0884c878; } }
    { /* nop */ ctx.r[31] = 0x0884c878u; sub_088471d0(ctx); }
L_0884c878:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0884c8ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26076));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26076));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0884bedc(ctx); return; }
L_0884c8ac:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884c8bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0884c8d8u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(14), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(15), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884c918(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0884c934u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(14), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(15), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884c974(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_0884c994(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32520);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0884c9b4u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0884c9c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write8(ctx.r[4] + uint32_t(15), uint8_t(0u)); if (_take) { goto L_0884cf60; } }
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x0884ca20u; sub_0884f5b4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_0884d0b0; }
    ctx.r[22] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { bool _take = (ctx.r[22] == 0u); ctx.r[5] = ctx.r[16] & 0xffffu; if (_take) { goto L_0884cf60; } }
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x0884ca3cu; sub_08b58c44(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884ca50u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_0884cd2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[23] = 0u + uint32_t(2); ctx.r[31] = 0x0884ca68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884ca7cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[23] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884ca90u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[30] = ctx.r[2] + 0u; goto L_0884cd10; }
L_0884ca98:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = ctx.f[0] + ctx.f[23];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7144));
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884cac4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7148));
    { ctx.f[21] = ctx.f[21] - ctx.f[0]; goto L_0884cae4; }
L_0884cac4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7152));
    ctx.fcr31 = (ctx.f[21] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = ctx.f[21]; if (_take) { goto L_0884cae8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7148));
    ctx.f[21] = ctx.f[21] + ctx.f[0];
L_0884cae4:;
    ctx.f[12] = ctx.f[21];
L_0884cae8:;
    { ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x0884caf0u; sub_08b3f404(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[12] = ctx.f[21];
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    { ctx.f[21] = ctx.f[0] + ctx.f[1]; ctx.r[31] = 0x0884cb08u; sub_08b3f5e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[3] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[13] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.f[2] = ctx.f[22] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[13] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7156));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[1] - ctx.f[3];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_0884cf60; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0884ccec; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(22)));
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = 0x08c00000u;
    { ctx.r[7] = 0x08c00000u; goto L_0884ccd0; }
L_0884cb84:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(40));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_0884ccd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[4] * ctx.f[10];
    ctx.f[1] = ctx.f[5] * ctx.f[6];
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[8] + uint32_t(7160));
    ctx.f[2] = ctx.f[8] * ctx.f[9];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_0884ccd4; } }
    ctx.f[11] = g_mem->readf32(ctx.r[7] + uint32_t(7164));
    ctx.fcr31 = (ctx.f[0] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0884ccd4; } }
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = ctx.f[3] * ctx.f[10];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = ctx.r[5] << 1; goto L_0884ccd8; }
    ctx.fcr31 = (ctx.f[1] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[4] + uint32_t(12); if (_take) { goto L_0884ccd0; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[3] - ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[6] = ctx.f[21] - ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[4] = ctx.f[2] * ctx.f[2];
    ctx.f[5] = ctx.f[22] - ctx.f[5];
    ctx.f[7] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[4] = ctx.f[13] - ctx.f[8];
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(7156));
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_0884ccd4; } }
    ctx.fcr31 = (ctx.f[1] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0884ccec; }
L_0884ccd0:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_0884ccd4:;
    ctx.r[3] = ctx.r[5] << 1;
L_0884ccd8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0884cb84; } }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(15))))); goto L_0884cf70; }
L_0884cce8:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0884ccec:;
    ctx.r[18] = ctx.r[18] + uint32_t(8);
L_0884ccf0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884cd00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4)); goto L_0884ca98; }
    ctx.r[23] = ctx.r[23] + uint32_t(1);
L_0884cd10:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(23)));
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[23] << 4; if (_take) { goto L_0884cf68; } }
    ctx.r[18] = ctx.r[30] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_0884ccf0; }
L_0884cd2c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884cd38u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0884cd4cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7156));
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.f[13] = ctx.f[0] + ctx.f[1]; goto L_0884cf48; }
L_0884cd60:;
    ctx.r[5] = ctx.r[7] << 4;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[0] - ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7156));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = std::fabs(ctx.f[1]); if (_take) { goto L_0884cf60; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[7] = ctx.r[7] + uint32_t(1); goto L_0884cf48; }
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(22)));
    ctx.r[6] = 0u + 0u;
    ctx.r[10] = 0x08c00000u;
    { ctx.r[9] = 0x08c00000u; goto L_0884cf2c; }
L_0884cdd8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(40));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_0884cf30; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[9] * ctx.f[7];
    ctx.f[1] = ctx.f[10] * ctx.f[3];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[10] + uint32_t(7160));
    ctx.f[2] = ctx.f[11] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_0884cf30; } }
    ctx.f[8] = g_mem->readf32(ctx.r[9] + uint32_t(7164));
    ctx.fcr31 = (ctx.f[0] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0884cf30; } }
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = ctx.f[4] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = ctx.r[6] << 1; goto L_0884cf34; }
    ctx.fcr31 = (ctx.f[1] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[4] + uint32_t(12); if (_take) { goto L_0884cf2c; } }
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[4] - ctx.f[9];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = ctx.f[3] - ctx.f[10];
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = ctx.f[2] - ctx.f[11];
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[8] = ctx.f[3] * ctx.f[3];
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[6] = ctx.f[2] * ctx.f[2];
    ctx.f[7] = ctx.f[7] - ctx.f[9];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[5] = ctx.f[5] - ctx.f[10];
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[11];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[0] - ctx.f[13];
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_0884cf30; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[7] = ctx.r[7] + uint32_t(1); goto L_0884cf48; }
L_0884cf2c:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[8])) ? 1u : 0u;
L_0884cf30:;
    ctx.r[3] = ctx.r[6] << 1;
L_0884cf34:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0884cdd8; } }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(15))))); goto L_0884d010; }
L_0884cf44:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_0884cf48:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(23)));
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_0884cd60; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0884d0b0; }
L_0884cf60:;
    { ctx.r[2] = 0u + 0u; goto L_0884d0b0; }
L_0884cf68:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_0884d0b0; }
L_0884cf70:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[4] = ctx.r[4] + ctx.r[20];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(15)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[0] = -ctx.f[0];
    ctx.r[2] = 0xaaaa0000u;
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = ctx.r[2] | 0xaaabu;
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(15)))));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { uint64_t p = uint64_t(ctx.r[4]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] >> 1;
    ctx.r[3] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    { g_mem->write8(ctx.r[17] + uint32_t(15), uint8_t(ctx.r[4])); goto L_0884cce8; }
L_0884d010:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(15)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[0] = -ctx.f[0];
    ctx.r[2] = 0xaaaa0000u;
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = ctx.r[2] | 0xaaabu;
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(15)))));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { uint64_t p = uint64_t(ctx.r[4]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] >> 1;
    ctx.r[3] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    { g_mem->write8(ctx.r[17] + uint32_t(15), uint8_t(ctx.r[4])); goto L_0884cf44; }
L_0884d0b0:;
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

void sub_0884d0f0(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(1600), 0u);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(100);
L_0884d0fc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_0884d0fc; } }
    { /* nop */ return; }
}

void sub_0884d120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]); ctx.r[31] = 0x0884d160u; sub_0884d0f0(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29684);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0884d17cu; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0884d188u; sub_0890dfb4(ctx); }
    { ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_0884d380; }
L_0884d190:;
    ctx.r[5] = ctx.r[5] + uint32_t(24680);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0884d19cu; sub_08922ccc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_0884d378; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21980);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0884d1c8u: goto L_0884d1c8; case 0x0884d1d0u: goto L_0884d1d0; case 0x0884d200u: goto L_0884d200; case 0x0884d284u: goto L_0884d284; case 0x0884d378u: goto L_0884d378; case 0x0884d380u: goto L_0884d380; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0884d1c8:;
    { ctx.r[22] = 0u + uint32_t(1); goto L_0884d380; }
L_0884d1d0:;
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29684);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0884d1ecu; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x0884d1f8u; sub_0890dfb4(ctx); }
    { ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0884d380; }
L_0884d200:;
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29684);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0884d21cu; sub_089237ec(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29676);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0884d22cu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0884d380; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29660);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0884d244u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_0884d380; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29644);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0884d25cu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + uint32_t(2); if (_take) { goto L_0884d380; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29632);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0884d274u; sub_08b4aa34(ctx); }
    ctx.r[19] = 0u + uint32_t(3);
    ctx.r[3] = 0u + uint32_t(-1);
    { if (ctx.r[2] != 0) { ctx.r[19] = ctx.r[3]; } goto L_0884d380; }
L_0884d284:;
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29684);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0884d2a0u; sub_089237ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_0884d2f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(1600)); ctx.r[31] = 0x0884d2e8u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = ctx.r[16] << 4;
    { ctx.r[16] = ctx.r[16] + ctx.r[17]; goto L_0884d364; }
L_0884d2f8:;
    ctx.r[5] = ctx.r[5] + uint32_t(-29616);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0884d30cu; sub_089237ec(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4140)); goto L_0884d384; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[20]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(1600)); ctx.r[31] = 0x0884d358u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[16] = ctx.r[16] << 4;
    ctx.r[16] = ctx.r[16] + ctx.r[17];
L_0884d364:;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1600));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(1600), ctx.r[2]); goto L_0884d380; }
L_0884d378:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0884d380u; sub_089233ec(ctx); }
L_0884d380:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4140));
L_0884d384:;
    ctx.r[2] = ctx.r[2] | ctx.r[22];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c20000u; if (_take) { goto L_0884d190; } }
    ctx.r[2] = ctx.r[21] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
}

void sub_0884d3c4(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
}

void sub_0884d3cc(PspCpuContext& ctx) {
    ctx.r[6] = 0x08bd0000u;
    ctx.r[7] = 0x08bd0000u;
    ctx.r[2] = ctx.r[6] + uint32_t(-21944);
    ctx.r[3] = ctx.r[7] + uint32_t(-21952);
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-21944));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-21952));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write8(ctx.r[4] + uint32_t(96), uint8_t(0u)); return; }
}

void sub_0884d414(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(26128);
    ctx.r[5] = 0u + uint32_t(300);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[6] = 0u + uint32_t(52); ctx.r[31] = 0x0884d430u; sub_0891fdb8(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26100);
    ctx.r[5] = 0u + uint32_t(100);
    { ctx.r[6] = 0u + uint32_t(20); ctx.r[31] = 0x0884d444u; sub_0891fdb8(ctx); }
    { ctx.r[4] = 0u + uint32_t(97); ctx.r[31] = 0x0884d44cu; sub_0891d53c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(26096), ctx.r[2]); return; }
}

void sub_0884d460(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(26128); ctx.r[31] = 0x0884d474u; sub_0891fc60(ctx); }
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(26100); ctx.r[31] = 0x0884d480u; sub_0891fc60(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26096));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891d614(ctx); return; }
}

void sub_0884d494(PspCpuContext& ctx) {
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0884d4b4; }
L_0884d49c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44)); goto L_0884d4b4; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]); return; }
L_0884d4b4:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_0884d49c; }
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[6] + uint32_t(0), 0u); return; }
}

void sub_0884d4c8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0884d4d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[4] = ctx.r[9] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[5] = ctx.f[5] - ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[4]);
    { g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[5]); ctx.r[31] = 0x0884d54cu; sub_0891b584(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(116));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_0884d58c; } }
    { ctx.r[2] = 0u + 0u; goto L_0884d5c8; }
L_0884d574:;
    { /* nop */ ctx.r[31] = 0x0884d57cu; sub_088a6c74(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0884d5c4; } }
    { bool _take = (ctx.r[21] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_0884d5c4; } }
L_0884d58c:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[20] == 0) { ctx.r[2] = ctx.r[16]; }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[18] != 0) { ctx.r[5] = ctx.r[20]; }
    ctx.r[4] = ctx.r[19] + uint32_t(80);
    ctx.r[6] = 0u + uint32_t(43);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0884d574; } }
    { ctx.r[2] = 0u + 0u; goto L_0884d5c8; }
L_0884d5c4:;
    ctx.r[2] = 0u + uint32_t(1);
L_0884d5c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0884d5ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_0884d628; } }
    ctx.r[4] = 0x08c30000u;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26128); if (_take) { goto L_0884d658; } }
    { /* nop */ ctx.r[31] = 0x0884d614u; sub_0891fc40(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(26100);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fc40(ctx); return; }
L_0884d628:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0884d658; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26100); if (_take) { goto L_0884d658; } }
    { /* nop */ ctx.r[31] = 0x0884d644u; sub_0891fcc0(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(26128);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc0(ctx); return; }
L_0884d658:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884d664(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0884d5ec(ctx); return; }
}

void sub_0884d670(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0884d5ec(ctx); return; }
}

void sub_0884d67c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[5] = ctx.r[5] + uint32_t(144); ctx.r[31] = 0x0884d6a0u; sub_08919c84(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7172));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884d6e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0884d700u; sub_08b56714(ctx); }
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[5] = 0u + uint32_t(131); if (_take) { goto L_0884d73c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0884d714u; sub_08825598(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(32); if (_take) { goto L_0884d73c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[6] = ctx.r[6] + uint32_t(144); sub_08919f5c(ctx); return; }
L_0884d73c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[5] = ctx.r[5] + uint32_t(144); ctx.r[31] = 0x0884d750u; sub_08919c84(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7176));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884d794(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[5] = ctx.r[5] + uint32_t(144); ctx.r[31] = 0x0884d7b8u; sub_08919c84(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7180));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884d7fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7184));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[1]); if (_take) { goto L_0884d91c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(43);
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.r[9] = ctx.r[2] + uint32_t(160);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.r[9] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]); ctx.r[31] = 0x0884d904u; sub_088a6c74(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0884db64; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[21] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0884db64; } }
L_0884d91c:;
    { ctx.r[20] = 0u + 0u; goto L_0884db38; }
L_0884d924:;
    if (ctx.r[20] != 0) { ctx.r[2] = ctx.r[22]; }
    ctx.r[17] = ctx.r[18] + uint32_t(80);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x0884d964u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(116));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[18] + uint32_t(32); if (_take) { goto L_0884db60; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x0884d98cu; sub_08919d38(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[22] = ctx.f[20] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7188));
    ctx.f[1] = ctx.f[1] + ctx.f[22];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[23] = ctx.f[20]; if (_take) { goto L_0884d9f0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7184));
    ctx.f[12] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[20] * ctx.f[0]; goto L_0884d9f0; }
    { /* nop */ ctx.r[31] = 0x0884d9ecu; sub_08b408d4(ctx); }
    ctx.f[23] = ctx.f[20] * ctx.f[0];
L_0884d9f0:;
    ctx.f[0] = ctx.f[21] * ctx.f[21];
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[22];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7188));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[20]; if (_take) { goto L_0884da48; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7184));
    ctx.f[12] = ctx.f[0] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[20] * ctx.f[0]; goto L_0884da44; }
    { /* nop */ ctx.r[31] = 0x0884da40u; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[20] * ctx.f[0];
L_0884da44:;
    ctx.f[21] = ctx.f[21] * ctx.f[0];
L_0884da48:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(116));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884db38; }
    ctx.f[2] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0884da8c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12)); goto L_0884dab4; }
L_0884da8c:;
    ctx.fcr31 = (ctx.f[21] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884db38; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884db38; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
L_0884dab4:;
    ctx.f[3] = g_mem->readf32(ctx.r[23] + uint32_t(0));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[3] = ctx.f[0]; goto L_0884dac8; }
L_0884dac8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[6] = 0u + uint32_t(43);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[5]); ctx.r[31] = 0x0884db20u; sub_088a6c74(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0884db64; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[21] == ctx.r[2]); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_0884db58; } }
L_0884db38:;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[3] = 0u + uint32_t(1);
    if (ctx.r[22] == 0) { ctx.r[2] = ctx.r[3]; }
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[19] + 0u; goto L_0884d924; }
    { ctx.r[2] = 0u + 0u; goto L_0884db64; }
L_0884db58:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_0884db64; }
L_0884db60:;
    ctx.r[2] = 0u + 0u;
L_0884db64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0884dba0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[4] = ctx.r[9] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[5]); ctx.r[31] = 0x0884dc04u; sub_0891b584(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(116));
    ctx.r[2] = ctx.r[2] + uint32_t(144);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0884dc5c; } }
    ctx.r[4] = 0u + 0u;
L_0884dc5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884dc78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(44));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(48)); if (_take) { goto L_0884dca4; } }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[3] + uint32_t(48), ctx.r[2]); if (_take) { goto L_0884dcbc; } }
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_0884dcc0; }
L_0884dca4:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); goto L_0884dcb4; }
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); goto L_0884dcbc; }
L_0884dcb4:;
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); goto L_0884dcc0; }
L_0884dcbc:;
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
L_0884dcc0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884dcc8u; sub_0892b880(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884e644(ctx); return; }
}

void sub_0884dcdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[4] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0884dd18; }
    { /* nop */ ctx.r[31] = 0x0884dd04u; sub_088a7b3c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0884dd18; }
L_0884dd10:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x0884dd18u; sub_0884dc78(ctx); }
L_0884dd18:;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0884dd10; } }
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884dd40(PspCpuContext& ctx) {
    { /* nop */ sub_0884dcdc(ctx); return; }
    { /* nop */ sub_0884dcdc(ctx); return; }
}

void sub_0884dd50(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); goto L_0884dd90; }
L_0884dd60:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(44)); if (_take) { goto L_0884dd8c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(13)))));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + 0u; goto L_0884dd9c; }
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x0884dd84u; sub_0884dc78(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0884dd9c; }
L_0884dd8c:;
    ctx.r[3] = ctx.r[6] + 0u;
L_0884dd90:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_0884dd60; }
    ctx.r[2] = 0u + 0u;
L_0884dd9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884dda8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08850000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08850000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[5] = ctx.r[5] + uint32_t(-6816);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = ctx.r[6] + uint32_t(-8248);
    ctx.r[18] = ctx.r[7] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[10] = 0u + 0u; ctx.r[31] = 0x0884ddf8u; sub_088a7b80(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(52), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(60), ctx.r[19]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0884de18u; sub_08b55310(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[3] + uint32_t(68), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088a7984(ctx); return; }
}

void sub_0884de44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]); ctx.r[31] = 0x0884de74u; sub_0884e704(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[20] = std::sqrt(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7192));
    ctx.f[0] = ctx.f[20] + ctx.f[0];
    { ctx.f[21] = ctx.f[3] / ctx.f[0]; ctx.r[31] = 0x0884dee4u; sub_0884d494(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0884df08; }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.f[12] = ctx.f[12] * ctx.f[21]; ctx.r[31] = 0x0884df00u; sub_08b58c60(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_0884dfa4; }
L_0884df08:;
    ctx.f[12] = ctx.f[20];
    ctx.r[18] = ctx.r[16] + 0u;
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(4)))));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x0884df24u; sub_0884ea04(ctx); }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(13)));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(12)));
    ctx.r[2] = 0u + uint32_t(-128);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7196));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[4]));
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(20));
L_0884df54:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x0884df6cu; sub_08b58c60(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[19] != ctx.r[2]) { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(20)); goto L_0884df54; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]); goto L_0884df9c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]); goto L_0884dfa0; }
L_0884df9c:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]);
L_0884dfa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_0884dfa4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0884dfc8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[6] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_0884dfe8; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_0884dff0; } }
L_0884dfe8:;
    { ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12)); sub_0884dd50(ctx); return; }
L_0884dff0:;
    { /* nop */ return; }
}

void sub_0884dff8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(96)))));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0884e034; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write8(ctx.r[18] + uint32_t(96), uint8_t(ctx.r[3])); ctx.r[31] = 0x0884e034u; sub_08b55310(ctx); }
L_0884e034:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[5] = ctx.r[5] + uint32_t(40); ctx.r[31] = 0x0884e048u; sub_08b552e0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[2] = ctx.r[4] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_0884e070; } }
    ctx.r[2] = uint32_t(int32_t(ctx.r[4]) >> 1);
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_0884e070:;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 1);
    { uint32_t _tgt = ctx.r[3]; ctx.r[4] = ctx.r[18] + ctx.r[4]; ctx.r[31] = 0x0884e07cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_0884e3e4; }
L_0884e084:;
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[19] = g_mem->read32(ctx.r[17] + uint32_t(44)); if (_take) { goto L_0884e0b4; } }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(40));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0884e0f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(40), ctx.f[0]);
L_0884e0b4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(13)))));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_0884e104; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_0884e104; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_0884e108; }
    ctx.r[5] = ctx.r[17] + 0u;
L_0884e0f4:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0884e0fcu; sub_0884dc78(ctx); }
    { ctx.r[17] = ctx.r[19] + 0u; goto L_0884e3e4; }
L_0884e104:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(36));
L_0884e108:;
    ctx.r[16] = 0u + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[17] + uint32_t(36), ctx.f[0]); goto L_0884e124; }
L_0884e11c:;
    { bool _take = (ctx.r[3] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7200)); if (_take) { goto L_0884e12c; } }
L_0884e124:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7204));
L_0884e12c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = -ctx.f[0];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x0884e14cu; sub_08b58c60(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(-1);
    ctx.r[3] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884e11c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(4)))));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_0884e2c8; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0884e33c; } }
    if (ctx.r[5] != ctx.r[2]) { ctx.r[17] = ctx.r[19] + 0u; goto L_0884e3e4; }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[19] + 0u; goto L_0884e3e4; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7208));
    ctx.r[3] = ctx.r[6] + uint32_t(40);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(40));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x0884e1c8u; sub_0881ec18(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[4] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[10] = ctx.r[3] + 0u; if (_take) { goto L_0884e1f0; } }
    ctx.r[2] = uint32_t(int32_t(ctx.r[4]) >> 1);
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_0884e1f0:;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 1);
    ctx.r[4] = ctx.r[18] + ctx.r[4];
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    { uint32_t _tgt = ctx.r[10]; ctx.r[9] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x0884e210u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = u32_to_f32(0u); if (_take) { goto L_0884e27c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7212));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884e240; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7216)); goto L_0884e264; }
L_0884e240:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7220));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884e260; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7224)); goto L_0884e264; }
L_0884e260:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7228));
L_0884e264:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    { ctx.f[12] = ctx.f[20] * ctx.f[12]; ctx.r[31] = 0x0884e27cu; sub_08b58c60(ctx); }
L_0884e27c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7232));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_0884e2a8; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7236));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_0884e2a8:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    { ctx.f[12] = ctx.f[20] * ctx.f[12]; ctx.r[31] = 0x0884e2bcu; sub_08b58c60(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[0]); goto L_0884e3e0; }
L_0884e2c8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(14)))));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[19] + 0u; goto L_0884e3e4; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7216));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884e300; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7228)); goto L_0884e324; }
L_0884e300:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7220));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0884e320; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7240)); goto L_0884e324; }
L_0884e320:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7244));
L_0884e324:;
    g_mem->writef32(ctx.r[17] + uint32_t(20), ctx.f[0]);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0884e334u; sub_08b58cac(ctx); }
    { ctx.r[17] = ctx.r[19] + 0u; goto L_0884e3e4; }
L_0884e33c:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884e348u; sub_08872b90(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(108));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[2] = std::sqrt(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7248));
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c00000u; if (_take) { goto L_0884e3c0; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(7228)); goto L_0884e3d8; }
L_0884e3c0:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(7228));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1] - ctx.f[0]; goto L_0884e3d8; }
    ctx.f[0] = ctx.f[4];
L_0884e3d8:;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(20), ctx.f[0]);
L_0884e3e0:;
    ctx.r[17] = ctx.r[19] + 0u;
L_0884e3e4:;
    if (ctx.r[17] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(13))))); goto L_0884e084; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0884e40c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = g_mem->read32(ctx.r[5] + uint32_t(12)); if (_take) { goto L_0884e494; } }
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0884e494; } }
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_0884e494; } }
    ctx.r[2] = ctx.r[3] & 0x0600u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0800u; if (_take) { goto L_0884e488; } }
    ctx.r[5] = 0x48b30000u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8313u; ctx.r[31] = 0x0884e47cu; sub_088c9844(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(5); goto L_0884e494; }
L_0884e488:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(8); if (_take) { goto L_0884e494; } }
    ctx.r[4] = 0u + 0u;
L_0884e494:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = ctx.r[16] + uint32_t(24);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    { bool _take = (ctx.r[6] == 0u); ctx.f[0] = ctx.f[0] * ctx.f[0]; if (_take) { goto L_0884e4f0; } }
    ctx.f[12] = ctx.f[1] + ctx.f[0];
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.f[12] = ctx.f[12] + ctx.f[2];
    { ctx.f[12] = std::sqrt(ctx.f[12]); ctx.r[31] = 0x0884e4e8u; sub_0884ea04(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_0884e50c; }
L_0884e4f0:;
    ctx.f[12] = ctx.f[1] + ctx.f[0];
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.f[12] = ctx.f[12] + ctx.f[2];
    { ctx.f[12] = std::sqrt(ctx.f[12]); ctx.r[31] = 0x0884e508u; sub_0884e8a0(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_0884e50c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]); goto L_0884e53c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[3] + uint32_t(48), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]); goto L_0884e540; }
L_0884e53c:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
L_0884e540:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884e560(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0884e588; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[6] == ctx.r[2]); /* nop */ if (_take) { goto L_0884e590; } }
L_0884e588:;
    { /* nop */ sub_0884e40c(ctx); return; }
L_0884e590:;
    { /* nop */ return; }
}

void sub_0884e598(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0884e5acu; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32608);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884e5c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26164));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0884e5f8; } }
    { /* nop */ ctx.r[31] = 0x0884e5ecu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(26164), ctx.r[2]); ctx.r[31] = 0x0884e5f8u; sub_089295e4(ctx); }
L_0884e5f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884e60c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26164));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884e634; } }
    { /* nop */ ctx.r[31] = 0x0884e630u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26164), 0u);
L_0884e634:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884e644(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[2])); if (_take) { goto L_0884e6f4; } }
    { /* nop */ ctx.r[31] = 0x0884e670u; sub_0892b880(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884e678u; sub_08b58cc8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(13)));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(5)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0884e6cc; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26096));
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x0884e6b4u; sub_0891d3ec(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(26100); ctx.r[31] = 0x0884e6c4u; sub_0891fcc8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0884e6cc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884e6d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(26128);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc8(ctx); return; }
L_0884e6f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884e704(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(4)))));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + uint32_t(8); if (_take) { goto L_0884e744; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[4] == ctx.r[2]); /* nop */ if (_take) { goto L_0884e73c; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_0884e744; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { ctx.r[3] = ctx.r[2] + uint32_t(40); goto L_0884e744; }
L_0884e73c:;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(8)); sub_08872b90(ctx); return; }
L_0884e744:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0884e74c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(4)))));
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = 0u + 0u; if (_take) { goto L_0884e768; } }
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(8)); sub_0892b610(ctx); return; }
L_0884e768:;
    { /* nop */ return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_0884e78c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[2] + uint32_t(176);
L_0884e78c:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(4)))));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0884e7bc; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_0884e7d0; } }
    { /* nop */ goto L_0884e7c8; }
L_0884e7bc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68)); return; }
L_0884e7c8:;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); sub_08872bd4(ctx); return; }
L_0884e7d0:;
    { /* nop */ return; }
}

void sub_0884e7d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0884e7ecu; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32608);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32608);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_0884e818(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32608);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_0884e828(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32608);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0884e848u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0884e85c(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0884e898; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(60));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
L_0884e898:;
    { /* nop */ return; }
}

void sub_0884e8a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.r[4] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[4] = ctx.r[4] + uint32_t(26128);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = 0u + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0884e8e8u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0884e8f8; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884e8f8u; sub_0884e598(ctx); }
L_0884e8f8:;
    ctx.r[20] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26096));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0884e908u; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0884e924; } }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2])); goto L_0884e990; }
L_0884e924:;
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26100);
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0884e938u; sub_0891fed4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26096));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0884e94cu; sub_0891d344(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write8(ctx.r[2] + uint32_t(4), uint8_t(ctx.r[21]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write8(ctx.r[2] + uint32_t(6), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(8);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
L_0884e990:;
    ctx.r[2] = 0u + uint32_t(96);
    g_mem->write8(ctx.r[17] + uint32_t(13), uint8_t(ctx.r[2]));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(14), uint8_t(0u));
L_0884e9b0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0884e9b0; } }
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(48), 0u); ctx.r[31] = 0x0884e9d8u; sub_0892b84c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0884ea04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
    ctx.r[4] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[4] = ctx.r[4] + uint32_t(26128);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = 0u + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0884ea4cu; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0884ea5c; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884ea5cu; sub_0884e598(ctx); }
L_0884ea5c:;
    ctx.r[19] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26096));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0884ea6cu; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0884ea88; } }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2])); goto L_0884eadc; }
L_0884ea88:;
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26100);
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0884ea9cu; sub_0891fed4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26096));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0884eab0u; sub_0891d344(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write8(ctx.r[2] + uint32_t(4), uint8_t(ctx.r[20]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write8(ctx.r[2] + uint32_t(6), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[21]);
L_0884eadc:;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(0u));
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[17] + uint32_t(13), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(14), uint8_t(0u));
L_0884eaf8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0884eaf8; } }
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(48), 0u); ctx.r[31] = 0x0884eb20u; sub_0892b84c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0884eb4c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(4)))));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_0884eb74; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_0884eb7c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_0884eb7c; }
L_0884eb74:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1092));
L_0884eb7c:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_0884eb84(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0884eb8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_0884ebe4; }
L_0884ebc0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0884ebd8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26196));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
L_0884ebe4:;
    ctx.r[17] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(26196));
    ctx.r[18] = ctx.r[16] << 2;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = ctx.r[18] + ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0884ebc0; } }
    ctx.r[4] = ctx.r[19] + 0u;
    { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(0u)); ctx.r[31] = 0x0884ec14u; sub_0888b568(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884ec40; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
L_0884ec40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884ec5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(768)); ctx.r[31] = 0x0884ec8cu; sub_0891d2ac(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + uint32_t(10);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0884ecbc; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884eca4u; sub_0891d2ac(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_0884ed00; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_0884ece8; }
L_0884ecbc:;
    { /* nop */ ctx.r[31] = 0x0884ecc4u; sub_0891d53c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0884ecd8u; sub_0891d344(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(768));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0884ece8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891d344(ctx); return; }
L_0884ed00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884ed1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(768)); ctx.r[31] = 0x0884ed4cu; sub_0891d2ac(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0884edac; } }
    { /* nop */ ctx.r[31] = 0x0884ed64u; sub_0891d2ac(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0884ed70u; sub_0891d3ec(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0884ed78u; sub_0891d644(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0884edac; } }
    { /* nop */ ctx.r[31] = 0x0884ed88u; sub_0891d614(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(768));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891d3ec(ctx); return; }
L_0884edac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(768)); sub_0891d2ac(ctx); return; }
}

void sub_0884eddc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26204));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884ee04; } }
    { /* nop */ ctx.r[31] = 0x0884ee00u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(26204), 0u);
L_0884ee04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884ee14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(26204));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0884eeb0; } }
    { /* nop */ ctx.r[31] = 0x0884ee38u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(26204), ctx.r[2]); ctx.r[31] = 0x0884ee44u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26204));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08850000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29608);
    ctx.r[6] = ctx.r[6] + uint32_t(-29588);
    ctx.r[8] = ctx.r[8] + uint32_t(-2048);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884ee6cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(26204));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x08850000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-29560);
    ctx.r[6] = ctx.r[6] + uint32_t(-29536);
    ctx.r[8] = ctx.r[8] + uint32_t(-3192);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0884ee94u; sub_0892c680(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(26204));
    ctx.r[4] = 0x48b20000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x62c0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
L_0884eeb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884eec0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1344);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0884eee0u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(672);
    ctx.r[5] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(248), ctx.r[2]); ctx.r[31] = 0x0884eef0u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(672);
    ctx.r[5] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(252), ctx.r[2]); ctx.r[31] = 0x0884ef00u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(4032);
    g_mem->write32(ctx.r[16] + uint32_t(256), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0884ef10u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(260), ctx.r[2]);
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260));
L_0884ef1c:;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = 0xf2f20000u;
    ctx.r[2] = ctx.r[2] | 0xe832u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    ctx.r[2] = 0xdf000000u;
    ctx.r[2] = ctx.r[2] | 0x7b55u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(76), 0u);
    ctx.r[2] = 0xd4f40000u;
    ctx.r[2] = ctx.r[2] | 0x1068u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(92), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    { ctx.r[4] = ctx.r[4] + ctx.r[17]; ctx.r[31] = 0x0884ef8cu; sub_08900cbc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x0884efa4u; sub_08900cbc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(64); ctx.r[31] = 0x0884efbcu; sub_08900cbc(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(96);
    ctx.r[2] = 0u + uint32_t(4032);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260)); goto L_0884ef1c; }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26168);
    ctx.r[5] = 0u + uint32_t(30);
    { ctx.r[6] = 0u + uint32_t(3900); ctx.r[31] = 0x0884efe0u; sub_0891fdb8(ctx); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0884efe8u; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(768), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(25);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(0u));
L_0884f00c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0884f00c; } }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(232), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(228), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884ee14(ctx); return; }
}

void sub_0884f040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(772);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26196));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0884f078; } }
    { /* nop */ ctx.r[31] = 0x0884f068u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884f074u; sub_0884eec0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26196), ctx.r[16]);
L_0884f078:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26196));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884f090(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1344);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0884f0b0u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(672);
    ctx.r[5] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(248), ctx.r[2]); ctx.r[31] = 0x0884f0c0u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(672);
    ctx.r[5] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[16] + uint32_t(252), ctx.r[2]); ctx.r[31] = 0x0884f0d0u; sub_0892094c(ctx); }
    ctx.r[4] = 0u + uint32_t(4032);
    g_mem->write32(ctx.r[16] + uint32_t(256), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0884f0e0u; sub_0892094c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(260), ctx.r[2]);
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260));
L_0884f0ec:;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = 0xf2f20000u;
    ctx.r[2] = ctx.r[2] | 0xe832u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    ctx.r[2] = 0xdf000000u;
    ctx.r[2] = ctx.r[2] | 0x7b55u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(76), 0u);
    ctx.r[2] = 0xd4f40000u;
    ctx.r[2] = ctx.r[2] | 0x1068u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write32(ctx.r[3] + uint32_t(92), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    { ctx.r[4] = ctx.r[4] + ctx.r[17]; ctx.r[31] = 0x0884f15cu; sub_08900cbc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x0884f174u; sub_08900cbc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(64); ctx.r[31] = 0x0884f18cu; sub_08900cbc(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(96);
    ctx.r[2] = 0u + uint32_t(4032);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(260)); goto L_0884f0ec; }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26168);
    ctx.r[5] = 0u + uint32_t(30);
    { ctx.r[6] = 0u + uint32_t(3900); ctx.r[31] = 0x0884f1b0u; sub_0891fdb8(ctx); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0884f1b8u; sub_0891d53c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(768), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(25);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(0u));
L_0884f1dc:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0884f1dc; } }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(232), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(228), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884ee14(ctx); return; }
}

void sub_0884f210(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0884f218(PspCpuContext& ctx) {
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + uint32_t(1); goto L_0884f284; }
L_0884f224:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(32));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(20)));
    ctx.r[3] = ctx.r[4] + uint32_t(36);
    { bool _take = (ctx.r[2] != ctx.r[8]); ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(23))); if (_take) { goto L_0884f258; } }
    ctx.r[2] = ctx.r[6] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]); goto L_0884f264; }
L_0884f258:;
    ctx.r[2] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    ctx.r[2] = ctx.r[2] << 4;
L_0884f264:;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(22)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
L_0884f284:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[7] << 2; if (_take) { goto L_0884f224; } }
    { /* nop */ return; }
}

void sub_0884f29c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0884f2c0u; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x0884f2d0u; sub_08899d7c(ctx); }
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); goto L_0884f354; }
L_0884f2d8:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0884f354; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0884f300; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(36));
L_0884f300:;
    { ctx.r[17] = 0u + 0u; goto L_0884f338; }
L_0884f308:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[19]); /* nop */ if (_take) { goto L_0884f338; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[3] + ctx.r[4]; ctx.r[31] = 0x0884f338u; sub_0885086c(ctx); }
L_0884f338:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = ctx.r[17] << 3; if (_take) { goto L_0884f350; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0884f308; } }
L_0884f350:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0884f354:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[18] << 2; goto L_0884f2d8; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884f388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0884f3a0u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884f3a8u; sub_0884f29c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0884f3bc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0884f3dc; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26168); if (_take) { goto L_0884f3f8; } }
    { /* nop */ sub_0891fc40(ctx); return; }
L_0884f3dc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_0884f3f8; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26168); if (_take) { goto L_0884f3f8; } }
    { /* nop */ sub_0891fcc0(ctx); return; }
L_0884f3f8:;
    { /* nop */ return; }
}

void sub_0884f400(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0884f3bc(ctx); return; }
}

void sub_0884f40c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_0884f3bc(ctx); return; }
}

void sub_0884f418(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0884f4e0; } }
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[16] = 0u + uint32_t(-1); goto L_0884f50c; }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = 0u + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x0884f474u; sub_0891787c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c30000u; goto L_0884f4c0; }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0884f510; }
L_0884f484:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0884f4b8; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0884f4bc; }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x0884f4b0u; sub_0891787c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[17] + 0u; goto L_0884f50c; }
L_0884f4b8:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_0884f4bc:;
    ctx.r[2] = 0x08c30000u;
L_0884f4c0:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_0884f484; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0884f510; }
L_0884f4e0:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = 0u + uint32_t(-1); if (_take) { goto L_0884f50c; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0884f510; } }
    ctx.r[16] = 0u + uint32_t(-1);
L_0884f50c:;
    ctx.r[2] = ctx.r[16] + 0u;
L_0884f510:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884f528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0884f570; }
L_0884f548:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0884f574; } }
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { ctx.r[4] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0884f568u; sub_0891787c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_0884f59c; } }
L_0884f570:;
    ctx.r[2] = 0x08c30000u;
L_0884f574:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0884f548; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
L_0884f59c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884f5b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = 0x7fff0000u;
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    { ctx.r[6] = 0u + 0u; goto L_0884f5f8; }
L_0884f5d0:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_0884f5fc; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[4]); /* nop */ if (_take) { goto L_0884f608; } }
L_0884f5f8:;
    ctx.r[2] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u;
L_0884f5fc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0884f5d0; } }
    ctx.r[5] = 0u + 0u;
L_0884f608:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_0884f610(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0884f620u; sub_0884f528(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0884f644; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(36));
    if (ctx.r[3] == 0u) { ctx.r[3] = 0u + 0u; goto L_0884f644; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0884f648; } }
    ctx.r[3] = 0u + 0u;
L_0884f644:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0884f648:;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884f654(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0884f664u; sub_0884f5b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0884f688; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(36));
    if (ctx.r[3] == 0u) { ctx.r[3] = 0u + 0u; goto L_0884f688; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0884f68c; } }
    ctx.r[3] = 0u + 0u;
L_0884f688:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0884f68c:;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884f698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0884f6acu; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0884f6fc; } }
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[6] = ctx.r[16] & 0xffffu;
    { ctx.r[5] = 0u + 0u; goto L_0884f6ec; }
L_0884f6c4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_0884f6f0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cad70(ctx); return; }
L_0884f6ec:;
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
L_0884f6f0:;
    ctx.r[4] = ctx.r[5] << 3;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0884f6c4; } }
L_0884f6fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884f710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0884f734u; sub_088d27ec(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x0884f744u; sub_08899d7c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); goto L_0884f7cc; }
L_0884f750:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_0884f7cc; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_0884f778; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(36));
L_0884f778:;
    { ctx.r[17] = 0u + 0u; goto L_0884f7b0; }
L_0884f780:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[19]); /* nop */ if (_take) { goto L_0884f7b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[3] + ctx.r[4]; ctx.r[31] = 0x0884f7b0u; sub_08850860(ctx); }
L_0884f7b0:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = ctx.r[17] << 3; if (_take) { goto L_0884f7c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0884f780; } }
L_0884f7c8:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0884f7cc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[18] << 2; goto L_0884f750; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884f800(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0884f818u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0884f820u; sub_0884f710(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0884f834(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1)));
    ctx.r[2] = (ctx.r[2] < uint32_t(30)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0884f884; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0884f884; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(108), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(1), uint8_t(ctx.r[2]));
L_0884f884:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_0884f88c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1)));
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[7] = ctx.r[6] + uint32_t(-1); goto L_0884f8e8; }
L_0884f8b0:;
    { bool _take = (ctx.r[2] != ctx.r[8]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0884f8e4; } }
    g_mem->write8(ctx.r[5] + uint32_t(1), uint8_t(ctx.r[7]));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(108));
    g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[2]);
    { g_mem->write8(ctx.r[8] + uint32_t(7), uint8_t(0u)); return; }
L_0884f8e4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_0884f8e8:;
    ctx.r[2] = (ctx.r[4] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(108)); goto L_0884f8b0; }
    { /* nop */ return; }
}

void sub_0884f8fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0884fb04; }
L_0884f920:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884fb04; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884fb04; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[17] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0884f960; } }
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(44));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(36));
L_0884f960:;
    { bool _take = (ctx.r[17] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0884fa08; } }
    { ctx.r[17] = 0u + 0u; goto L_0884fa1c; }
L_0884f970:;
    { /* nop */ ctx.r[31] = 0x0884f978u; sub_088d27ec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0884f98cu; sub_08899e28(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44)); goto L_0884f9e4; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40)); if (_take) { goto L_0884f9c0; } }
    ctx.r[2] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[5] + ctx.r[4]; goto L_0884fa00; }
L_0884f9c0:;
    ctx.r[2] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[5] + ctx.r[4]; ctx.r[31] = 0x0884f9dcu; sub_0885086c(ctx); }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0884fa08; }
L_0884f9e4:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[3] + ctx.r[4];
L_0884fa00:;
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x0884fa08u; sub_08850860(ctx); }
L_0884fa08:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[19] << 3; if (_take) { goto L_0884f970; } }
    ctx.r[17] = 0u + 0u;
L_0884fa1c:;
    if (ctx.r[18] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(10))); goto L_0884faf4; }
    { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884fb04; }
L_0884fa2c:;
    { /* nop */ ctx.r[31] = 0x0884fa34u; sub_088d27ec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(68));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0884fa48u; sub_08899e28(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(68)); goto L_0884fabc; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(68));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(56)); if (_take) { goto L_0884fa8c; } }
    ctx.r[2] = ctx.r[3] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    { ctx.r[3] = (ctx.r[3] & ~0xeu) | ((0u & 0x7u) << 1); goto L_0884fab4; }
L_0884fa8c:;
    ctx.r[2] = ctx.r[3] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    ctx.r[3] = ctx.r[3] | 0x000eu;
L_0884fab4:;
    { g_mem->write8(ctx.r[2] + uint32_t(4), uint8_t(ctx.r[3])); goto L_0884faec; }
L_0884fabc:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[2] = (ctx.r[2] & ~0xeu) | ((0u & 0x7u) << 1);
    g_mem->write8(ctx.r[5] + uint32_t(4), uint8_t(ctx.r[2]));
L_0884faec:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(10)));
L_0884faf4:;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[17] << 3; if (_take) { goto L_0884fa2c; } }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_0884fb04:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[20] << 2; goto L_0884f920; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884fb3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0884fb4cu; sub_0884f528(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0884fb70; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(44));
    if (ctx.r[3] == 0u) { ctx.r[3] = 0u + 0u; goto L_0884fb70; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0884fb74; } }
    ctx.r[3] = 0u + 0u;
L_0884fb70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0884fb74:;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884fb80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0884fb90u; sub_0884f5b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0884fbb4; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(44));
    if (ctx.r[3] == 0u) { ctx.r[3] = 0u + 0u; goto L_0884fbb4; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0884fbb8; } }
    ctx.r[3] = 0u + 0u;
L_0884fbb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0884fbb8:;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0884fbc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + uint32_t(236);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x0884fbf0u; sub_0880bdec(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); goto L_0884fc1c; }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0884fc00u; sub_0880bdec(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(236), ctx.f[1]);
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]); goto L_0884fc24; }
L_0884fc1c:;
    g_mem->write32(ctx.r[17] + uint32_t(236), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_0884fc24:;
    { ctx.r[20] = 0u + 0u; goto L_0884fdc4; }
L_0884fc2c:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884fdc4; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    if (ctx.r[2] != 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884fdc4; }
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(20));
    if (ctx.r[9] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0884fdc4; }
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(28));
    ctx.r[4] = ctx.r[9] + uint32_t(64);
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(40));
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[9] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(44), ctx.r[4]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[9] + uint32_t(32), ctx.r[3]); if (_take) { goto L_0884fc90; } }
    g_mem->write32(ctx.r[9] + uint32_t(36), 0u);
L_0884fc90:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(48));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[9] + uint32_t(44), 0u); goto L_0884fc9c; }
L_0884fc9c:;
    ctx.r[16] = g_mem->read32(ctx.r[9] + uint32_t(36));
    { bool _take = (ctx.r[16] == 0u); ctx.r[9] = ctx.r[16] + uint32_t(52); if (_take) { goto L_0884fd9c; } }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[8] = ctx.r[9] + ctx.r[8];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[7] = ctx.r[8] + ctx.r[7];
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[6] = ctx.r[7] + ctx.r[6];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[3] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[9]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[8]);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[6]);
    { g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[3]); ctx.r[31] = 0x0884fd0cu; sub_0884f218(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_0884fd90; }
L_0884fd14:;
    { /* nop */ ctx.r[31] = 0x0884fd1cu; sub_088d27ec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(44));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x0884fd30u; sub_08899e28(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0884fd8c; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40)); if (_take) { goto L_0884fd6c; } }
    ctx.r[2] = ctx.r[3] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[5] + ctx.r[4]; ctx.r[31] = 0x0884fd64u; sub_08850860(ctx); }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0884fd8c; }
L_0884fd6c:;
    ctx.r[2] = ctx.r[3] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[4] = ctx.r[5] + ctx.r[4]; ctx.r[31] = 0x0884fd88u; sub_0885086c(ctx); }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0884fd8c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_0884fd90:;
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[19] << 3; if (_take) { goto L_0884fd14; } }
L_0884fd9c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write8(ctx.r[3] + uint32_t(6), uint8_t(ctx.r[2]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_0884fdc4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26196));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[20] << 2; if (_take) { goto L_0884fc2c; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(30); if (_take) { goto L_0884fe64; } }
    { int32_t d = int32_t(ctx.r[5]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[18] = 0u + 0u;
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[19] = ctx.lo; goto L_0884fe54; }
L_0884fdfc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0884fe0cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(108)); if (_take) { goto L_0884fe40; } }
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(0u));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(108));
    g_mem->write8(ctx.r[17] + uint32_t(1), uint8_t(ctx.r[2]));
    { g_mem->write32(ctx.r[16] + uint32_t(108), ctx.r[3]); goto L_0884fe54; }
L_0884fe40:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0884fe54u; g_hle->dispatchCall(ctx, _tgt); }
L_0884fe54:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(108)); goto L_0884fdfc; }
L_0884fe64:;
    { ctx.r[4] = ctx.r[17] + uint32_t(236); ctx.r[31] = 0x0884fe6cu; sub_0884f418(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_0884ffd0; } }
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[16] = 0u + 0u;
    { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_0884fee4; }
L_0884fe94:;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_0884fee0; } }
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(28));
    { ctx.r[5] = 0u + 0u; goto L_0884fec8; }
L_0884feb0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0884fee4; }
L_0884fec8:;
    ctx.r[2] = (ctx.r[5] < ctx.r[7]) ? 1u : 0u;
    ctx.r[6] = ctx.r[5] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0884feb0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_0884ff74; }
L_0884fee0:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_0884fee4:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0884fe94; }
    { ctx.r[16] = 0u + 0u; goto L_0884ff5c; }
L_0884fefc:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_0884ff28; }
L_0884ff18:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0884ff58; } }
L_0884ff28:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0884ff18; } }
    { /* nop */ goto L_0884ffb8; }
L_0884ff3c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[3]));
L_0884ff58:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_0884ff5c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(32)); goto L_0884fefc; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_0884ffd4; }
L_0884ff74:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0884ff80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[3]));
    { bool _take = (ctx.r[3] != ctx.r[5]); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); if (_take) { goto L_0884fee4; } }
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]); goto L_0884fee4; }
L_0884ffb8:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0884ffc0u; sub_0888b568(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0884ff3c; } }
    { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0884ff5c; }
L_0884ffd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_0884ffd4:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0884fff0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26196)); sub_0884fbc4(ctx); return; }
}

void sub_0884fffc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08850044; }
L_08850020:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08850040; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885003cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
L_08850040:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08850044:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08850020; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(768));
    { bool _take = (ctx.r[4] == 0u); g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); if (_take) { goto L_08850070; } }
    { /* nop */ ctx.r[31] = 0x0885006cu; sub_0891d614(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(768), 0u);
L_08850070:;
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(26168); ctx.r[31] = 0x0885007cu; sub_0891fc60(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(248));
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x08850088u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(252));
    { g_mem->write32(ctx.r[16] + uint32_t(248), 0u); ctx.r[31] = 0x08850094u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(256));
    { g_mem->write32(ctx.r[16] + uint32_t(252), 0u); ctx.r[31] = 0x088500a0u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(256), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
L_088500a8:;
    { ctx.r[4] = ctx.r[4] + ctx.r[17]; ctx.r[31] = 0x088500b0u; sub_08900de4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x088500c0u; sub_08900de4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(64); ctx.r[31] = 0x088500d0u; sub_08900de4(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(96);
    ctx.r[2] = 0u + uint32_t(4032);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260)); goto L_088500a8; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260)); ctx.r[31] = 0x088500e8u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(260), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884eddc(ctx); return; }
}

void sub_08850108(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_08850150; }
L_0885012c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885014c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08850148u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
L_0885014c:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08850150:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885012c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(768));
    { bool _take = (ctx.r[4] == 0u); g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); if (_take) { goto L_0885017c; } }
    { /* nop */ ctx.r[31] = 0x08850178u; sub_0891d614(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(768), 0u);
L_0885017c:;
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(26168); ctx.r[31] = 0x08850188u; sub_0891fc60(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(248));
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x08850194u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(252));
    { g_mem->write32(ctx.r[16] + uint32_t(248), 0u); ctx.r[31] = 0x088501a0u; sub_08920f94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(256));
    { g_mem->write32(ctx.r[16] + uint32_t(252), 0u); ctx.r[31] = 0x088501acu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(256), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
L_088501b4:;
    { ctx.r[4] = ctx.r[4] + ctx.r[17]; ctx.r[31] = 0x088501bcu; sub_08900de4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x088501ccu; sub_08900de4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[4] = ctx.r[4] + uint32_t(64); ctx.r[31] = 0x088501dcu; sub_08900de4(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(96);
    ctx.r[2] = 0u + uint32_t(4032);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260)); goto L_088501b4; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(260)); ctx.r[31] = 0x088501f4u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(260), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0884eddc(ctx); return; }
}

void sub_08850214(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(26196));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08850248; } }
    { /* nop */ ctx.r[31] = 0x0885023cu; sub_08850108(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08850244u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(26196), 0u);
L_08850248:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = 0u + 0u; return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0885026c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0885028cu; sub_0884f654(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] & 0xffffu; if (_take) { goto L_088502fc; } }
    { /* nop */ ctx.r[31] = 0x088502a0u; sub_08b58c44(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088502fc; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(20)));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088502fc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088502fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]); goto L_08850300; }
L_088502fc:;
    ctx.r[5] = 0u + 0u;
L_08850300:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08850318(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(20)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08850368; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
L_08850368:;
    { /* nop */ return; }
}

void sub_08850370(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7252));
    ctx.f[0] = ctx.f[0] / ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); return; }
}

void sub_088503b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x08850418u; sub_0891b584(ctx); }
    ctx.f[9] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7256));
    ctx.fcr31 = (ctx.f[9] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0x08c00000u; if (_take) { goto L_0885043c; } }
    { ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(7260)); goto L_08850444; }
L_0885043c:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(7260));
    ctx.f[7] = ctx.f[9] * ctx.f[0];
L_08850444:;
    ctx.f[11] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[11];
    ctx.f[1] = ctx.f[1] - ctx.f[10];
    ctx.f[8] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[3] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[4] * ctx.f[7]; goto L_088504ec; }
    ctx.fcr31 = (ctx.f[9] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = -ctx.f[7]; if (_take) { goto L_08850520; } }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[11];
    ctx.f[1] = ctx.f[1] - ctx.f[10];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0885050c; } }
    ctx.f[0] = ctx.f[4] * ctx.f[7];
L_088504ec:;
    ctx.f[1] = ctx.f[5] * ctx.f[7];
    ctx.f[2] = ctx.f[6] * ctx.f[7];
    ctx.f[0] = ctx.f[8] + ctx.f[0];
    ctx.f[1] = ctx.f[11] + ctx.f[1];
    ctx.f[2] = ctx.f[10] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]); goto L_088505bc; }
L_0885050c:;
    ctx.fcr31 = (ctx.f[9] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[0] - ctx.f[3]; goto L_08850554; }
    ctx.f[0] = -ctx.f[7];
L_08850520:;
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[3]); goto L_088505c0; }
L_08850554:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7260));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[3] + ctx.f[0];
    ctx.fcr31 = (ctx.f[6] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[9] - ctx.f[7]; goto L_0885057c; }
    { ctx.f[6] = ctx.f[7]; goto L_0885058c; }
L_0885057c:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[6] = ctx.f[0]; goto L_0885058c; }
L_0885058c:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = ctx.f[5] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[4] = ctx.f[11] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
L_088505bc:;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
L_088505c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088505e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[5] = ctx.f[5] - ctx.f[8];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]); ctx.r[31] = 0x08850650u; sub_08918618(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0885065c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0885069cu; sub_088505e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088506a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    ctx.f[7] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[1] = ctx.f[4] * ctx.f[7];
    ctx.f[6] = ctx.f[3] * ctx.f[7];
    ctx.f[3] = ctx.f[0] - ctx.f[3];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[6] = ctx.f[6] - ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[9] = -ctx.f[3];
    ctx.f[10] = -ctx.f[6];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[6]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[7] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[8] = -ctx.f[4]; if (_take) { goto L_08850764; } }
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[9]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[10]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[8]);
L_08850764:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7264));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088507f0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7268));
    ctx.f[12] = ctx.f[12] / ctx.f[1];
    ctx.f[2] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[2] == ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0)); goto L_088507cc; }
    { /* nop */ ctx.r[31] = 0x088507c4u; sub_08b408d4(ctx); }
    ctx.f[2] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
L_088507cc:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088507f0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088507fc(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(20)));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08850824; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(23)));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(24)); sub_08918464(ctx); return; }
L_08850824:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0885082c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(20)));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08850858; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(23)));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(24)); sub_089184e0(ctx); return; }
L_08850858:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08850860(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_0885086c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
}

void sub_08850878(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7272));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088508ccu; sub_0884f528(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088508e4; } }
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[30] = 0u + 0u;
    { bool _take = (ctx.r[19] != 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08850998; } }
L_088508e4:;
    { ctx.r[30] = 0u + 0u; goto L_088509a8; }
L_088508ec:;
    ctx.r[30] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | ctx.r[21];
    { g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[2]); goto L_088509a8; }
L_088508fc:;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08850904u; sub_08b58c44(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08850914u; sub_088507fc(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088508ec; }
    ctx.r[4] = ctx.r[16] + uint32_t(4);
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08850928u; sub_08916fec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_08850978; } }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08850998; }
L_08850938:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { ctx.r[5] = ctx.r[5] + ctx.r[3]; ctx.r[31] = 0x08850944u; sub_08918568(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(23))); goto L_0885097c; }
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(23))); goto L_0885097c; }
    g_mem->writef32(ctx.r[22] + uint32_t(0), ctx.f[1]);
    ctx.r[30] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | ctx.r[21];
    g_mem->write32(ctx.r[23] + uint32_t(0), ctx.r[2]);
L_08850978:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(23)));
L_0885097c:;
    ctx.r[3] = ctx.r[18] << 4;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08850938; } }
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_08850998:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[19] + 0u; goto L_088508fc; }
L_088509a8:;
    ctx.r[2] = ctx.r[30] + 0u;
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

void sub_088509dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08850a00u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[7] = u32_to_f32(0u); if (_take) { goto L_08850bd0; } }
    ctx.r[5] = ctx.r[16] & 0xffffu;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08850a14u; sub_08b58c44(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08850a44u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(7276));
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(7280));
    ctx.f[10] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[17] = ctx.f[7];
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(7284));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(23)));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[8] = 0x08c00000u; goto L_08850b9c; }
L_08850a84:;
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.f[3] = ctx.f[5] - ctx.f[3];
    ctx.f[2] = ctx.f[6] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = u32_to_f32(0u);
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[3] == ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = ctx.f[0] - ctx.f[4]; if (_take) { goto L_08850b98; } }
    ctx.f[0] = ctx.f[0] / ctx.f[3];
    ctx.fcr31 = (ctx.f[8] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_08850b9c; }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[16]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_08850b9c; }
    ctx.fcr31 = (ctx.f[0] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_08850b9c; }
    ctx.f[0] = ctx.f[10] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[8] + uint32_t(7288));
    ctx.r[4] = ctx.r[3] + uint32_t(32);
    ctx.f[4] = ctx.f[0] - ctx.f[15];
    ctx.r[5] = 0u + uint32_t(2);
    ctx.f[0] = ctx.f[14] * ctx.f[4];
    ctx.f[1] = ctx.f[13] * ctx.f[4];
    ctx.f[2] = ctx.f[12] * ctx.f[4];
    ctx.f[9] = ctx.f[5] + ctx.f[0];
    ctx.f[8] = ctx.f[3] + ctx.f[1];
    { ctx.f[5] = ctx.f[6] + ctx.f[2]; goto L_08850b7c; }
L_08850b44:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[11] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[4] = 0u + uint32_t(1); goto L_08850b98; }
L_08850b7c:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[7])) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_08850b44; } }
    { ctx.f[7] = ctx.f[4] / ctx.f[10]; goto L_08850bc8; }
L_08850b98:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_08850b9c:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(0)); goto L_08850a84; }
    ctx.fcr31 = (ctx.f[7] < ctx.f[17]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[7] = u32_to_f32(0u); goto L_08850bd0; }
    { bool _take = (ctx.r[4] == 0u); ctx.f[0] = ctx.f[7]; if (_take) { goto L_08850bd4; } }
    { ctx.f[7] = u32_to_f32(0u); goto L_08850bd0; }
L_08850bc8:;
    { ctx.r[4] = 0u + 0u; goto L_08850b98; }
L_08850bd0:;
    ctx.f[0] = ctx.f[7];
L_08850bd4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[3] = ctx.r[4] + uint32_t(12);
    ctx.r[6] = ctx.r[5] + uint32_t(12);
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[3];
    ctx.f[8] = ctx.f[8] + ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(7292));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[7] = ctx.f[7] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[8] = ctx.f[8] * ctx.f[3];
    ctx.f[4] = ctx.f[4] * ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { ctx.f[0] = std::sqrt(ctx.f[0]); return; }
}

void sub_08850c84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x08850cc8u; sub_08b47578(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7296));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]); ctx.r[31] = 0x08850cf4u; sub_0884f528(ctx); }
    ctx.r[22] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[22] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08850d04; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(36));
L_08850d04:;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08850d40; } }
    ctx.r[18] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[20] + uint32_t(0), 0u); goto L_08850e78; }
L_08850d1c:;
    { /* nop */ ctx.r[31] = 0x08850d24u; sub_08b58c44(ctx); }
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08850d34u; sub_088507fc(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_08850e64; }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08850d40:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08850d1c; } }
    { ctx.r[19] = 0u + 0u; goto L_08850dac; }
L_08850d60:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08850d74u; sub_0884f654(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] & 0xffffu; if (_take) { goto L_08850dac; } }
    { /* nop */ ctx.r[31] = 0x08850d8cu; sub_08b58c44(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08850dac; } }
    { /* nop */ ctx.r[31] = 0x08850da4u; sub_088507fc(ctx); }
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[17]); goto L_08850e6c; }
L_08850dac:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = ctx.r[19] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08850d60; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7300));
    ctx.r[16] = 0u + 0u;
    ctx.r[17] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_08850e28; }
L_08850ddc:;
    { /* nop */ ctx.r[31] = 0x08850de4u; sub_08b58c44(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(7300));
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08850e00u; sub_0885082c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08850e28; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08850e28; }
    ctx.f[20] = ctx.f[0];
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08850e28:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08850ddc; } }
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[17] == ctx.r[2]) { g_mem->write32(ctx.r[20] + uint32_t(0), 0u); goto L_08850e74; }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08850e54u; sub_08b58c44(ctx); }
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    { ctx.r[18] = ctx.r[2] | ctx.r[17]; goto L_08850e78; }
L_08850e64:;
    { ctx.r[18] = ctx.r[2] | ctx.r[16]; goto L_08850e78; }
L_08850e6c:;
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[16]); goto L_08850e78; }
L_08850e74:;
    ctx.r[18] = 0u + uint32_t(-1);
L_08850e78:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08850ea8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]); ctx.r[31] = 0x08850ec8u; sub_0884f654(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_08850f94; }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] & 0xffffu; ctx.r[31] = 0x08850edcu; sub_08b58c44(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[18] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08850efcu; sub_08850c84(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08850f94; } }
    { bool _take = (ctx.r[17] == ctx.r[3]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08850f90; } }
    { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(22))); goto L_08850f30; }
L_08850f1c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[7] = 0u + uint32_t(1); if (_take) { goto L_08850f44; } }
L_08850f30:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[5] = ctx.r[4] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08850f1c; } }
    ctx.r[7] = 0u + 0u;
L_08850f44:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = 0u + 0u;
    { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(22))); goto L_08850f68; }
L_08850f54:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(32));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08850f78; } }
L_08850f68:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08850f54; } }
L_08850f78:;
    if (ctx.r[7] == 0u) { ctx.r[2] = 0u + 0u; goto L_08850f94; }
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_08850f94; }
    { ctx.r[2] = 0u + 0u; goto L_08850f94; }
L_08850f90:;
    ctx.r[2] = 0u + uint32_t(1);
L_08850f94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08850fac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x08850fccu; sub_0884f654(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_08850ffc; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08850ff0u; sub_08850c84(ctx); }
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); goto L_0885103c; }
L_08850ffc:;
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0))); ctx.r[31] = 0x08851004u; sub_08b58c44(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08851014u; sub_088507fc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0885103c; } }
    { /* nop */ ctx.r[31] = 0x08851034u; sub_08850c84(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
L_0885103c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08851054(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088510a0u; sub_08b47578(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7304));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x088510ccu; sub_0884f528(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088510f8; } }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(36)); goto L_088510f8; }
L_088510e0:;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | ctx.r[18];
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_088511ac; }
L_088510f8:;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088511a8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7308));
    { ctx.r[18] = 0u + 0u; goto L_08851194; }
L_08851110:;
    { /* nop */ ctx.r[31] = 0x08851118u; sub_08b58c44(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08851128u; sub_088507fc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088510e0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08851194; }
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[16]);
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | ctx.r[18];
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08851194:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08851110; } }
L_088511a8:;
    ctx.r[3] = 0u + 0u;
L_088511ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088511d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32664);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(0u)); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32664);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(0u)); return; }
}

void sub_08851218(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32664);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0884f88c(ctx); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32664);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0884f88c(ctx); return; }
}

void sub_08851238(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32664);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08851258u; sub_0884f88c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885126c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08851274(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { ctx.r[2] = ctx.r[2] & 0x0004u; return; }
}

void sub_08851280(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] & 0x0002u; if (_take) { goto L_088512a4; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[3] = (ctx.r[3] & ~0x3u) | ((0u & 0x3u) << 0); if (_take) { goto L_088512a4; } }
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(ctx.r[3]));
L_088512a4:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_088512ac(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_088512b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32728);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088512d8u; sub_0884f88c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08851218(ctx); return; }
}

void sub_088512ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32728);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0885130cu; sub_0884f88c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08851218(ctx); return; }
}

void sub_08851320(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(32728);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08851340u; sub_0884f88c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08851348u; sub_08851218(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0885135c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[12] = ctx.f[1];
    ctx.f[14] = ctx.f[3];
    ctx.f[13] = ctx.f[0];
    ctx.f[15] = ctx.f[2];
    ctx.f[17] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[18] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[19] = g_mem->readf32(ctx.r[6] + uint32_t(20));
    ctx.f[16] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[20] = ctx.f[3] - ctx.f[1];
    ctx.f[21] = ctx.f[2] - ctx.f[0];
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x088513e0u; sub_08916f2c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[9] = u32_to_f32(0u); if (_take) { goto L_08851418; } }
    ctx.f[1] = ctx.f[20] * ctx.f[20];
    ctx.f[2] = ctx.f[21] * ctx.f[21];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[9];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[1]); goto L_088514dc; }
L_08851418:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[6] = ctx.f[4] - ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[5] = ctx.f[3] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = ctx.f[6] * ctx.f[6];
    ctx.f[7] = ctx.f[2] - ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[7] = ctx.f[7] * ctx.f[7];
    ctx.f[6] = ctx.f[6] + ctx.f[9];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[9];
    ctx.f[3] = ctx.f[3] + ctx.f[9];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[9];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.f[6] = std::sqrt(ctx.f[6]);
    ctx.f[4] = std::sqrt(ctx.f[4]);
    ctx.f[3] = std::sqrt(ctx.f[3]);
    ctx.f[5] = std::sqrt(ctx.f[5]);
    ctx.f[1] = ctx.f[6] + ctx.f[4];
    ctx.f[0] = ctx.f[3] + ctx.f[5];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[7] = ctx.f[9]; if (_take) { goto L_088514cc; } }
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[6]);
    { g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[4]); goto L_088514dc; }
L_088514cc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(7312));
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[5]);
L_088514dc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7320));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7316));
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_0885150c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_0885151c; }
L_0885150c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0885151c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[3] & 0xffffu;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08851548(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08851550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885156cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(26168);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc8(ctx); return; }
}

void sub_08851588(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885159cu; sub_088511d8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32728);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088515c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7324));
    ctx.r[11] = ctx.r[4] + 0u;
    ctx.r[12] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(3788), ctx.r[5]);
    ctx.r[3] = ctx.r[4] + uint32_t(3868);
    g_mem->write8(ctx.r[4] + uint32_t(3793), uint8_t(ctx.r[6]));
    ctx.r[4] = ctx.r[4] + uint32_t(3880);
    g_mem->write16(ctx.r[11] + uint32_t(3848), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[11] + uint32_t(3820), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[11] + uint32_t(3800), ctx.r[7]);
    g_mem->write32(ctx.r[11] + uint32_t(3804), ctx.r[8]);
    g_mem->writef32(ctx.r[11] + uint32_t(3864), ctx.f[0]);
    g_mem->write8(ctx.r[11] + uint32_t(3794), uint8_t(0u));
    g_mem->write32(ctx.r[11] + uint32_t(3812), ctx.r[12]);
    g_mem->write32(ctx.r[11] + uint32_t(3816), ctx.r[12]);
    g_mem->write16(ctx.r[11] + uint32_t(3822), uint16_t(0u));
    g_mem->write16(ctx.r[11] + uint32_t(3824), uint16_t(0u));
    g_mem->write16(ctx.r[11] + uint32_t(3826), uint16_t(0u));
    g_mem->writef32(ctx.r[11] + uint32_t(3828), ctx.f[0]);
    g_mem->writef32(ctx.r[11] + uint32_t(3832), ctx.f[0]);
    g_mem->writef32(ctx.r[11] + uint32_t(3836), ctx.f[0]);
    g_mem->write32(ctx.r[11] + uint32_t(3840), ctx.r[12]);
    g_mem->write32(ctx.r[11] + uint32_t(3844), ctx.r[12]);
    g_mem->write16(ctx.r[11] + uint32_t(3850), uint16_t(0u));
    g_mem->write16(ctx.r[11] + uint32_t(3852), uint16_t(0u));
    g_mem->write16(ctx.r[11] + uint32_t(3854), uint16_t(0u));
    g_mem->writef32(ctx.r[11] + uint32_t(3856), ctx.f[0]);
    g_mem->writef32(ctx.r[11] + uint32_t(3860), ctx.f[0]);
    g_mem->write32(ctx.r[11] + uint32_t(3808), 0u);
    g_mem->write8(ctx.r[11] + uint32_t(3797), uint8_t(0u));
    g_mem->write8(ctx.r[11] + uint32_t(3796), uint8_t(0u));
    g_mem->write8(ctx.r[11] + uint32_t(3795), uint8_t(0u));
    g_mem->write8(ctx.r[11] + uint32_t(3792), uint8_t(ctx.r[12]));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    g_mem->writef32(ctx.r[11] + uint32_t(3868), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(3800));
    g_mem->writef32(ctx.r[11] + uint32_t(3880), ctx.f[2]);
    { bool _take = (ctx.r[2] == ctx.r[12]); g_mem->write8(ctx.r[11] + uint32_t(4), uint8_t(0u)); if (_take) { goto L_08851698; } }
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(3804));
    if (ctx.r[2] != ctx.r[12]) { ctx.r[3] = g_mem->read32(ctx.r[11] + uint32_t(3800)); goto L_088516a8; }
L_08851698:;
    ctx.r[2] = 0u + uint32_t(6);
    g_mem->write8(ctx.r[11] + uint32_t(3794), uint8_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[11] + uint32_t(3800));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(3804));
L_088516a8:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_088516b4; } }
    g_mem->write8(ctx.r[11] + uint32_t(3794), uint8_t(ctx.r[2]));
L_088516b4:;
    { /* nop */ return; }
}

void sub_088516bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088516d0u; sub_088511d8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32728);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088516f8(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[3] & 0x0002u; if (_take) { goto L_08851724; } }
    { bool _take = (ctx.r[6] != 0u); ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2); if (_take) { goto L_08851724; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(3792)));
    g_mem->write8(ctx.r[4] + uint32_t(4), uint8_t(ctx.r[3]));
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
L_08851724:;
    { ctx.r[2] = ctx.r[7] + 0u; return; }
}

void sub_0885172c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); goto L_08852024; }
L_08851758:;
    ctx.r[2] = (ctx.r[3] < uint32_t(9)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(-1); goto L_08852024; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21916);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08851780u: goto L_08851780; case 0x08851790u: goto L_08851790; case 0x08851928u: goto L_08851928; case 0x088519d0u: goto L_088519d0; case 0x08851a4cu: goto L_08851a4c; case 0x08851d6cu: goto L_08851d6c; case 0x08851e3cu: goto L_08851e3c; case 0x08852000u: goto L_08852000; case 0x08852010u: goto L_08852010; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08851780:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3796)));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08851cac; }
L_08851790:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3800)); ctx.r[31] = 0x08851798u; sub_0884f654(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3804));
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088517a4u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[19] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08851b50; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08851920; } }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3800)));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088517c0u; sub_08b58c44(ctx); }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3804)));
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088517d0u; sub_08b58c44(ctx); }
    if (ctx.r[18] == 0u) { ctx.r[2] = 0u + uint32_t(6); goto L_08851920; }
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_0885190c; } }
    { ctx.r[2] = 0u + uint32_t(6); goto L_08851920; }
L_088517e8:;
    ctx.r[8] = ctx.r[20] << 1;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(40));
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[6] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24));
    if (ctx.r[2] != 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0885190c; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3800));
    ctx.r[5] = ctx.r[17] + uint32_t(3880);
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
    ctx.r[4] = ctx.r[17] + uint32_t(3868);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    g_mem->write16(ctx.r[3] + uint32_t(18), uint16_t(ctx.r[20]));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[3] = ctx.r[3] + ctx.r[8];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[7] << 5;
    ctx.r[7] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[7];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write16(ctx.r[2] + uint32_t(20), uint16_t(ctx.r[3]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[16] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[7] = ctx.r[16] + uint32_t(16);
    ctx.r[7] = ctx.r[17] + ctx.r[7];
    ctx.r[8] = ctx.r[7] + uint32_t(12);
    { ctx.r[7] = ctx.r[7] + uint32_t(8); ctx.r[31] = 0x088518d0u; sub_0885135c(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    g_mem->write16(ctx.r[16] + uint32_t(22), uint16_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(3795), uint8_t(ctx.r[2]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_0885190c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(22)));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28)); goto L_088517e8; }
    ctx.r[2] = 0u + uint32_t(1);
L_08851920:;
    { g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[2])); goto L_08852020; }
L_08851928:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    if (ctx.r[5] == 0u) { ctx.r[2] = 0u + uint32_t(6); goto L_08851920; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7328));
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[2] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; goto L_0885196c; }
L_0885194c:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_08851968; }
    ctx.f[1] = ctx.f[0];
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08851968:;
    ctx.r[3] = ctx.r[3] + uint32_t(28);
L_0885196c:;
    if (ctx.r[4] != ctx.r[5]) { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(32)); goto L_0885194c; }
    ctx.r[16] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[17] + ctx.r[16];
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(3812);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08851998u; sub_08b58d2c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[6] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[6] = ctx.r[17] + ctx.r[6];
    g_mem->write8(ctx.r[17] + uint32_t(3795), uint8_t(ctx.r[2]));
    { ctx.r[6] = ctx.r[6] + uint32_t(8); ctx.r[31] = 0x088519c8u; sub_08b58d2c(ctx); }
    { ctx.r[2] = 0u + uint32_t(2); goto L_08851920; }
L_088519d0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3812));
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[2])); ctx.r[31] = 0x088519e0u; sub_0884f654(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(6); goto L_08851920; }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3812)));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088519f4u; sub_08b58c44(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3820)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3793)));
    { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } }
    ctx.r[2] = ctx.hi;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3822))); goto L_08851a20; }
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[17] + uint32_t(3797), uint8_t(0u));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3822)));
L_08851a20:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3804));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[4]) { ctx.r[21] = ctx.r[21] + uint32_t(-1); goto L_08852024; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(3797), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(7); goto L_08851920; }
L_08851a4c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3812)); ctx.r[31] = 0x08851a54u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08851b50; } }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3812)));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08851a68u; sub_08b58c44(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3824)));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    { bool _take = (ctx.r[19] == 0u); ctx.r[16] = ctx.r[4] + ctx.r[3]; if (_take) { goto L_08851b50; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08851920; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3826)));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = ctx.r[16] + uint32_t(12);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7332));
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3822)));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    ctx.f[5] = ctx.f[2] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.r[3] = ctx.r[3] << 2;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x08851b24u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08851b50; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3822)));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0))); ctx.r[31] = 0x08851b48u; sub_08b58c44(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[2] + 0u; if (_take) { goto L_08851b58; } }
L_08851b50:;
    { ctx.r[2] = 0u + uint32_t(6); goto L_08851920; }
L_08851b58:;
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(3808));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(22)));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08851c30; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(28));
    ctx.r[10] = ctx.r[8] << 1;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[2] = ctx.r[10] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[6] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3808)); goto L_08851c24; }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[5] = ctx.r[17] + uint32_t(3880); if (_take) { goto L_08851c20; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3822)));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(32));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3820)));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write16(ctx.r[17] + uint32_t(3848), uint16_t(ctx.r[3]));
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    g_mem->write16(ctx.r[17] + uint32_t(3850), uint16_t(ctx.r[8]));
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(3840), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3812));
    ctx.r[2] = ctx.r[10] + ctx.r[2];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    g_mem->write32(ctx.r[17] + uint32_t(3844), ctx.r[3]);
    { g_mem->write16(ctx.r[17] + uint32_t(3852), uint16_t(ctx.r[2])); ctx.r[31] = 0x08851bf4u; sub_0885135c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(3828));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->write16(ctx.r[17] + uint32_t(3854), uint16_t(ctx.r[2]));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[2]));
    ctx.f[1] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(3856), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(3864), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(3860), ctx.f[2]);
L_08851c20:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3808));
L_08851c24:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(3808), ctx.r[2]); goto L_08852020; }
L_08851c30:;
    g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[2]));
    { g_mem->write32(ctx.r[17] + uint32_t(3808), 0u); goto L_08852020; }
L_08851c3c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3852)));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08851ca8; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[17];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(1012));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(3864));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[8] = 0u + 0u; goto L_08851cbc; }
    ctx.r[3] = ctx.r[6] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[6] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[5] + ctx.r[17];
    ctx.r[6] = ctx.r[6] + ctx.r[17];
    g_mem->write8(ctx.r[17] + uint32_t(3796), uint8_t(ctx.r[3]));
    ctx.r[5] = ctx.r[5] + uint32_t(988);
    ctx.r[6] = ctx.r[6] + uint32_t(988);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08851ca0u; sub_08b58d2c(ctx); }
    { ctx.r[8] = 0u + uint32_t(1); goto L_08851cbc; }
L_08851ca8:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_08851cac:;
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(1000))); goto L_08851c3c; }
    ctx.r[8] = 0u + uint32_t(1);
L_08851cbc:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; goto L_08851d14; }
L_08851cd0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3852)));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08851d0c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(3864));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + uint32_t(3); goto L_08851920; }
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[17] + uint32_t(3840); ctx.r[31] = 0x08851d04u; sub_08b58d2c(ctx); }
    { ctx.r[2] = 0u + uint32_t(3); goto L_08851920; }
L_08851d0c:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(28);
L_08851d14:;
    ctx.r[2] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(20))); goto L_08851cd0; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[8] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08851920; } }
    ctx.r[2] = (ctx.r[6] < uint32_t(35)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_08851920; }
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[5] = ctx.r[6] << 5;
    ctx.r[5] = ctx.r[5] - ctx.r[2];
    ctx.r[5] = ctx.r[17] + ctx.r[5];
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[17] + uint32_t(3840); ctx.r[31] = 0x08851d58u; sub_08b58d2c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(3795), uint8_t(ctx.r[2]));
    { ctx.r[2] = 0u + uint32_t(3); goto L_08851920; }
L_08851d6c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3796)));
    ctx.r[2] = (ctx.r[3] < uint32_t(100)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08851db4; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[3] << 5;
    ctx.r[5] = ctx.r[5] - ctx.r[2];
    ctx.r[5] = ctx.r[5] + ctx.r[17];
    ctx.r[5] = ctx.r[5] + uint32_t(988);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[17] + uint32_t(3812); ctx.r[31] = 0x08851d9cu; sub_08b58d2c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3796)));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(3796), uint8_t(ctx.r[2])); goto L_08851dbc; }
L_08851db4:;
    g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[17] + uint32_t(3797), uint8_t(0u));
L_08851dbc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3793)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3820)));
    ctx.r[18] = 0u + 0u;
    { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } }
    ctx.r[2] = ctx.hi;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_08851e24; } }
    { ctx.r[21] = ctx.r[21] + uint32_t(-1); goto L_08852024; }
L_08851de0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3812));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[4] + uint32_t(-1); if (_take) { goto L_08851e1c; } }
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[6] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[6] = ctx.r[17] + ctx.r[6];
    g_mem->write8(ctx.r[17] + uint32_t(3795), uint8_t(ctx.r[2]));
    ctx.r[6] = ctx.r[6] + uint32_t(8);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08851e14u; sub_08b58d2c(ctx); }
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795))); goto L_08851e28; }
L_08851e1c:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(28);
L_08851e24:;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3795)));
L_08851e28:;
    ctx.r[2] = (ctx.r[18] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12)); goto L_08851de0; }
    { ctx.r[21] = ctx.r[21] + uint32_t(-1); goto L_08852024; }
L_08851e3c:;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3793)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3820)));
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    { int32_t d = int32_t(ctx.r[2]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } }
    ctx.r[2] = ctx.hi;
    ctx.r[19] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[19] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(3804)); goto L_08851e6c; }
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(3797), uint8_t(0u));
    ctx.r[19] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(3804));
L_08851e6c:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[5] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3816)); goto L_08851f98; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3797)));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3816)); goto L_08851f94; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3792)));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3788));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write8(ctx.r[17] + uint32_t(3792), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(3792)))));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3788));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = 0u | 0xffffu;
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]); goto L_08851f90; }
L_08851ec0:;
    ctx.r[6] = ctx.r[6] + uint32_t(988);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(3812); ctx.r[31] = 0x08851ed0u; sub_08b58d2c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3816)); goto L_08851f94; }
L_08851ed8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(3812));
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write8(ctx.r[17] + uint32_t(3792), uint8_t(ctx.r[3]));
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(3792)))));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3788));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3822)));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]); goto L_08851f7c; }
L_08851f14:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[18] = ctx.r[3] - ctx.r[2];
    ctx.r[16] = ctx.r[18] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(988)); ctx.r[31] = 0x08851f28u; sub_0884f654(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(988))); goto L_08851f3c; }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write8(ctx.r[17] + uint32_t(3794), uint8_t(ctx.r[2])); goto L_0885202c; }
L_08851f3c:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08851f44u; sub_08b58c44(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(988));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(3816));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08851f7c; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(998)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3812));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[4]); ctx.r[6] = ctx.r[18] + ctx.r[17]; if (_take) { goto L_08851ec0; } }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08851f7c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3796)));
    ctx.r[4] = ctx.r[20] & 0xffffu;
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] << 5; if (_take) { goto L_08851f14; } }
L_08851f90:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3816));
L_08851f94:;
    ctx.r[2] = 0u + uint32_t(-1);
L_08851f98:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[19] + uint32_t(-1); if (_take) { goto L_08851fb0; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(3792)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3788)); goto L_08851ed8; }
L_08851fb0:;
    if (ctx.r[19] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4))); goto L_08852004; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3792)));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(3788));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(3812));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write8(ctx.r[17] + uint32_t(3792), uint8_t(ctx.r[2]));
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(3792)))));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(3788));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(3822)));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4))); goto L_08852018; }
L_08852000:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
L_08852004:;
    ctx.r[21] = 0u + 0u;
    { ctx.r[2] = ctx.r[2] | 0x0007u; goto L_0885201c; }
L_08852010:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
    ctx.r[21] = 0u + 0u;
L_08852018:;
    ctx.r[2] = ctx.r[2] | 0x0005u;
L_0885201c:;
    g_mem->write8(ctx.r[17] + uint32_t(4), uint8_t(ctx.r[2]));
L_08852020:;
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
L_08852024:;
    if (int32_t(ctx.r[21]) > 0) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(3794))); goto L_08851758; }
L_0885202c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08852050(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(26168);
    ctx.r[5] = 0u + uint32_t(3892);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08852070u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852084; } }
    { /* nop */ ctx.r[31] = 0x08852084u; sub_08851588(ctx); }
L_08852084:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08852098(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = 0xdd530000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x78e9u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08850000u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088520c0u; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7336));
    ctx.r[4] = 0x105f0000u;
    ctx.r[4] = ctx.r[4] | 0xe45du;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088520d8u; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(7340));
    ctx.r[4] = 0x71d40000u;
    ctx.r[4] = ctx.r[4] | 0xaef9u;
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x088520f0u; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7344));
    ctx.r[4] = 0x61bf0000u;
    { ctx.r[4] = ctx.r[4] | 0x2526u; ctx.r[31] = 0x08852104u; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7348));
    ctx.r[4] = 0xbe600000u;
    { ctx.r[4] = ctx.r[4] | 0x46dau; ctx.r[31] = 0x08852118u; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7352));
    ctx.r[4] = 0x1e7c0000u;
    { ctx.r[4] = ctx.r[4] | 0x78dcu; ctx.r[31] = 0x0885212cu; sub_08b58a30(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7356));
    ctx.r[4] = 0x3b4b0000u;
    { ctx.r[4] = ctx.r[4] | 0x6dc4u; ctx.r[31] = 0x08852140u; sub_08b58a30(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = 0x64b90000u;
    { ctx.r[4] = ctx.r[4] | 0x18b6u; ctx.r[31] = 0x08852150u; sub_08b58a30(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = 0x80760000u;
    { ctx.r[4] = ctx.r[4] | 0xf318u; ctx.r[31] = 0x08852160u; sub_08b58a30(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = 0x4be00000u;
    { ctx.r[4] = ctx.r[4] | 0xc4d4u; ctx.r[31] = 0x08852170u; sub_08b58a30(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = 0x6a640000u;
    { ctx.r[4] = ctx.r[4] | 0xa2b4u; ctx.r[31] = 0x08852180u; sub_08b58a30(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = 0x319f0000u;
    { ctx.r[4] = ctx.r[4] | 0xebc8u; ctx.r[31] = 0x08852190u; sub_08b58a30(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29508);
    ctx.r[6] = ctx.r[6] + uint32_t(15508);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088521acu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29488);
    ctx.r[6] = ctx.r[6] + uint32_t(9360);
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088521c8u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29476);
    ctx.r[6] = ctx.r[6] + uint32_t(15356);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088521e4u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29460);
    ctx.r[6] = ctx.r[6] + uint32_t(15192);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852200u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29448);
    ctx.r[6] = ctx.r[6] + uint32_t(15028);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0885221cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29428);
    ctx.r[6] = ctx.r[6] + uint32_t(14868);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852238u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29408);
    ctx.r[6] = ctx.r[6] + uint32_t(14200);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852254u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29388);
    ctx.r[6] = ctx.r[6] + uint32_t(13792);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852270u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29368);
    ctx.r[6] = ctx.r[6] + uint32_t(10208);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0885228cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29356);
    ctx.r[6] = ctx.r[6] + uint32_t(13580);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088522a8u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29336);
    ctx.r[6] = ctx.r[6] + uint32_t(9892);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088522c4u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29316);
    ctx.r[6] = ctx.r[6] + uint32_t(9508);
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088522e0u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29300);
    ctx.r[6] = ctx.r[6] + uint32_t(13428);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088522fcu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(13200);
    ctx.r[4] = ctx.r[4] + uint32_t(-29280);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852314u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29264);
    ctx.r[6] = ctx.r[6] + uint32_t(10484);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852330u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29248);
    ctx.r[6] = ctx.r[6] + uint32_t(12972);
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0885234cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29232);
    ctx.r[6] = ctx.r[6] + uint32_t(9636);
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852368u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29216);
    ctx.r[6] = ctx.r[6] + uint32_t(12456);
    ctx.r[5] = 0u + uint32_t(7);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852384u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(13200);
    ctx.r[4] = ctx.r[4] + uint32_t(-29204);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0885239cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29188);
    ctx.r[6] = ctx.r[6] + uint32_t(11740);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088523b8u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29176);
    ctx.r[6] = ctx.r[6] + uint32_t(11588);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088523d4u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29156);
    ctx.r[6] = ctx.r[6] + uint32_t(11388);
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088523f0u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29140);
    ctx.r[6] = ctx.r[6] + uint32_t(9764);
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0885240cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29120);
    ctx.r[6] = ctx.r[6] + uint32_t(11224);
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852428u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29104);
    ctx.r[6] = ctx.r[6] + uint32_t(11072);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852444u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29088);
    ctx.r[6] = ctx.r[6] + uint32_t(10896);
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08852460u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[4] + uint32_t(-29076);
    ctx.r[6] = ctx.r[6] + uint32_t(10744);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892c798(ctx); return; }
}

void sub_08852490(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    ctx.r[4] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(26048)); ctx.r[31] = 0x088524c8u; sub_0891fed4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088524f8; } }
    { /* nop */ ctx.r[31] = 0x088524f8u; sub_088587c4(ctx); }
L_088524f8:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08852504u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08852524(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    ctx.r[4] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(26048)); ctx.r[31] = 0x0885255cu; sub_0891fed4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852578; } }
    { /* nop */ ctx.r[31] = 0x08852578u; sub_0885857c(ctx); }
L_08852578:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08852584u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088525a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    ctx.r[4] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(26048)); ctx.r[31] = 0x088525dcu; sub_0891fed4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088525f8; } }
    { /* nop */ ctx.r[31] = 0x088525f8u; sub_08857cac(ctx); }
L_088525f8:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08852604u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08852624(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c30000u;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(26048)); ctx.r[31] = 0x0885265cu; sub_0891fed4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852678; } }
    { ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(26048)); ctx.r[31] = 0x08852678u; sub_088598b8(ctx); }
L_08852678:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08852684u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088526a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_088526e0; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088526dcu; sub_08b55054(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_088526e0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22232));
    ctx.r[5] = 0x66a30000u;
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[16] = 0x08c30000u;
    { ctx.r[18] = 0x08c30000u; ctx.r[31] = 0x088526fcu; sub_089292b0(ctx); }
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xe835u; if (_take) { goto L_08852758; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-22232));
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(26048)); ctx.r[31] = 0x08852718u; sub_0892b994(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(48);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08852730u; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088527a8; } }
    { /* nop */ ctx.r[31] = 0x08852750u; sub_0885adf8(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_088527ac; }
L_08852758:;
    { /* nop */ ctx.r[31] = 0x08852760u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08852770u; sub_0892ba60(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(26048));
    ctx.r[4] = ctx.r[18] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(48); ctx.r[31] = 0x08852784u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088527a8; } }
    { /* nop */ ctx.r[31] = 0x088527a8u; sub_0885aedc(ctx); }
L_088527a8:;
    ctx.r[2] = 0x08c30000u;
L_088527ac:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088527b8u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088527c0u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088527e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0x66a30000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    ctx.r[18] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22232));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0885281cu; sub_089292b0(ctx); }
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xe835u; if (_take) { goto L_08852874; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-22232));
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(26048)); ctx.r[31] = 0x08852838u; sub_0892b994(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08852850u; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088528c0; } }
    { /* nop */ ctx.r[31] = 0x0885286cu; sub_0885a314(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_088528c4; }
L_08852874:;
    { /* nop */ ctx.r[31] = 0x0885287cu; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0885288cu; sub_0892ba60(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(26048));
    ctx.r[4] = ctx.r[18] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(32); ctx.r[31] = 0x088528a0u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088528c0; } }
    { /* nop */ ctx.r[31] = 0x088528c0u; sub_0885a3bc(ctx); }
L_088528c0:;
    ctx.r[2] = 0x08c30000u;
L_088528c4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088528d0u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088528d8u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088528f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = ctx.r[5] | 0xe835u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232)); ctx.r[31] = 0x0885293cu; sub_0892b994(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(26048)); ctx.r[31] = 0x0885294cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { { int32_t t = int32_t(ctx.f[0]); ctx.f[23] = u32_to_f32(uint32_t(t)); } ctx.r[31] = 0x08852958u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08852964u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08852970u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08852988u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[20];
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = f32_to_u32(ctx.f[23]);
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088529b8; } }
    { /* nop */ ctx.r[31] = 0x088529b8u; sub_0885b620(ctx); }
L_088529b8:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088529c4u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_088529f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(26048)); ctx.r[31] = 0x08852a28u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(24);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08852a40u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852a60; } }
    { /* nop */ ctx.r[31] = 0x08852a60u; sub_088584c8(ctx); }
L_08852a60:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08852a6cu; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_08852a90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(26048)); ctx.r[31] = 0x08852ac4u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08852ad0u; sub_08b55054(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08852aecu; sub_0891fed4(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852b0c; } }
    { /* nop */ ctx.r[31] = 0x08852b0cu; sub_0885a260(ctx); }
L_08852b0c:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(26048));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08852b18u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08852b40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(26048)); ctx.r[31] = 0x08852b70u; sub_08b55084(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(20);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08852b8cu; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852ba8; } }
    { /* nop */ ctx.r[31] = 0x08852ba8u; sub_08859a80(ctx); }
L_08852ba8:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08852bb4u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08852bd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (int32_t(ctx.r[4]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08852c14; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08852c0cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[18] = f32_to_u32(ctx.f[0]);
L_08852c14:;
    ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(20); ctx.r[31] = 0x08852c2cu; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852c4c; } }
    { /* nop */ ctx.r[31] = 0x08852c4cu; sub_088583fc(ctx); }
L_08852c4c:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08852c58u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08852c7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08852cb0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08852cbcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08852cc8u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(40);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08852ce4u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852d0c; } }
    { /* nop */ ctx.r[31] = 0x08852d0cu; sub_088566b8(ctx); }
L_08852d0c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08852d18u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_08852d44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(26048)); ctx.r[31] = 0x08852d74u; sub_08b55054(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08852d90u; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08852dac; } }
    { /* nop */ ctx.r[31] = 0x08852dacu; sub_0885b470(ctx); }
L_08852dac:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08852db8u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08852ddc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); if (_take) { goto L_08852e5c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08852e34; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08853028; } }
    { ctx.r[2] = 0x08c00000u; goto L_08852e4c; }
L_08852e34:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08852e68; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08853028; } }
    { /* nop */ goto L_08852e70; }
L_08852e4c:;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(7360));
    ctx.f[22] = u32_to_f32(0u);
    { ctx.r[21] = 0u + 0u; goto L_08852ebc; }
L_08852e5c:;
    ctx.f[22] = u32_to_f32(0u);
    { ctx.r[21] = 0u + 0u; goto L_08852e90; }
L_08852e68:;
    { ctx.r[21] = 0u + 0u; goto L_08852e7c; }
L_08852e70:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08852e78u; sub_08b55054(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
L_08852e7c:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08852e84u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7364));
    ctx.f[22] = ctx.f[0] * ctx.f[1];
L_08852e90:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08852e98u; sub_08b54fb4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08852ea8; } }
    { ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(7360)); goto L_08852ebc; }
L_08852ea8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08852eb0u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7364));
    ctx.f[21] = ctx.f[0] * ctx.f[1];
L_08852ebc:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08852ec4u; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_08852f98; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-22232));
    ctx.r[5] = 0x66a30000u;
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[17] = 0x08c30000u;
    { ctx.r[19] = 0x08c30000u; ctx.r[31] = 0x08852ee8u; sub_089292b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-22232)); if (_take) { goto L_08852f40; } }
    ctx.r[5] = 0x117d0000u;
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08852efcu; sub_0892b994(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26048));
    ctx.r[4] = ctx.r[19] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[6] = 0u + 0u;
    { ctx.r[17] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08852f18u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08853054; } }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[22];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08852f38u; sub_08859e10(ctx); }
    { /* nop */ goto L_08853054; }
L_08852f40:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08852f48u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08852f58u; sub_0892ba60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26048));
    ctx.r[4] = ctx.r[19] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[6] = 0u + 0u;
    { ctx.r[17] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08852f70u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08853054; } }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[22];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08852f90u; sub_08859b98(ctx); }
    { /* nop */ goto L_08853054; }
L_08852f98:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08852fa0u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0x08c30000u; if (_take) { goto L_08853000; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26048));
    ctx.r[4] = 0u + 0u;
    { ctx.r[17] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08852fb8u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7364));
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[6] = 0u + 0u;
    { ctx.f[20] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x08852fd8u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08853054; } }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08852ff8u; sub_08859d50(ctx); }
    { /* nop */ goto L_08853054; }
L_08853000:;
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08853008u; sub_08b55724(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26048)); ctx.r[31] = 0x08853010u; sub_08b58858(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-29040);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08853020u; sub_08929e1c(ctx); }
    { /* nop */ goto L_08853054; }
L_08853028:;
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08853030u; sub_08b55724(ctx); }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048)); ctx.r[31] = 0x0885303cu; sub_08b58858(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28944);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0885304cu; sub_08929e1c(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_08853064; }
L_08853054:;
    { bool _take = (ctx.r[21] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08853060; } }
    g_mem->write32(ctx.r[16] + uint32_t(40), ctx.r[2]);
L_08853060:;
    ctx.r[2] = 0x08c30000u;
L_08853064:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08853070u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08853078u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088530a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0x66a30000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    ctx.r[18] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-22232));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088530fcu; sub_089292b0(ctx); }
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xe835u; if (_take) { goto L_088531b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-22232));
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(26048)); ctx.r[31] = 0x08853118u; sub_0892b994(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08853124u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[25] = ctx.f[0]; ctx.r[31] = 0x08853130u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x0885313cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x08853148u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08853154u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08853160u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.r[4] = ctx.r[18] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08853174u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    ctx.f[14] = ctx.f[23];
    ctx.f[15] = ctx.f[22];
    ctx.f[16] = ctx.f[21];
    ctx.f[17] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08853260; } }
    { /* nop */ ctx.r[31] = 0x088531acu; sub_08858ff4(ctx); }
    { ctx.r[2] = 0x08c30000u; goto L_08853264; }
L_088531b4:;
    { /* nop */ ctx.r[31] = 0x088531bcu; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088531ccu; sub_0892ba60(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(26048)); ctx.r[31] = 0x088531d8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[25] = ctx.f[0]; ctx.r[31] = 0x088531e4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x088531f0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088531fcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08853208u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08853214u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.r[4] = ctx.r[18] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x08853228u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    ctx.f[14] = ctx.f[23];
    ctx.f[15] = ctx.f[22];
    ctx.f[16] = ctx.f[21];
    ctx.f[17] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08853260; } }
    { /* nop */ ctx.r[31] = 0x08853260u; sub_088591c4(ctx); }
L_08853260:;
    ctx.r[2] = 0x08c30000u;
L_08853264:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08853270u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08853278u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088532ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088532e4u; sub_08b54fb4(ctx); }
    ctx.r[5] = 0x117d0000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] | 0xe835u; if (_take) { goto L_08853300; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232)); ctx.r[31] = 0x088532fcu; sub_0892b994(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_08853300:;
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(26048)); ctx.r[31] = 0x0885330cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08853318u; sub_08b5509c(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(80);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08853334u; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08853358; } }
    { /* nop */ ctx.r[31] = 0x08853358u; sub_08855c04(ctx); }
L_08853358:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08853364u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_08853390(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(26048)); ctx.r[31] = 0x088533d4u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088533e0u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088533ecu; sub_08b55084(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08853400u; sub_08b58dac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08853430; } }
    { ctx.r[4] = ctx.r[20] + 0u; goto L_0885344c; }
L_08853410:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[4] = ctx.r[4] + ctx.r[18]; ctx.r[31] = 0x08853420u; sub_0892b994(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0885342cu; sub_08b58d78(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(8);
L_08853430:;
    ctx.r[2] = ctx.r[21] + uint32_t(-3);
    ctx.r[5] = 0x117d0000u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] | 0xe835u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08853410; } }
    ctx.r[4] = ctx.r[20] + 0u;
L_0885344c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_08853474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(26048)); ctx.r[31] = 0x088534a4u; sub_08b5509c(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x088534c0u; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088534dc; } }
    { /* nop */ ctx.r[31] = 0x088534dcu; sub_0885b358(ctx); }
L_088534dc:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088534e8u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_0885350c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); if (_take) { goto L_08853548; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7368)); goto L_08853554; }
L_08853548:;
    { /* nop */ ctx.r[31] = 0x08853550u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
L_08853554:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[19] = 0x08c30000u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08853570u; sub_0892b994(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(116);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x0885358cu; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088535ac; } }
    { /* nop */ ctx.r[31] = 0x088535acu; sub_0885a620(ctx); }
L_088535ac:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088535b8u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_088535e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088536c8; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0885361cu; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = 0u + 0u; if (_take) { goto L_08853630; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0885362cu; sub_08b55054(ctx); }
    ctx.r[22] = ctx.r[2] + 0u;
L_08853630:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08853638u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08853650; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08853648u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[20] = f32_to_u32(ctx.f[0]);
L_08853650:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08853658u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_088536b8; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08853668u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0xd3280000u;
    ctx.r[2] = ctx.r[2] | 0x1bb0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x163b0000u; if (_take) { goto L_088536b4; } }
    ctx.r[2] = ctx.r[2] | 0xdad5u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088536b8; } }
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x08853690u; sub_08b55724(ctx); }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048)); ctx.r[31] = 0x0885369cu; sub_08b58858(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28880);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088536acu; sub_08929e1c(ctx); }
    { /* nop */ goto L_088536b8; }
L_088536b4:;
    ctx.r[18] = 0u + 0u;
L_088536b8:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088536c0u; sub_08b5582c(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088536f8; }
L_088536c8:;
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x088536d0u; sub_08b55724(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x088536e0u; sub_08b58858(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28752);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088536f0u; sub_08929e1c(ctx); }
    ctx.r[20] = 0u + 0u;
    ctx.r[22] = 0u + 0u;
L_088536f8:;
    ctx.r[21] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(26048));
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(160);
    ctx.r[6] = 0u + 0u;
    { ctx.r[17] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08853718u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0885373c; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    ctx.r[9] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885373cu; sub_08858684(ctx); }
L_0885373c:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(26048));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08853748u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_08853778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = (ctx.r[4] < uint32_t(6)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08853884; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-21828);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088537ccu: goto L_088537cc; case 0x088537d8u: goto L_088537d8; case 0x088537ecu: goto L_088537ec; case 0x088537f8u: goto L_088537f8; case 0x08853818u: goto L_08853818; case 0x08853884u: goto L_08853884; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088537cc:;
    ctx.r[18] = 0u + 0u;
    { ctx.r[22] = 0u + 0u; goto L_088538ac; }
L_088537d8:;
    ctx.r[22] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
    ctx.r[30] = 0u + uint32_t(1);
    { ctx.r[21] = 0u + 0u; goto L_08853874; }
L_088537ec:;
    ctx.r[30] = 0u + uint32_t(1);
    { ctx.r[21] = 0u + 0u; goto L_0885383c; }
L_088537f8:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08853800u; sub_08b54fd0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[21] = 0u + 0u; goto L_0885381c; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08853810u; sub_08b55054(ctx); }
    { ctx.r[21] = ctx.r[2] + 0u; goto L_0885381c; }
L_08853818:;
    ctx.r[21] = 0u + 0u;
L_0885381c:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08853824u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[30] = 0u + uint32_t(1); if (_take) { goto L_0885383c; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08853834u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[30] = f32_to_u32(ctx.f[0]);
L_0885383c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08853844u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = 0u + 0u; if (_take) { goto L_08853858; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08853854u; sub_08b5509c(ctx); }
    ctx.r[22] = ctx.r[2] + 0u;
L_08853858:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08853860u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08853874; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08853870u; sub_08b5509c(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
L_08853874:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0885387cu; sub_08b5509c(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_088538b8; }
L_08853884:;
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x0885388cu; sub_08b55724(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[22] = 0u + 0u; ctx.r[31] = 0x0885389cu; sub_08b58858(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28752);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088538acu; sub_08929e1c(ctx); }
L_088538ac:;
    ctx.r[20] = 0u + 0u;
    ctx.r[30] = 0u + uint32_t(1);
    ctx.r[21] = 0u + 0u;
L_088538b8:;
    ctx.r[19] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(160);
    ctx.r[6] = 0u + 0u;
    { ctx.r[17] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x088538d8u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08853900; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    ctx.r[9] = ctx.r[30] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08853900u; sub_088587c4(ctx); }
L_08853900:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(26048));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0885390cu; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
}

void sub_08853940(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7372));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); if (_take) { goto L_088539a8; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08853998; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088539dc; } }
    { /* nop */ goto L_088539b8; }
L_08853998:;
    { /* nop */ ctx.r[31] = 0x088539a0u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
L_088539a8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088539b0u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
L_088539b8:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088539c0u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_088539dc:;
    { /* nop */ ctx.r[31] = 0x088539e4u; sub_08b55724(ctx); }
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048)); ctx.r[31] = 0x088539f0u; sub_08b58858(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-28680);
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_08853a14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[7] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[18] = 0x08c30000u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08853a44u; sub_08853940(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(76);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08853a5cu; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08853a84; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(7376));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(4)); ctx.r[31] = 0x08853a84u; sub_08858e40(ctx); }
L_08853a84:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08853a90u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08853a98u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08853ab4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[7] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[18] = 0x08c30000u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08853ae4u; sub_08853940(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(220);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08853afcu; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08853b28; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(7380));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8)); ctx.r[31] = 0x08853b28u; sub_08859780(ctx); }
L_08853b28:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08853b34u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08853b3cu; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08853b58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[7] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[18] = 0x08c30000u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08853b88u; sub_08853940(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(220);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08853ba0u; sub_0891fed4(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(52);
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08853bcc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(7384));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8)); ctx.r[31] = 0x08853bccu; sub_08856c04(ctx); }
L_08853bcc:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(26048));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08853bd8u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08853be0u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08853bfc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[20] + uint32_t(26048)); ctx.r[31] = 0x08853c2cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(24);
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08853c48u; sub_0891fed4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08853c64; } }
    { /* nop */ ctx.r[31] = 0x08853c64u; sub_08859958(ctx); }
L_08853c64:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08853c70u; sub_08b58db4(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08853c94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); if (_take) { goto L_08853e0c; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08853cd8u; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08853ce0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08853cecu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08853cf8u; sub_08b5506c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26048));
    ctx.r[20] = 0x08c30000u;
    ctx.r[4] = ctx.r[20] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(220);
    ctx.r[6] = 0u + 0u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { ctx.r[16] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08853d18u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08853d40; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = ctx.f[20] * ctx.f[20];
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(7388));
    ctx.r[6] = f32_to_u32(ctx.f[21]);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08853d40u; sub_08856c04(ctx); }
L_08853d40:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-22232));
    ctx.r[5] = 0x66a30000u;
    ctx.r[5] = ctx.r[5] | 0xf26cu;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x08853d58u; sub_089292b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-22232)); if (_take) { goto L_08853db4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26048));
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(24);
    ctx.r[5] = ctx.r[5] | 0xe835u;
    { ctx.r[18] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08853d78u; sub_0892b994(ctx); }
    ctx.r[4] = ctx.r[20] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[6] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08853d8cu; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08853e30; } }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08853dacu; sub_08859e10(ctx); }
    { ctx.r[20] = 0x08c30000u; goto L_08853e34; }
L_08853db4:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08853dbcu; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08853dccu; sub_0892ba60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(26048));
    ctx.r[4] = ctx.r[20] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(44);
    ctx.r[6] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08853de4u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08853e30; } }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08853e04u; sub_08859b98(ctx); }
    { ctx.r[20] = 0x08c30000u; goto L_08853e34; }
L_08853e0c:;
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x08853e14u; sub_08b55724(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(26048));
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x08853e20u; sub_08b58858(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28600);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08853e30u; sub_08929e1c(ctx); }
L_08853e30:;
    ctx.r[20] = 0x08c30000u;
L_08853e34:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[6] = 0u + 0u;
    { ctx.r[18] = ctx.r[2] + uint32_t(52); ctx.r[31] = 0x08853e50u; sub_0891fed4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08853e6c; } }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08853e6cu; sub_0885be14(ctx); }
L_08853e6c:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(26048));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08853e78u; sub_08b58db4(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08853e80u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08853eb0(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(-28524);
    ctx.r[6] = ctx.r[6] + uint32_t(18344);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08853ed8u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28504);
    ctx.r[6] = ctx.r[6] + uint32_t(17552);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08853ef4u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28484);
    ctx.r[6] = ctx.r[6] + uint32_t(18768);
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08853f10u; sub_0892c798(ctx); }
    ctx.r[16] = 0x08850000u;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(17148);
    ctx.r[4] = ctx.r[4] + uint32_t(-28460);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[7] = 0u + uint32_t(2); ctx.r[31] = 0x08853f2cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(17148);
    ctx.r[4] = ctx.r[4] + uint32_t(-28436);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[7] = 0u + uint32_t(3); ctx.r[31] = 0x08853f44u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28412);
    ctx.r[6] = ctx.r[6] + uint32_t(16832);
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08853f60u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28392);
    ctx.r[6] = ctx.r[6] + uint32_t(16496);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08853f7cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28372);
    ctx.r[6] = ctx.r[6] + uint32_t(16676);
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08853f98u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-28352);
    ctx.r[6] = ctx.r[6] + uint32_t(17968);
    ctx.r[5] = 0u + uint32_t(5);
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c798(ctx); return; }
}

void sub_08853fc0(PspCpuContext& ctx) {
    ctx.r[2] = 0xfb9f0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x5aa9u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08854018; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x55ee0000u; if (_take) { goto L_08853ff8; } }
    ctx.r[2] = 0xa4240000u;
    ctx.r[2] = ctx.r[2] | 0xe5f0u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[4] = 0x08bf0000u; goto L_08854054; }
    { ctx.r[2] = 0x08c30000u; goto L_08854048; }
L_08853ff8:;
    ctx.r[2] = ctx.r[2] | 0xac61u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x64f30000u; if (_take) { goto L_08854028; } }
    ctx.r[2] = ctx.r[2] | 0xf7b4u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0xf8000000u; if (_take) { goto L_08854060; } }
    { ctx.r[4] = 0x08bf0000u; goto L_08854054; }
L_08854018:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[5] = 0u + uint32_t(1); goto L_08854034; }
L_08854028:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    ctx.r[5] = 0u + 0u;
L_08854034:;
    { ctx.r[4] = ctx.r[4] + uint32_t(224); ctx.r[31] = 0x0885403cu; sub_08b58dbc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { ctx.r[3] = (ctx.r[3] & ~0x7ffffffu) | ((0u & 0x7ffffffu) << 0); goto L_08854060; }
L_08854048:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[5] = 0u + uint32_t(2); goto L_08854034; }
L_08854054:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-28336); ctx.r[31] = 0x0885405cu; sub_08929e1c(ctx); }
    ctx.r[3] = 0u + 0u;
L_08854060:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08854070(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08854088u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7392));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(228));
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(3); goto L_088540e4; }
L_088540a8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(4)))));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44)); goto L_088540e4; }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44)); goto L_088540e4; }
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44)); goto L_088540e4; }
    ctx.f[2] = ctx.f[1];
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44));
L_088540e4:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_088540a8; }
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08854114; }
    { /* nop */ ctx.r[31] = 0x088540fcu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_08854114:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08854124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7396));
    { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(228)); goto L_08854180; }
L_08854154:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(4)))));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44)); goto L_08854180; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44)); goto L_08854180; }
    ctx.f[1] = ctx.f[0];
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(44));
L_08854180:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); goto L_08854154; }
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_088541b0; }
    { /* nop */ ctx.r[31] = 0x08854198u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_088541b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088541c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088541f0u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08854200u; sub_0892ba60(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08854208u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    ctx.f[21] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(7400));
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(228)); goto L_08854288; }
L_08854224:;
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854288; }
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854288; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(30)))));
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854288; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(28)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088542c4; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854288; }
L_0885426c:;
    ctx.fcr31 = (ctx.f[22] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854288; }
    ctx.f[22] = ctx.f[20];
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44));
L_08854288:;
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08854224; }
    { bool _take = (ctx.r[17] == 0u); /* nop */ if (_take) { goto L_088542b4; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088542a0u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088542acu; sub_08b55140(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_088542dc; }
L_088542b4:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088542bcu; sub_08b550b4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_088542dc; }
L_088542c4:;
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088542ccu; sub_08872984(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854288; }
    { /* nop */ goto L_0885426c; }
L_088542dc:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088542fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08854338u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854340u; sub_08853fc0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x0885434cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x08854358u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08854364u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    ctx.f[21] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(7404));
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(228)); goto L_08854410; }
L_08854380:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854410; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = ctx.r[2] & ctx.r[19];
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854410; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854410; }
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.fcr31 = (ctx.f[20] <= ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854410; }
    { /* nop */ ctx.r[31] = 0x088543d8u; sub_08929c7c(ctx); }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854410; }
    ctx.fcr31 = (ctx.f[24] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854410; }
    ctx.f[24] = ctx.f[20];
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44));
L_08854410:;
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08854380; }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08854460; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08854428u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_08b55140(ctx); return; }
L_08854460:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_08b550b4(ctx); return; }
}

void sub_08854490(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088544c8u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088544d0u; sub_08853fc0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x088544dcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088544e8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088544f4u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(228));
    ctx.r[2] = 0x08c00000u;
    ctx.r[18] = f32_to_u32(ctx.f[0]);
    { ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(7408)); goto L_0885459c; }
L_08854514:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0885459c; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(6)))));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[18])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08854614; }
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[18] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08854614; }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0885459c; }
L_08854548:;
    { /* nop */ ctx.r[31] = 0x08854550u; sub_0881df60(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0885459c; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0885459c; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0885459c; }
    ctx.fcr31 = (ctx.f[22] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0885459c; }
    ctx.f[22] = ctx.f[0];
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44));
L_0885459c:;
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08854514; }
    if (ctx.r[17] == 0u) { ctx.r[4] = ctx.r[19] + 0u; goto L_088545e8; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088545b4u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b55140(ctx); return; }
L_088545e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
L_08854614:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = ctx.r[2] & ctx.r[20];
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_0885459c; }
    { /* nop */ goto L_08854548; }
}

void sub_08854630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08854668u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854670u; sub_08853fc0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x0885467cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08854688u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08854694u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    ctx.f[20] = ctx.f[0];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(228)); goto L_08854734; }
L_088546a8:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854734; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08854774; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08854774; }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854734; }
L_088546e8:;
    if (int32_t(ctx.r[2]) <= 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24)); goto L_08854790; }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854734; }
L_088546f8:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(1092)); goto L_08854710; }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854734; }
L_08854710:;
    if (ctx.r[17] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854730; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08854720u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(224); ctx.r[31] = 0x0885472cu; sub_0884de44(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44));
L_08854730:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08854734:;
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_088546a8; }
    ctx.f[0] = u32_to_f32(ctx.r[18]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b55110(ctx); return; }
L_08854774:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = ctx.r[2] & ctx.r[19];
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854734; }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(708))))); goto L_088546e8; }
L_08854790:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_08854734; }
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20)); goto L_088546f8; }
}

void sub_088547a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088547e4u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088547ecu; sub_08853fc0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x088547f8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08854804u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08854810u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(228));
    ctx.r[2] = 0x08c00000u;
    { ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(7412)); goto L_088548b8; }
L_0885482c:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(6)))));
    ctx.r[3] = f32_to_u32(ctx.f[20]);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = ctx.r[2] & ctx.r[20];
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08854870u; sub_0881df60(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(708)))));
    if (int32_t(ctx.r[2]) > 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24)); goto L_08854938; }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
L_0885488c:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
    ctx.f[23] = ctx.f[0];
    ctx.r[18] = ctx.r[16] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44));
L_088548b8:;
    if (ctx.r[16] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0885482c; }
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08854908; } }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088548d0u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b55140(ctx); return; }
L_08854908:;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b550b4(ctx); return; }
L_08854938:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(44)); goto L_088548b8; }
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20)); goto L_0885488c; }
}

void sub_08854950(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08854984u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0885498cu; sub_08853fc0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x08854998u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088549a4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088549b0u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[19] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088549c0u; sub_08b5582c(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(26048));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(228)); goto L_08854a68; }
L_088549d4:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(4)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(44)); goto L_08854a68; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(6)))));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[19])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08854a78; }
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[19] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08854a78; }
    { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(44)); goto L_08854a68; }
L_08854a08:;
    { /* nop */ ctx.r[31] = 0x08854a10u; sub_0881df60(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(44)); goto L_08854a68; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(44)); goto L_08854a68; }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08854a48; } }
    { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(44)); goto L_08854a68; }
L_08854a48:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08854a50u; sub_0892b610(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08854a60u; sub_08b58074(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08854a68:;
    if (ctx.r[17] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_088549d4; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_08854a94; }
L_08854a78:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = ctx.r[2] & ctx.r[21];
    if (ctx.r[2] == 0u) { ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(44)); goto L_08854a68; }
    { /* nop */ goto L_08854a08; }
L_08854a94:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08854abc(PspCpuContext& ctx) {
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(-28228);
    ctx.r[6] = ctx.r[6] + uint32_t(20420);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08854ae4u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28212);
    ctx.r[6] = ctx.r[6] + uint32_t(19756);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854b00u; sub_0892c798(ctx); }
    ctx.r[16] = 0x08850000u;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(19832);
    ctx.r[4] = ctx.r[4] + uint32_t(-28192);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854b1cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(19832);
    ctx.r[4] = ctx.r[4] + uint32_t(-28164);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x08854b34u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(19832);
    ctx.r[4] = ctx.r[4] + uint32_t(-28136);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(2); ctx.r[31] = 0x08854b4cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = ctx.r[16] + uint32_t(19832);
    ctx.r[4] = ctx.r[4] + uint32_t(-28108);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(3); ctx.r[31] = 0x08854b64u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28080);
    ctx.r[6] = ctx.r[6] + uint32_t(19936);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854b80u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28064);
    ctx.r[6] = ctx.r[6] + uint32_t(19996);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854b9cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28044);
    ctx.r[6] = ctx.r[6] + uint32_t(20076);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854bb8u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28028);
    ctx.r[6] = ctx.r[6] + uint32_t(20144);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854bd4u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-28008);
    ctx.r[6] = ctx.r[6] + uint32_t(20564);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854bf0u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27988);
    ctx.r[6] = ctx.r[6] + uint32_t(20212);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854c0cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27968);
    ctx.r[6] = ctx.r[6] + uint32_t(20292);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854c28u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27948);
    ctx.r[6] = ctx.r[6] + uint32_t(20356);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854c44u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27928);
    ctx.r[6] = ctx.r[6] + uint32_t(20488);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854c60u; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27908);
    ctx.r[6] = ctx.r[6] + uint32_t(20632);
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08854c7cu; sub_0892c798(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[6] = 0x08850000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-27884);
    ctx.r[6] = ctx.r[6] + uint32_t(19620);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c798(ctx); return; }
}

void sub_08854ca4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08854cc0u; sub_08b5582c(ctx); }
    ctx.r[4] = 0x69f00000u;
    { ctx.r[4] = ctx.r[4] | 0xbc67u; ctx.r[31] = 0x08854cccu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(-27860); if (_take) { goto L_08854ce4; } }
    { /* nop */ ctx.r[31] = 0x08854ce4u; sub_08929e1c(ctx); }
L_08854ce4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(460));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7416));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08854cfcu; sub_0884ea04(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(12)));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { g_mem->write8(ctx.r[2] + uint32_t(12), uint8_t(ctx.r[3])); ctx.r[31] = 0x08854d10u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_08854d2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08854d44u; sub_08b5580c(ctx); }
    ctx.r[5] = 0x117d0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xe835u; if (_take) { goto L_08854d64; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232)); ctx.r[31] = 0x08854d5cu; sub_0892b994(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854d64u; sub_0884e644(ctx); }
L_08854d64:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08854d78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08854d94u; sub_08b5580c(ctx); }
    ctx.r[5] = 0x117d0000u;
    ctx.r[5] = ctx.r[5] | 0xe835u;
    ctx.f[12] = u32_to_f32(0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08854dcc; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232)); ctx.r[31] = 0x08854db4u; sub_0892b994(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08854dbcu; sub_08929c7c(ctx); }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.r[4] = ctx.r[17] + 0u;
L_08854dcc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_08854de0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854e04u; sub_0892b994(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_08854e1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854e40u; sub_0892b994(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854e48u; sub_0884e704(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854e54u; sub_0892bbe0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_08854e6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854e90u; sub_0892b994(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854e98u; sub_0884e85c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_08854eb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854ed4u; sub_0892b994(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854edcu; sub_0884e74c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_08854ef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854f18u; sub_0892b994(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854f20u; sub_0884eb4c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x08854f2cu; sub_08848efc(ctx); }
    ctx.r[5] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_08854f44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854f68u; sub_0892b994(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854f70u; sub_08b58dd0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08854f84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854fa8u; sub_0892b994(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08854fb0u; sub_08b58cc8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08854fc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08854fe8u; sub_0892b994(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(12)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(12), uint8_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08855008(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x0885502cu; sub_0892b994(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1092)); ctx.r[31] = 0x0885503cu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_08855054(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x117d0000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    { ctx.r[5] = ctx.r[5] | 0xe835u; ctx.r[31] = 0x08855078u; sub_0892b994(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = (0u < ctx.r[5]) ? 1u : 0u; sub_08b550e0(ctx); return; }
}

void sub_08855098(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088550b4u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088550bcu; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088550dc; } }
    { /* nop */ ctx.r[31] = 0x088550ccu; sub_08b55724(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27744);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088550dcu; sub_08929e1c(ctx); }
L_088550dc:;
    ctx.r[5] = 0x48b30000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x8313u; ctx.r[31] = 0x088550ecu; sub_088c9844(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(7420));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x08855104u; sub_0884ea04(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(12)));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { g_mem->write8(ctx.r[2] + uint32_t(12), uint8_t(ctx.r[3])); ctx.r[31] = 0x08855118u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08855148(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_0885515c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); goto L_0885517c; }
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); return; }
L_0885517c:;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
}

void sub_08855184(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08855268; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088551c8; }
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[5] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x088551c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_088551c8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088551d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = 0u + 0u; goto L_0885526c; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-21628);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08855204u: goto L_08855204; case 0x0885520cu: goto L_0885520c; case 0x08855254u: goto L_08855254; case 0x0885525cu: goto L_0885525c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08855204:;
    { ctx.r[3] = 0u + uint32_t(3); goto L_0885526c; }
L_0885520c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[17] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08855224u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0885526c; } }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0885524cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = 0u + 0u; goto L_0885526c; }
L_08855254:;
    { ctx.r[3] = 0u + uint32_t(2); goto L_0885526c; }
L_0885525c:;
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); goto L_0885526c; }
L_08855268:;
    ctx.r[3] = 0u + 0u;
L_0885526c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); goto L_088552a8; }
L_08855298:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088552a8u; sub_088565c4(ctx); }
L_088552a8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08855298; } }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088552d8(PspCpuContext& ctx) {
    { /* nop */ sub_08855284(ctx); return; }
    { /* nop */ sub_08855284(ctx); return; }
}

void sub_088552e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08855358; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + uint32_t(12); ctx.r[31] = 0x08855314u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08855358; }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12)); goto L_08855344; }
L_0885532c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0885533cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
L_08855344:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885532c; } }
    ctx.r[4] = ctx.r[16] + 0u;
L_08855358:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855284(ctx); return; }
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_08855388(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088553dc; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088553bc; } }
    { /* nop */ ctx.r[31] = 0x088553b8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
L_088553bc:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088553dc; } }
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
L_088553dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088553f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[18] = ctx.r[4] + 0u; ctx.r[31] = 0x08855410u; sub_08855388(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[17] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    { ctx.r[16] = ctx.r[2] + uint32_t(12); goto L_08855438; }
L_08855428:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08855434u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08855438:;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[16] = ctx.r[16] + uint32_t(-4); if (_take) { goto L_08855428; } }
    g_mem->write32(ctx.r[18] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855460(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[20] = ctx.f[12]; if (_take) { goto L_088554bc; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(148)))));
    { ctx.r[3] = 0u + 0u; goto L_088554a8; }
L_0885549c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84));
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[4] = ctx.r[4] + uint32_t(8); if (_take) { goto L_088554bc; } }
L_088554a8:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0885549c; } }
    { /* nop */ goto L_088554c4; }
L_088554bc:;
    { ctx.r[16] = 0u + 0u; goto L_088554dc; }
L_088554c4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088554ccu; sub_088553f0(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[20]);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088554dcu; sub_08855388(ctx); }
L_088554dc:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088554f8(PspCpuContext& ctx) {
    { /* nop */ sub_088553f0(ctx); return; }
    { /* nop */ sub_088553f0(ctx); return; }
}

void sub_08855508(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; goto L_08855554; }
L_08855524:;
    { ctx.r[2] = 0u + 0u; goto L_0885554c; }
L_0885552c:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08855524; } }
L_0885553c:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[9])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0885552c; } }
    ctx.r[2] = 0u + uint32_t(1);
L_0885554c:;
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    ctx.r[8] = ctx.r[8] + uint32_t(4);
L_08855554:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0885557c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[10]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[5] + 0u; if (_take) { goto L_08855578; } }
    ctx.r[9] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { ctx.r[6] = 0u + 0u; goto L_0885553c; }
L_08855578:;
    ctx.r[2] = 0u + uint32_t(1);
L_0885557c:;
    { /* nop */ return; }
}

void sub_08855584(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[5]); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_088555f0; } }
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x088555a8u; sub_08855388(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]); goto L_088555d4; }
L_088555c0:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(12), uint8_t(ctx.r[2]));
L_088555d4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_088555c0; } }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]);
L_088555f0:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855608(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(52); ctx.r[31] = 0x08855620u; sub_088552d8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(28); ctx.r[31] = 0x08855628u; sub_088554f8(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088554f8(ctx); return; }
}

void sub_0885563c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(52); ctx.r[31] = 0x08855654u; sub_088552d8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(28); ctx.r[31] = 0x0885565cu; sub_088554f8(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(4);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088554f8(ctx); return; }
}

void sub_08855670(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088556a0u; sub_088553f0(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(28); ctx.r[31] = 0x088556a8u; sub_088553f0(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x088556b0u; sub_088552e8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[19]);
    g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(148), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088556e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x088556fcu; sub_088553f0(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(28); ctx.r[31] = 0x08855704u; sub_088553f0(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x0885570cu; sub_088552e8(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(148), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855728(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08855744u; sub_088552e8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x0885574cu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08855758u; sub_08b5566c(ctx); }
    { ctx.r[4] = 0u + 0u; goto L_08855778; }
L_08855760:;
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12)); ctx.r[31] = 0x08855768u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08855774u; sub_08b5566c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08855778:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[17] + uint32_t(28);
    ctx.r[5] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08855760; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b370(ctx); return; }
}

void sub_088557b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(4), 0u); ctx.r[31] = 0x088557ecu; sub_08855148(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(148), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855814(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(4), 0u); ctx.r[31] = 0x0885584cu; sub_08855148(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(148), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855874(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08855898u; sub_088553f0(ctx); }
    ctx.r[18] = ctx.r[16] + uint32_t(28);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088558a4u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088558b0u; sub_08b5566c(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(150)))));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x088558c4u; sub_08b55648(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x088558d4u; sub_0892b360(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08855920; } }
    { /* nop */ ctx.r[31] = 0x088558f0u; sub_08855508(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08855904; } }
    { g_mem->write8(ctx.r[16] + uint32_t(151), uint8_t(0u)); goto L_08855920; }
L_08855904:;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(151), uint8_t(ctx.r[2])); ctx.r[31] = 0x08855910u; sub_088553f0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0885591cu; sub_08855584(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
L_08855920:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885593c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); goto L_088559bc; }
L_0885595c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(88));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(160));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(88), ctx.f[0]); if (_take) { goto L_088559b8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(84)); ctx.r[31] = 0x08855988u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(84), 0u);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(148)));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    ctx.r[2] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    g_mem->write8(ctx.r[16] + uint32_t(148), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[4]);
    { g_mem->write32(ctx.r[17] + uint32_t(84), ctx.r[2]); goto L_088559bc; }
L_088559b8:;
    ctx.r[18] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
L_088559bc:;
    ctx.r[2] = ctx.r[18] << 3;
    ctx.r[17] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(148)))));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0885595c; } }
    ctx.r[18] = 0u + 0u;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(149)))));
L_088559dc:;
    ctx.r[17] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u; if (_take) { goto L_08855a48; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08855a00; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(156)); goto L_08855a18; }
    { ctx.r[2] = 0u + uint32_t(3); goto L_08855b50; }
L_08855a00:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08855a68; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(149))))); goto L_08855b50; }
    { /* nop */ goto L_08855a84; }
L_08855a18:;
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(ctx.r[17])); goto L_08855a48; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08855a28u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08855a34u; sub_08b5566c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(156));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x08855a44u; sub_0892b360(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(ctx.r[17]));
L_08855a48:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08855a50u; sub_08855874(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08855a64; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(ctx.r[2])); goto L_08855b48; }
L_08855a64:;
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(ctx.r[2]));
L_08855a68:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(151)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08855a80; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08855a7cu; sub_08855728(ctx); }
    ctx.r[2] = 0u + uint32_t(3);
L_08855a80:;
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(ctx.r[2]));
L_08855a84:;
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x08855a8cu; sub_08855184(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u; if (_take) { goto L_08855b30; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08855ab4; } }
    if (ctx.r[3] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(0u)); goto L_08855b48; }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(149))))); goto L_08855b4c; }
L_08855ab4:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08855b1c; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(149))))); goto L_08855b50; }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(148)))));
    ctx.r[2] = (int32_t(ctx.r[4]) < 8) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08855b20; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(84), ctx.r[3]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(148)))));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84)); ctx.r[31] = 0x08855af8u; sub_089295e4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(148)))));
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(7424));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(148)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(148), uint8_t(ctx.r[2]));
L_08855b1c:;
    ctx.r[2] = 0u + uint32_t(1);
L_08855b20:;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(ctx.r[2]));
    { g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(ctx.r[2])); goto L_08855b40; }
L_08855b30:;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(150), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    g_mem->write8(ctx.r[16] + uint32_t(149), uint8_t(ctx.r[3]));
L_08855b40:;
    { /* nop */ ctx.r[31] = 0x08855b48u; sub_088553f0(ctx); }
L_08855b48:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(149)))));
L_08855b4c:;
    ctx.r[2] = 0u + uint32_t(3);
L_08855b50:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08855b64; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < 5) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(149))))); goto L_088559dc; }
L_08855b64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855b7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32744);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32744);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08855bb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08855bc4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08855bd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08855be4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08855bec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08855bf4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08855bfc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08855c04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08855c30u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32672);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[20]); ctx.r[31] = 0x08855c4cu; sub_08b58e00(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[18]);
    g_mem->write8(ctx.r[16] + uint32_t(60), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(61), uint8_t(0u));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(76), 0u); if (_take) { goto L_08855c94; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(12), uint8_t(ctx.r[2]));
L_08855c94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08855cb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-32672);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08855ce4; } }
    { /* nop */ ctx.r[31] = 0x08855ce0u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_08855ce4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08855d2c; } }
    g_mem->write32(ctx.r[2] + uint32_t(1780), 0u);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(1776), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(12));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08855d24; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(1520));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08855d2c; } }
L_08855d24:;
    { /* nop */ ctx.r[31] = 0x08855d2cu; sub_0881e738(ctx); }
L_08855d2c:;
    { ctx.r[4] = ctx.r[16] + uint32_t(28); ctx.r[31] = 0x08855d34u; sub_08b58e30(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08855d3cu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08855d50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08855e3c; } }
    { /* nop */ ctx.r[31] = 0x08855d80u; sub_0884e704(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[5]);
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7428));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[3]); if (_take) { goto L_08855e60; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7432));
    ctx.f[12] = ctx.f[12] / ctx.f[2];
    ctx.f[3] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[3] == ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64)); goto L_08855e1c; }
    { /* nop */ ctx.r[31] = 0x08855e14u; sub_08b408d4(ctx); }
    ctx.f[3] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
L_08855e1c:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]); goto L_08855e5c; }
L_08855e3c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(176);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(176));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
L_08855e5c:;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
L_08855e60:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x08855e6cu; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08855e84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
L_08855ebc:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08855f18; } }
    { /* nop */ ctx.r[31] = 0x08855ee0u; sub_08b58e00(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(224));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08855f10; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08855f10:;
    { /* nop */ ctx.r[31] = 0x08855f18u; sub_08b58e30(ctx); }
L_08855f18:;
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(8); if (_take) { goto L_08855ebc; } }
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08855f48; } }
    { /* nop */ ctx.r[31] = 0x08855f34u; sub_08b490cc(ctx); }
    { int32_t d = int32_t(ctx.r[17]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
L_08855f48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08855f6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08856014; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08855f9c; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7436)); goto L_08855fe8; }
L_08855f9c:;
    { /* nop */ ctx.r[31] = 0x08855fa4u; sub_0884e704(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
L_08855fe8:;
    ctx.r[16] = ctx.r[17] + uint32_t(28);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08855ff4u; sub_08855e84(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0885600c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08856004u; sub_0885e9f4(ctx); }
    { g_mem->write8(ctx.r[17] + uint32_t(61), uint8_t(0u)); goto L_08856014; }
L_0885600c:;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[17] + uint32_t(61), uint8_t(ctx.r[2]));
L_08856014:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08856028(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-32672);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0885605c; } }
    { /* nop */ ctx.r[31] = 0x08856058u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_0885605c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088560a4; } }
    g_mem->write32(ctx.r[2] + uint32_t(1780), 0u);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(1776), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(12));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0885609c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(1520));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088560a4; } }
L_0885609c:;
    { /* nop */ ctx.r[31] = 0x088560a4u; sub_0881e738(ctx); }
L_088560a4:;
    { ctx.r[4] = ctx.r[16] + uint32_t(28); ctx.r[31] = 0x088560acu; sub_08b58e30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_088560c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(-32672);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088560f4; } }
    { /* nop */ ctx.r[31] = 0x088560f0u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_088560f4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0885613c; } }
    g_mem->write32(ctx.r[2] + uint32_t(1780), 0u);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(1776), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(12));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08856134; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(1520));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0885613c; } }
L_08856134:;
    { /* nop */ ctx.r[31] = 0x0885613cu; sub_0881e738(ctx); }
L_0885613c:;
    { ctx.r[4] = ctx.r[16] + uint32_t(28); ctx.r[31] = 0x08856144u; sub_08b58e30(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_08856158(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(61)));
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088561dc; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[4] + uint32_t(48); if (_take) { goto L_08856194; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(60))); goto L_088564e4; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08856388; }
L_08856194:;
    ctx.r[3] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = 0x08850000u;
    ctx.r[6] = ctx.r[6] + uint32_t(24428);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088561c0u; sub_08835588(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(60))); goto L_088564e4; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    g_mem->write8(ctx.r[16] + uint32_t(61), uint8_t(ctx.r[17]));
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]);
    { g_mem->write8(ctx.r[16] + uint32_t(60), uint8_t(0u)); goto L_088564e0; }
L_088561dc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088561e8u; sub_08b55240(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_088561fc; }
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write8(ctx.r[16] + uint32_t(61), uint8_t(ctx.r[2])); goto L_088564e0; }
L_088561fc:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088562ec; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(200));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088562ec; }
    { ctx.r[17] = ctx.r[16] + uint32_t(64); ctx.r[31] = 0x0885621cu; sub_0884e704(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[5]);
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7440));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[3]); if (_take) { goto L_088562d8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7444));
    ctx.f[12] = ctx.f[0] / ctx.f[2];
    ctx.f[3] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[3] == ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64)); goto L_088562b8; }
    { /* nop */ ctx.r[31] = 0x088562b0u; sub_08b408d4(ctx); }
    ctx.f[3] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
L_088562b8:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
L_088562d8:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x088562e4u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_088562ec:;
    ctx.r[17] = ctx.r[16] + uint32_t(64);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088562f8u; sub_08823800(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08856310; }
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08856310:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(36)));
    ctx.r[3] = ctx.r[3] | 0x0200u;
    g_mem->write16(ctx.r[2] + uint32_t(36), uint16_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76)); if (_take) { goto L_0885633c; } }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7448));
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
L_0885633c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(1728), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(1756);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(1756), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08856380u; sub_0882b6dc(ctx); }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(60))); goto L_088564e4; }
L_08856388:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088563b0u; sub_0882b6dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20)); goto L_088564c4; }
    { ctx.r[17] = ctx.r[16] + uint32_t(64); ctx.r[31] = 0x088563c4u; sub_0884e704(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[5]);
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7440));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[3]); if (_take) { goto L_08856480; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7444));
    ctx.f[12] = ctx.f[0] / ctx.f[2];
    ctx.f[3] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[3] == ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64)); goto L_08856460; }
    { /* nop */ ctx.r[31] = 0x08856458u; sub_08b408d4(ctx); }
    ctx.f[3] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(64));
L_08856460:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
L_08856480:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x0885648cu; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(36)));
    ctx.r[3] = ctx.r[3] | 0x0200u;
    g_mem->write16(ctx.r[2] + uint32_t(36), uint16_t(ctx.r[3]));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(76)); if (_take) { goto L_088564c0; } }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7448));
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
L_088564c0:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20));
L_088564c4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(60))); goto L_088564e4; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(60), uint8_t(ctx.r[2]));
L_088564e0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(60)));
L_088564e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088564f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08856524u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32672);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[20]); ctx.r[31] = 0x08856540u; sub_08b58e00(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[18]);
    g_mem->write8(ctx.r[16] + uint32_t(60), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(61), uint8_t(0u));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(76), 0u); if (_take) { goto L_08856588; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(12), uint8_t(ctx.r[2]));
L_08856588:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088565a4(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    ctx.r[5] = 0u + uint32_t(120);
    { ctx.r[6] = 0u + uint32_t(320); sub_0891fdb8(ctx); return; }
}

void sub_088565b8(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c30000u;
    { /* nop */ sub_0891fc60(ctx); return; }
}

void sub_088565c0(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    sub_088565c4(ctx);
}

void sub_088565c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088565e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(26248);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891fcc8(ctx); return; }
}

void sub_088565fc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_0885661c; } }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26248); if (_take) { goto L_08856638; } }
    { /* nop */ sub_0891fc40(ctx); return; }
L_0885661c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c30000u; if (_take) { goto L_08856638; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(26248); if (_take) { goto L_08856638; } }
    { /* nop */ sub_0891fcc0(ctx); return; }
L_08856638:;
    { /* nop */ return; }
}

void sub_08856640(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088565fc(ctx); return; }
}

void sub_0885664c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_088565fc(ctx); return; }
}

void sub_08856658(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[14];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08856684u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32528);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[22]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088566b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[14];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088566e4u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32528);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[22]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08856718(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0885677c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(24744);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08856780; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08856774; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08856774:;
    { uint32_t _tgt = ctx.r[5]; /* nop */ ctx.r[31] = 0x0885677cu; g_hle->dispatchCall(ctx, _tgt); }
L_0885677c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08856780:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08856790(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088567bcu; sub_0882b6dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(7452));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[2] + ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(7456));
    ctx.f[1] = ctx.f[2] + ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.fcr31 = (ctx.f[4] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(7464));
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[1]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[2]); if (_take) { goto L_0885681c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7460));
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
L_0885681c:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.fcr31 = (ctx.f[1] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32)); goto L_08856844; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7460));
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
L_08856844:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32)); goto L_08856868; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7460));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
L_08856868:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08856884; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7460));
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]);
L_08856884:;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885689c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36)); if (_take) { goto L_088568b8; } }
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[1]);
L_088568b8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.f[1] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7468));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0885694c; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08856904; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7472)); goto L_0885690c; }
L_08856904:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7476));
L_0885690c:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7480));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7484));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08856960; } }
L_08856944:;
    { /* nop */ return; }
L_0885694c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7484));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08856944; } }
L_08856960:;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    { /* nop */ return; }
}

void sub_0885696c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24)); if (_take) { goto L_0885698c; } }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7488));
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
L_0885698c:;
    { /* nop */ return; }
}

void sub_08856994(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36)); if (_take) { goto L_088569b0; } }
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[1]);
L_088569b0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.f[1] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7492));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08856a44; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088569fc; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7496)); goto L_08856a04; }
L_088569fc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7500));
L_08856a04:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7504));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7508));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08856a58; } }
L_08856a3c:;
    { /* nop */ return; }
L_08856a44:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7508));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08856a3c; } }
L_08856a58:;
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    { /* nop */ return; }
}

void sub_08856a64(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36)); if (_take) { goto L_08856a80; } }
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[1]);
L_08856a80:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.f[1] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7512));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08856b14; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08856acc; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7516)); goto L_08856ad4; }
L_08856acc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7520));
L_08856ad4:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7524));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7528));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08856b28; } }
L_08856b0c:;
    { /* nop */ return; }
L_08856b14:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7528));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08856b0c; } }
L_08856b28:;
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    { /* nop */ return; }
}

void sub_08856b34(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(36)); if (_take) { goto L_08856b50; } }
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[1]);
L_08856b50:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.f[1] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7532));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08856be4; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08856b9c; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7536)); goto L_08856ba4; }
L_08856b9c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7540));
L_08856ba4:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7544));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7548));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08856bf8; } }
L_08856bdc:;
    { /* nop */ return; }
L_08856be4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7548));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08856bdc; } }
L_08856bf8:;
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    { /* nop */ return; }
}

void sub_08856c04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08856c38u; sub_08855b7c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32464);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + uint32_t(160);
    g_mem->writef32(ctx.r[16] + uint32_t(148), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[22]);
    g_mem->write8(ctx.r[16] + uint32_t(217), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[16] + uint32_t(119), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(39)));
    g_mem->write8(ctx.r[16] + uint32_t(216), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08857f3c(ctx); return; }
}

void sub_08856c9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08856cc8u; sub_0882b6dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(72);
    g_mem->write32(ctx.r[2] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08856cf4; } }
    { /* nop */ ctx.r[31] = 0x08856cf0u; sub_08851550(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_08856cf4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08856d04(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08856d0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7556));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(200));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[17] + uint32_t(192), ctx.f[0]);
    g_mem->write8(ctx.r[17] + uint32_t(137), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[17] + uint32_t(136), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(0u));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(144), 0u); if (_take) { goto L_08856d78; } }
    { /* nop */ ctx.r[31] = 0x08856d50u; sub_08b58f04(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[17] + uint32_t(204); if (_take) { goto L_08856d7c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(200)); ctx.r[31] = 0x08856d60u; sub_0884e704(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(204), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
L_08856d78:;
    ctx.r[16] = ctx.r[17] + uint32_t(204);
L_08856d7c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(140); ctx.r[31] = 0x08856d88u; sub_08b5667c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    g_mem->write8(ctx.r[17] + uint32_t(138), uint8_t(ctx.r[2]));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(12));
    if (ctx.r[4] == ctx.r[5]) { ctx.r[2] = 0u + uint32_t(2); goto L_08856db4; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(140));
    { bool _take = (ctx.r[3] != ctx.r[5]); /* nop */ if (_take) { goto L_08856dbc; } }
    ctx.r[2] = 0u + uint32_t(2);
L_08856db4:;
    { g_mem->write8(ctx.r[17] + uint32_t(118), uint8_t(ctx.r[2])); goto L_08856e60; }
L_08856dbc:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_08856dd0; }
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = ctx.r[17] + uint32_t(172); if (_take) { goto L_08856de8; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
L_08856dd0:;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8)); ctx.r[31] = 0x08856de4u; sub_0882b6dc(ctx); }
    ctx.r[2] = ctx.r[17] + uint32_t(172);
L_08856de8:;
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[17] + uint32_t(160);
    ctx.r[10] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[5] = ctx.r[17] + uint32_t(20);
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(119)));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write8(ctx.r[17] + uint32_t(119), uint8_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(176);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(176));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(160), ctx.f[2]);
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(140));
    { ctx.r[9] = ctx.r[9] + uint32_t(40); ctx.r[31] = 0x08856e50u; sub_088515c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16)); ctx.r[31] = 0x08856e58u; sub_0884f834(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(118), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(0u));
L_08856e60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08856e74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(108));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(132), ctx.f[0]); if (_take) { goto L_08856ee0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[5] = ctx.r[16] + uint32_t(120); if (_take) { goto L_08856ee0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7560));
    { g_mem->writef32(ctx.r[16] + uint32_t(132), ctx.f[0]); ctx.r[31] = 0x08856ed0u; sub_08858328(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08856ee4; }
    { g_mem->write8(ctx.r[16] + uint32_t(118), uint8_t(ctx.r[17])); goto L_08856f4c; }
L_08856ee0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08856ee4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7564));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(108));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7568));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[16] + uint32_t(160); if (_take) { goto L_08856f10; } }
    ctx.f[1] = ctx.f[0];
L_08856f10:;
    { g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[1]); ctx.r[31] = 0x08856f18u; sub_08857f7c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(148));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08856f4c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(136)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(116)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(136), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(ctx.r[4]));
L_08856f4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08856f60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(117)));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08857000; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(200));
    if (ctx.r[4] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(118))); goto L_08857004; }
    { /* nop */ ctx.r[31] = 0x08856f94u; sub_08b58f04(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(118))); goto L_08857004; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(200));
    { ctx.r[16] = ctx.r[17] + uint32_t(204); ctx.r[31] = 0x08856fa8u; sub_0884e704(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(204));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7572));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(118))); goto L_08857004; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08857000u; sub_08856d0c(ctx); }
L_08857000:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(118)));
L_08857004:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c20000u; if (_take) { goto L_08857090; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(117)));
    ctx.r[2] = ctx.r[2] + uint32_t(24776);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[5] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(119))); goto L_08857058; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = uint32_t(int32_t(ctx.r[3]) >> 1); if (_take) { goto L_0885704c; } }
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 1);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_0885704c:;
    { uint32_t _tgt = ctx.r[5]; ctx.r[4] = ctx.r[17] + ctx.r[4]; ctx.r[31] = 0x08857054u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(119)));
L_08857058:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(118))); goto L_08857094; }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + uint32_t(172);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08857078u; sub_08857da0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08857090; } }
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7576));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
L_08857090:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(118)));
L_08857094:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088570a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088570ec; } }
    { /* nop */ ctx.r[31] = 0x088570e8u; sub_08851550(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_088570ec:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(200));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08857104; } }
    { /* nop */ ctx.r[31] = 0x08857100u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
L_08857104:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_08857118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885715c; } }
    { /* nop */ ctx.r[31] = 0x08857158u; sub_08851550(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_0885715c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(200));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08857174; } }
    { /* nop */ ctx.r[31] = 0x08857170u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
L_08857174:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_08857188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088571cc; } }
    { /* nop */ ctx.r[31] = 0x088571c8u; sub_08851550(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_088571cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(200));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088571e4; } }
    { /* nop */ ctx.r[31] = 0x088571e0u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
L_088571e4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088571ecu; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08857200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(204);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(217)));
    g_mem->write8(ctx.r[3] + uint32_t(39), uint8_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x100u) | ((0u & 0x1u) << 8);
    { g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2])); ctx.r[31] = 0x08857244u; sub_08852050(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(200), ctx.r[3]); if (_take) { goto L_088572a0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(200));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08857270u; sub_0881df54(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(152));
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[20] + ctx.f[0]; goto L_08857298; }
    { /* nop */ ctx.r[31] = 0x08857294u; sub_08b408d4(ctx); }
    ctx.f[0] = ctx.f[20] + ctx.f[0];
L_08857298:;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[0]);
L_088572a0:;
    ctx.r[2] = ctx.r[17] + uint32_t(4);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[2]);
    ctx.r[3] = ctx.r[2] + uint32_t(72);
    g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x088572d8u; sub_08856d0c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(152));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[6] = std::sqrt(ctx.f[12]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[6] == ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[20] = std::sqrt(ctx.f[0]); if (_take) { goto L_08857340; } }
    { /* nop */ ctx.r[31] = 0x0885733cu; sub_08b408d4(ctx); }
    ctx.f[6] = ctx.f[0];
L_08857340:;
    ctx.f[0] = ctx.f[20] - ctx.f[6];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7580));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08857360; } }
    g_mem->write8(ctx.r[16] + uint32_t(118), uint8_t(ctx.r[2]));
L_08857360:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885737c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088573e8; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08856d0c(ctx); return; }
L_088573e8:;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12)); ctx.r[31] = 0x088573f0u; sub_0884f654(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4)); if (_take) { goto L_08857430; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write8(ctx.r[16] + uint32_t(118), uint8_t(ctx.r[2])); goto L_08857550; }
L_0885741c:;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(136); ctx.r[31] = 0x08857428u; sub_08850318(ctx); }
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08857494; }
L_08857430:;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(12)));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[19] = 0u + 0u; ctx.r[31] = 0x08857440u; sub_08b58c44(ctx); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08857478; }
L_08857448:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(24));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0))); ctx.r[31] = 0x08857458u; sub_08b58c44(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[5] = ctx.r[5] + uint32_t(40); ctx.r[31] = 0x08857470u; sub_088507fc(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0885741c; }
L_08857478:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[20] + uint32_t(23)));
    ctx.r[3] = ctx.r[19] << 2;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08857448; } }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08857494:;
    ctx.r[18] = ctx.r[16] + uint32_t(172);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x088574a8u; sub_08857da0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    if (ctx.r[16] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_088574c8; }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7584));
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_088574c8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(172));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(148));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08857554; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(136)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(116)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write8(ctx.r[16] + uint32_t(136), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[2]));
L_08857550:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08857554:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08857570(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08857594u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(116); if (_take) { goto L_08857618; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x088575a4u; sub_088516f8(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(120);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(120), 0u); if (_take) { goto L_08857610; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->write8(ctx.r[16] + uint32_t(137), uint8_t(ctx.r[2])); if (_take) { goto L_088575d0; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[2])); goto L_08857618; }
L_088575d0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(138)))));
    ctx.r[3] = ctx.r[16] + uint32_t(204);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(172); if (_take) { goto L_08857610; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(119)));
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] | 0x0001u;
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(119), uint8_t(ctx.r[3])); goto L_08857618; }
L_08857610:;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(118), uint8_t(ctx.r[2]));
L_08857618:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08857628(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7588));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(108));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7592));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[16] + uint32_t(160); if (_take) { goto L_0885766c; } }
    ctx.f[1] = ctx.f[0];
L_0885766c:;
    { g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[1]); ctx.r[31] = 0x08857674u; sub_08857f7c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(184));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(152));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08857698; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(118), uint8_t(ctx.r[2])); goto L_088576e4; }
L_08857698:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132));
    ctx.r[17] = 0u + uint32_t(4);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(108));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(132), ctx.f[0]); if (_take) { goto L_088576e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[5] = ctx.r[16] + uint32_t(120); if (_take) { goto L_088576e4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7596));
    { g_mem->writef32(ctx.r[16] + uint32_t(132), ctx.f[0]); ctx.r[31] = 0x088576dcu; sub_08858328(ctx); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(118), uint8_t(ctx.r[17])); goto L_088576e4; }
L_088576e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088576f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(7604));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(108));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7600));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[23]; goto L_08857748; }
L_08857748:;
    g_mem->writef32(ctx.r[17] + uint32_t(192), ctx.f[1]);
    { ctx.r[5] = ctx.r[17] + uint32_t(160); ctx.r[31] = 0x08857754u; sub_08857f7c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + uint32_t(204);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(204));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(152));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(184)); goto L_088577b8; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088577ec; }
L_088577b8:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(148));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08857924; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(116)))));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x088577e0u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088577f4; } }
    ctx.r[2] = 0u + uint32_t(2);
L_088577ec:;
    { g_mem->write8(ctx.r[17] + uint32_t(118), uint8_t(ctx.r[2])); goto L_08857970; }
L_088577f4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(116)))));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[22] = u32_to_f32(0u);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(20))); ctx.r[31] = 0x08857810u; sub_08b58c44(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(116)))));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[6] = ctx.r[2] + uint32_t(4);
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[3] = ctx.r[3] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[16] = ctx.r[16] + ctx.r[3];
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08857854u; sub_088506a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[0] - ctx.f[2];
    ctx.f[21] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[20] * ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[21];
    ctx.f[0] = ctx.f[0] + ctx.f[22];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7608));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = ctx.f[22]; if (_take) { goto L_088578c8; } }
    ctx.f[12] = ctx.f[23] / ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[21] = ctx.f[21] * ctx.f[0]; goto L_088578c0; }
    { /* nop */ ctx.r[31] = 0x088578bcu; sub_08b408d4(ctx); }
    ctx.f[21] = ctx.f[21] * ctx.f[0];
L_088578c0:;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[4] = ctx.f[0] * ctx.f[22];
L_088578c8:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7612));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08857924; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(136)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(116)));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[17] + uint32_t(136), uint8_t(ctx.r[2]));
    { g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(ctx.r[4])); goto L_08857970; }
L_08857924:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(132));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(108));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(132), ctx.f[0]); if (_take) { goto L_08857970; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[16] = 0u + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08857970; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7616));
    ctx.r[5] = ctx.r[17] + uint32_t(120);
    { g_mem->writef32(ctx.r[17] + uint32_t(132), ctx.f[0]); ctx.r[31] = 0x08857968u; sub_08858328(ctx); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[17] + uint32_t(118), uint8_t(ctx.r[16])); goto L_08857970; }
L_08857970:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08857994(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7620));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[3] = ctx.r[4] + uint32_t(120);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->writef32(ctx.r[4] + uint32_t(132), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(116)))));
    g_mem->write32(ctx.r[4] + uint32_t(120), 0u);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(136); ctx.r[31] = 0x088579ecu; sub_0885026c(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 3; if (_take) { goto L_08857a6c; } }
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08857a08u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08857b50; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(12))); ctx.r[31] = 0x08857a28u; sub_08b58c44(ctx); }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[5] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[5] - ctx.r[2];
    { ctx.r[5] = ctx.r[6] + ctx.r[5]; ctx.r[31] = 0x08857a64u; sub_08b58eb8(ctx); }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116))))); goto L_08857a8c; }
L_08857a6c:;
    ctx.r[2] = ctx.r[16] + uint32_t(204);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
L_08857a8c:;
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08857b24; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08857aa0u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08857b50; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(12))); ctx.r[31] = 0x08857ab8u; sub_08b58c44(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08857bd0; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(20)));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08857bd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + uint32_t(172);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[6] = ctx.r[6] + uint32_t(40); ctx.r[31] = 0x08857b14u; sub_088503b0(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(119)));
    ctx.r[3] = 0u + uint32_t(3);
    { g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[3])); goto L_08857b90; }
L_08857b24:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(3797)));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08857ba4; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(138)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08857b9c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12)); ctx.r[31] = 0x08857b48u; sub_0884f654(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08857b58; } }
L_08857b50:;
    { ctx.r[2] = 0u + uint32_t(2); goto L_08857b9c; }
L_08857b58:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(12))); ctx.r[31] = 0x08857b64u; sub_08b58c44(ctx); }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[16] + uint32_t(204);
    ctx.r[3] = ctx.r[16] + uint32_t(172);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(119)));
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[2]);
L_08857b90:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write8(ctx.r[16] + uint32_t(119), uint8_t(ctx.r[2])); goto L_08857bd0; }
L_08857b9c:;
    { g_mem->write8(ctx.r[16] + uint32_t(118), uint8_t(ctx.r[2])); goto L_08857bd0; }
L_08857ba4:;
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[5] = ctx.r[16] + uint32_t(20);
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[9] = ctx.r[9] + uint32_t(40);
    { ctx.r[10] = ctx.r[16] + uint32_t(204); ctx.r[31] = 0x08857bc4u; sub_088515c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08857bccu; sub_0884f834(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(0u));
L_08857bd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08857be4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08857c18u; sub_08855b7c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32464);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + uint32_t(160);
    g_mem->writef32(ctx.r[16] + uint32_t(148), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[22]);
    g_mem->write8(ctx.r[16] + uint32_t(217), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[16] + uint32_t(119), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(39)));
    g_mem->write8(ctx.r[16] + uint32_t(216), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08857f3c(ctx); return; }
}

void sub_08857c7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08857c90u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32392);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08857cac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08857cc0u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32392);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08857cdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.r[6] = ctx.r[3] + uint32_t(52);
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7624));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08857d90; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = ctx.r[3] + uint32_t(40);
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08857d90; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(40); ctx.r[31] = 0x08857d74u; sub_08857da0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08857d8c; } }
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7628));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
L_08857d8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08857d90:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08857da0(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[3] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = ctx.f[21] * ctx.f[21];
    ctx.f[2] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7632));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08857e20; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(7636));
    ctx.f[12] = ctx.f[12] / ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = ctx.f[20] * ctx.f[0]; goto L_08857e1c; }
    { /* nop */ ctx.r[31] = 0x08857e18u; sub_08b408d4(ctx); }
    ctx.f[20] = ctx.f[20] * ctx.f[0];
L_08857e1c:;
    ctx.f[21] = ctx.f[21] * ctx.f[0];
L_08857e20:;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b3fc6c(ctx); return; }
}

void sub_08857e3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7640));
    ctx.fcr31 = (ctx.f[0] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08857e64; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7644));
    { ctx.f[1] = ctx.f[13] - ctx.f[0]; goto L_08857e84; }
L_08857e64:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7648));
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[13]; if (_take) { goto L_08857e84; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7644));
    ctx.f[1] = ctx.f[13] + ctx.f[0];
L_08857e84:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7640));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08857eac; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7644));
    { ctx.f[2] = ctx.f[12] - ctx.f[0]; goto L_08857ecc; }
L_08857eac:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7648));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[12]; if (_take) { goto L_08857ecc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7644));
    ctx.f[2] = ctx.f[12] + ctx.f[0];
L_08857ecc:;
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7640));
    ctx.f[3] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08857f1c; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7652)); if (_take) { goto L_08857f08; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7656));
L_08857f08:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7644));
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
L_08857f1c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7652));
    ctx.fcr31 = (ctx.f[14] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[14] = ctx.f[0]; goto L_08857f30; }
L_08857f30:;
    ctx.f[0] = ctx.f[1] * ctx.f[14];
    { ctx.f[0] = ctx.f[0] + ctx.f[2]; return; }
}

void sub_08857f3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7664));
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7660));
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[12]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[1]); return; }
}

void sub_08857f7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + uint32_t(152);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08857facu; sub_08b58f74(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = ctx.r[18] + uint32_t(12);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(152), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x08857ff0u; sub_0891b584(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(24), ctx.f[0]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(36)));
    ctx.r[2] = ctx.r[3] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0040u; if (_take) { goto L_088582ac; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088582b0; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(39)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u; if (_take) { goto L_08858040; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08858174; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08858050; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(92)); goto L_08858178; }
    { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(92)); goto L_088580d8; }
L_08858040:;
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(104));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(100));
    { ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(96)); goto L_08858180; }
L_08858050:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(92));
    { ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(84)); ctx.r[31] = 0x0885805cu; sub_08b3fc6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.f[2] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7668));
    ctx.f[1] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[2]; goto L_088580c8; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088580a4; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7672)); goto L_088580ac; }
L_088580a4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7676));
L_088580ac:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7680));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = ctx.f[2] * ctx.f[0];
L_088580c8:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_08858158; }
L_088580d8:;
    { ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(84)); ctx.r[31] = 0x088580e0u; sub_08b3fc6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.f[2] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7668));
    ctx.f[1] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[2]; goto L_0885814c; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08858128; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7672)); goto L_08858130; }
L_08858128:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(7676));
L_08858130:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7680));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = ctx.f[2] * ctx.f[0];
L_0885814c:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_08858158:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = ctx.r[17] + uint32_t(96); goto L_08858164; }
    ctx.r[2] = ctx.r[17] + uint32_t(84);
L_08858164:;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(4)); goto L_08858180; }
L_08858174:;
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(92));
L_08858178:;
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(88));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(84));
L_08858180:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(112);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[4] * ctx.f[6];
    ctx.f[2] = ctx.f[5] * ctx.f[7];
    ctx.f[3] = ctx.f[1] * ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[8] - ctx.f[1];
    ctx.f[4] = ctx.f[6] - ctx.f[4];
    ctx.f[5] = ctx.f[7] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]); goto L_08858214; }
L_088581d0:;
    ctx.f[3] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[3] == ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088581f4; } }
    { /* nop */ ctx.r[31] = 0x088581ecu; sub_08b408d4(ctx); }
    ctx.f[3] = ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_088581f4:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
L_08858214:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_08858218:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7684));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08858260; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(36)));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(28)); goto L_08858308; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08858260:;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
L_08858270:;
    { /* nop */ ctx.r[31] = 0x08858278u; sub_0882b6dc(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_088582ac:;
    ctx.r[2] = 0x08c00000u;
L_088582b0:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(7672));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[12] = ctx.f[20];
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088582c8u; sub_0891b660(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7688));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08858218; } }
    { ctx.f[12] = ctx.f[20] / ctx.f[12]; goto L_088581d0; }
L_08858308:;
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(36));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x0885831cu; sub_0891b5f8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[5] = ctx.r[29] + 0u; goto L_08858270; }
}

void sub_08858328(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.f[2] = ctx.f[5] - ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[3] - ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(7692));
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08858394; } }
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[4]);
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[5]); goto L_088583a4; }
L_08858394:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(36)));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(ctx.r[2]));
L_088583a4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_088583ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x088583c8u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32320);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write16(ctx.r[17] + uint32_t(18), uint16_t(0u));
    { bool _take = (int32_t(ctx.r[16]) <= 0); g_mem->write16(ctx.r[17] + uint32_t(16), uint16_t(ctx.r[16])); if (_take) { goto L_088583e8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[17] + uint32_t(18), uint16_t(ctx.r[2]));
L_088583e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088583fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08858418u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32320);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write16(ctx.r[17] + uint32_t(18), uint16_t(0u));
    { bool _take = (int32_t(ctx.r[16]) <= 0); g_mem->write16(ctx.r[17] + uint32_t(16), uint16_t(ctx.r[16])); if (_take) { goto L_08858438; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[17] + uint32_t(18), uint16_t(ctx.r[2]));
L_08858438:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885844c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(18)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08858464; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(16)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[2]));
L_08858464:;
    { /* nop */ return; }
}

void sub_0885846c(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(16)))));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = 0u + uint32_t(5);
    ctx.r[3] = (int32_t(ctx.r[3]) < 0) ? 1u : 0u;
    { if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[4]; } return; }
}

void sub_08858484(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088584a0u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32248);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088584c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088584e4u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32248);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0885850c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    { g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]); return; }
}

void sub_08858518(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08858544; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
L_08858544:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0885854c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08858560u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32176);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0885857c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08858590u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32176);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088585ac(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(60);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(60));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]); return; }
}

void sub_088585e0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_088585e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885861cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32096);
    ctx.r[5] = 0x08860000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    { ctx.r[5] = ctx.r[5] + uint32_t(-29912); ctx.r[31] = 0x08858640u; sub_08929a38(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    if (ctx.r[17] == 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[17]);
    g_mem->write8(ctx.r[16] + uint32_t(156), uint8_t(ctx.r[19]));
    g_mem->write8(ctx.r[16] + uint32_t(157), uint8_t(ctx.r[20]));
    g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08858684(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088586b8u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32096);
    ctx.r[5] = 0x08860000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    { ctx.r[5] = ctx.r[5] + uint32_t(-29912); ctx.r[31] = 0x088586dcu; sub_08929a38(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    if (ctx.r[17] == 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[17]);
    g_mem->write8(ctx.r[16] + uint32_t(156), uint8_t(ctx.r[19]));
    g_mem->write8(ctx.r[16] + uint32_t(157), uint8_t(ctx.r[20]));
    g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08858720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0885875cu; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32096);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[20]);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[3]);
    g_mem->write8(ctx.r[16] + uint32_t(156), uint8_t(ctx.r[21]));
    g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[3]);
    g_mem->write8(ctx.r[16] + uint32_t(157), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088587c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08858800u; sub_08855b7c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32096);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[20]);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[3]);
    g_mem->write8(ctx.r[16] + uint32_t(156), uint8_t(ctx.r[21]));
    g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[3]);
    g_mem->write8(ctx.r[16] + uint32_t(157), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08858868(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32096);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x08858890u; sub_08821ce4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_088588a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32096);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x088588ccu; sub_08821ce4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_088588e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32096);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8)); ctx.r[31] = 0x08858908u; sub_08821ce4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08858910u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08858924(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(158)))));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088589b8; } }
    ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08858960; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152)); goto L_08858978; }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(159))))); goto L_08858b14; }
L_08858960:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08858a14; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(159))))); goto L_08858b14; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08858a34; }
L_08858978:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[9] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156)))));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[3] = 0x08c00000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(7696));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x088589a8u; sub_0881e8d8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_08858a0c; }
    { ctx.r[2] = 0u + uint32_t(2); goto L_08858a04; }
L_088589b8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = 0x08c00000u; if (_take) { goto L_08858b10; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(7696));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { ctx.r[9] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(156))))); ctx.r[31] = 0x088589f8u; sub_0881e8d8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08858a0c; } }
    ctx.r[2] = 0u + uint32_t(4);
L_08858a04:;
    g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(3);
L_08858a0c:;
    { g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2])); goto L_08858b10; }
L_08858a14:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(9);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(159))))); goto L_08858b14; }
    { g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(0u)); goto L_08858b10; }
L_08858a34:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(10);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(159))))); goto L_08858b14; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(144));
    ctx.r[2] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_08858af4; }
    ctx.r[17] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(157)))));
    if (ctx.r[17] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_08858a74; }
    if (ctx.r[17] != ctx.r[5]) { g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(0u)); goto L_08858b10; }
    { /* nop */ goto L_08858ab8; }
L_08858a74:;
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_08858aa0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08858a90; } }
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
L_08858a90:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(ctx.r[5])); goto L_08858a9c; }
L_08858a9c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_08858aa0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[2] = ctx.hi;
    { g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]); goto L_08858b0c; }
L_08858ab8:;
    { /* nop */ ctx.r[31] = 0x08858ac0u; sub_08b490cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148));
    { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[2] = ctx.hi;
    { bool _take = (int32_t(ctx.r[4]) <= 0); g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]); if (_take) { goto L_08858ae0; } }
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
L_08858ae0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(ctx.r[17])); goto L_08858b0c; }
    { g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(0u)); goto L_08858b10; }
L_08858af4:;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08858b00; } }
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
L_08858b00:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(159), uint8_t(ctx.r[5])); goto L_08858b0c; }
L_08858b0c:;
    g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(0u));
L_08858b10:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(159)))));
L_08858b14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08858b28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_08858ca0; } }
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0x8d520000u;
    ctx.r[5] = ctx.r[5] | 0x84dcu;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08858b68u; sub_089292b0(ctx); }
    ctx.r[5] = 0xd88d0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x8d60u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08858b7cu; sub_089292b0(ctx); }
    ctx.r[5] = 0x65bb0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0x0155u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08858b90u; sub_089292b0(ctx); }
    ctx.r[5] = 0xad780000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] | 0xb6abu;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08858ba4u; sub_089292b0(ctx); }
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08858c4c; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144)); if (_take) { goto L_08858c50; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[3]);
L_08858bcc:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08858c60; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144)); if (_take) { goto L_08858c64; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[3]);
L_08858bf0:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08858c74; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[20] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144)); if (_take) { goto L_08858c78; } }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[3]);
L_08858c14:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08858c88; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144)); if (_take) { goto L_08858c8c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[0]);
L_08858c3c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[2]); goto L_08858ca0; }
L_08858c4c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
L_08858c50:;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { g_mem->write32(ctx.r[2] + uint32_t(16), 0u); goto L_08858bcc; }
L_08858c60:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
L_08858c64:;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { g_mem->write32(ctx.r[2] + uint32_t(20), 0u); goto L_08858bf0; }
L_08858c74:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
L_08858c78:;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { g_mem->write32(ctx.r[2] + uint32_t(24), 0u); goto L_08858c14; }
L_08858c88:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
L_08858c8c:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { g_mem->write32(ctx.r[2] + uint32_t(28), ctx.r[3]); goto L_08858c3c; }
L_08858ca0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08858cc0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08bd0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[3] = ctx.r[2] + uint32_t(-21608);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-21608));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[6]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x08858d00u; sub_0882b6dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(152));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_08858d44; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(157)))));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(152), 0u); goto L_08858d40; }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152)); goto L_08858d44; }
    { /* nop */ ctx.r[31] = 0x08858d30u; sub_08b490cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(144));
    { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[2] = ctx.hi;
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
L_08858d40:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
L_08858d44:;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08858db0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08858d90; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1520));
    if (ctx.r[5] == ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08858db4; }
    { /* nop */ ctx.r[31] = 0x08858d84u; sub_08821ce4(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08858d90:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(9);
    if (ctx.r[3] != ctx.r[2]) { g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(0u)); goto L_08858dac; }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(158), uint8_t(ctx.r[2]));
L_08858dac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08858db0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08858db4:;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08858dbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08858de8u; sub_08855b7c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[21]);
    { g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[22]); ctx.r[31] = 0x08858e08u; sub_08857f3c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7700));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08858e40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08858e6cu; sub_08855b7c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32016);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[21]);
    { g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[22]); ctx.r[31] = 0x08858e8cu; sub_08857f3c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7704));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08858ed4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08855bb4(ctx); return; }
}

void sub_08858ee4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-32016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08858f04u; sub_08855bb4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08858f18(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    ctx.r[2] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[6] = ctx.r[4] + uint32_t(36);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(176);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(176));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]); return; }
}

void sub_08858f74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08858f98u; sub_0882b6dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08858fa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08858fc0u; sub_08857f7c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08858fdc; } }
    ctx.r[2] = 0u + 0u;
L_08858fdc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08858fec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08858ff4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.f[20] = ctx.f[14]; ctx.r[31] = 0x08859040u; sub_08855b7c(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31944);
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[21]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[22]); if (_take) { goto L_0885907c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7708));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08859084; } }
L_0885907c:;
    ctx.f[23] = ctx.f[0];
    ctx.r[2] = 0u + uint32_t(2);
L_08859084:;
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[25]);
    g_mem->write8(ctx.r[16] + uint32_t(44), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[17]);
    g_mem->write8(ctx.r[16] + uint32_t(45), uint8_t(0u));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088590d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.f[20] = ctx.f[14]; ctx.r[31] = 0x08859120u; sub_08855b7c(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31944);
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[21]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[22]); if (_take) { goto L_0885915c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7712));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08859164; } }
L_0885915c:;
    ctx.f[23] = ctx.f[0];
    ctx.r[2] = 0u + uint32_t(2);
L_08859164:;
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[23]);
    ctx.r[3] = ctx.r[16] + uint32_t(52);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[25]);
    g_mem->write8(ctx.r[16] + uint32_t(44), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(45), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088591c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.f[20] = ctx.f[14]; ctx.r[31] = 0x08859210u; sub_08855b7c(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31944);
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[21]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[22]); if (_take) { goto L_0885924c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(7716));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08859254; } }
L_0885924c:;
    ctx.f[23] = ctx.f[0];
    ctx.r[2] = 0u + uint32_t(2);
L_08859254:;
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[23]);
    ctx.r[3] = ctx.r[16] + uint32_t(52);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[25]);
    g_mem->write8(ctx.r[16] + uint32_t(44), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(45), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088592b4(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(44)));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08859330; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(45)));
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_088592e0; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08859330; } }
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08859300; }
L_088592e0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(15);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08859330; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[4] + uint32_t(45), uint8_t(ctx.r[2])); goto L_08859330; }
L_08859300:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(108));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[0]); if (_take) { goto L_08859330; } }
    g_mem->write8(ctx.r[4] + uint32_t(44), uint8_t(ctx.r[5]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
L_08859330:;
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(44))); return; }
}

void sub_08859338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0885937c; } }
    { /* nop */ ctx.r[31] = 0x08859378u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
L_0885937c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

void sub_08859390(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write16(ctx.r[3] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088593d4; } }
    { /* nop */ ctx.r[31] = 0x088593d0u; sub_0884e644(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
L_088593d4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08855bb4(ctx); return; }
}

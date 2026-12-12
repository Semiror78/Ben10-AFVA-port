#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_088d3168(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-1816)); return; }
}

void sub_088d3180(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { g_mem->write8(ctx.r[2] + uint32_t(21), uint8_t(ctx.r[4])); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[4]); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16)); return; }
}

void sub_088d31b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(21))))); return; }
}

void sub_088d31c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x00020000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); ctx.r[31] = 0x088d31ecu; sub_088d4c08(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d4c18(ctx); return; }
}

void sub_088d3210(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x00020000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); ctx.r[31] = 0x088d323cu; sub_088d4c08(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d4c18(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); sub_088d4bf8(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); sub_088d4bf0(ctx); return; }
}

void sub_088d3290(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = 0x00020000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); ctx.r[31] = 0x088d32b8u; sub_088d4c00(ctx); }
    ctx.r[16] = ctx.r[16] ^ ctx.r[2];
    ctx.r[2] = (ctx.r[16] < uint32_t(1)) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x47410000u;
    ctx.r[2] = ctx.r[2] | 0x6b32u;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); sub_088d4c10(ctx); return; }
}

void sub_088d32fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c90000u; goto L_088d3320; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(224));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d334c; } }
L_088d3320:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088d3350; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_088d3350; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d3344u; sub_0889b000(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088d3350; } }
L_088d334c:;
    ctx.r[2] = 0u + 0u;
L_088d3350:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d335c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_0889b944(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(20))))); return; }
}

void sub_088d337c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(4); return; }
}

void sub_088d3384(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_0889cb90(ctx); return; }
}

void sub_088d3398(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_088d33b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d33ccu; sub_088d32fc(ctx); }
    ctx.r[5] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889b824(ctx); return; }
}

void sub_088d33e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]); return; }
}

void sub_088d33f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[4]); return; }
}

void sub_088d3404(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = ctx.r[2] + uint32_t(24); return; }
}

void sub_088d3414(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[2] + uint32_t(24); sub_08b4aaa8(ctx); return; }
}

void sub_088d3428(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_0889cb58(ctx); return; }
}

void sub_088d343c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[4]); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12)); return; }
}

void sub_088d345c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_0889cb20(ctx); return; }
}

void sub_088d3470(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_0889cae8(ctx); return; }
}

void sub_088d3484(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d34b0u; sub_0889c420(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[18] == ctx.r[16]); ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); if (_take) { goto L_088d36a8; } }
    { /* nop */ ctx.r[31] = 0x088d34c8u; sub_0889b000(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d36a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(15)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d3694; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(18872);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0)); switch (_tgt) { case 0x088d3500u: goto L_088d3500; case 0x088d3520u: goto L_088d3520; case 0x088d3538u: goto L_088d3538; case 0x088d355cu: goto L_088d355c; case 0x088d3590u: goto L_088d3590; case 0x088d35b4u: goto L_088d35b4; case 0x088d35c4u: goto L_088d35c4; case 0x088d35e8u: goto L_088d35e8; case 0x088d35f8u: goto L_088d35f8; case 0x088d3614u: goto L_088d3614; case 0x088d3628u: goto L_088d3628; case 0x088d3638u: goto L_088d3638; case 0x088d3648u: goto L_088d3648; case 0x088d3658u: goto L_088d3658; case 0x088d3664u: goto L_088d3664; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088d3500:;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(21)))));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088d3518u; sub_0889ce84(ctx); }
    { ctx.r[2] = 0x08c90000u; goto L_088d3694; }
L_088d3520:;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(21)))));
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[8] = 0u + 0u; goto L_088d354c; }
L_088d3538:;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(21)))));
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
L_088d354c:;
    { /* nop */ ctx.r[31] = 0x088d3554u; sub_0889ce84(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d355c:;
    ctx.r[16] = 0x00020000u;
    ctx.r[2] = ctx.r[4] + ctx.r[16];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-1820));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(21)))));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = (ctx.r[6] < uint32_t(1)) ? 1u : 0u; ctx.r[31] = 0x088d3578u; sub_0889c2ec(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { g_mem->write32(ctx.r[2] + uint32_t(-1820), 0u); goto L_088d367c; }
L_088d3590:;
    ctx.r[2] = 0x00020000u;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); ctx.r[31] = 0x088d35a0u; sub_088d4c20(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d35acu; sub_0889c384(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d35b4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d35bcu; sub_0889c358(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d35c4:;
    ctx.r[2] = 0x00020000u;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836)); ctx.r[31] = 0x088d35d4u; sub_088d4c20(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d35e0u; sub_0889c19c(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d35e8:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); goto L_088d3604; }
L_088d35f8:;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
L_088d3604:;
    { /* nop */ ctx.r[31] = 0x088d360cu; sub_0889c194(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d3614:;
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(22)))));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d3620u; sub_0889c3b4(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d3628:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d3630u; sub_0889c1a4(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d3638:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d3640u; sub_0889c1bc(ctx); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_088d367c; }
L_088d3648:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088d3670; }
L_088d3658:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088d366c; }
L_088d3664:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
L_088d366c:;
    ctx.r[6] = 0u + uint32_t(1);
L_088d3670:;
    { /* nop */ ctx.r[31] = 0x088d3678u; sub_0889c21c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_088d367c:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d3694; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
L_088d3694:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { g_mem->write32(ctx.r[2] + uint32_t(40), 0u); goto L_088d3738; }
L_088d36a0:;
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[16]); goto L_088d3738; }
L_088d36a8:;
    { /* nop */ ctx.r[31] = 0x088d36b0u; sub_0889b000(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d3738; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(36)))));
    g_mem->write8(ctx.r[2] + uint32_t(36), uint8_t(0u));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d3720; } }
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(21))))); ctx.r[31] = 0x088d36d4u; sub_088d3470(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d36f0; } }
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(21))))); ctx.r[31] = 0x088d36e4u; sub_088d3470(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(24); ctx.r[31] = 0x088d36f0u; sub_08b4aaa8(ctx); }
L_088d36f0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(21))))); ctx.r[31] = 0x088d36fcu; sub_088d345c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756)); if (_take) { goto L_088d3718; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(21))))); ctx.r[31] = 0x088d3710u; sub_088d345c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
L_088d3718:;
    { g_mem->write8(ctx.r[2] + uint32_t(20), uint8_t(ctx.r[18])); goto L_088d3724; }
L_088d3720:;
    g_mem->write8(ctx.r[4] + uint32_t(20), uint8_t(0u));
L_088d3724:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    g_mem->write32(ctx.r[3] + uint32_t(40), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
L_088d3738:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d3750(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(11);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[2] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x088d3780u; sub_08b4b7bc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write8(ctx.r[2] + uint32_t(21), uint8_t(ctx.r[17]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = 0u + uint32_t(11); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(21))))); return; }
}

void sub_088d37b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); sub_0889c1ac(ctx); return; }
}

void sub_088d37c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = ctx.r[8] + 0u; sub_0889c1b4(ctx); return; }
}

void sub_088d37ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { g_mem->write8(ctx.r[2] + uint32_t(18580), uint8_t(0u)); return; }
}

void sub_088d37f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d3814u; sub_0889b8d8(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d381cu; sub_088d4754(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0xf400u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d383c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088d384cu; sub_088d4c58(ctx); }
    ctx.r[2] = ctx.r[2] + uint32_t(1028);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d385c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); ctx.r[31] = 0x088d3884u; sub_088d383c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d3898u; sub_0890e0a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    { bool _take = (ctx.r[2] != ctx.r[17]); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[17]); if (_take) { goto L_088d3980; } }
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-1832)); ctx.r[31] = 0x088d38c0u; sub_088d4c58(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088d38d0u; sub_08b47198(ctx); }
    { /* nop */ ctx.r[31] = 0x088d38d8u; sub_088d4c58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[16] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0xf4d4u;
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = ctx.r[16] | ctx.r[6];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[16] + uint32_t(1024); if (_take) { goto L_088d3950; } }
L_088d38fc:;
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
    { bool _take = (ctx.r[16] != ctx.r[7]); mips_swr(*g_mem, ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d38fc; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_088d3980; }
L_088d3950:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[16] != ctx.r[7]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d3950; } }
    ctx.r[3] = 0u + uint32_t(1);
L_088d3980:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d399c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d39bc; } }
    ctx.r[2] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d39bc:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d39c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d39e4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d39e4:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d39ec(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    g_mem->write8(ctx.r[2] + uint32_t(21), uint8_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(-1820), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3a24; } }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3a24:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3a2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d3a4cu; sub_0889da04(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_088d3a68; } }
    { /* nop */ ctx.r[31] = 0x088d3a64u; sub_088d39ec(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
L_088d3a68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d3a7c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25756));
    ctx.r[6] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[2] + uint32_t(21), uint8_t(ctx.r[4]));
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[5] == 0) { ctx.r[6] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3aac; } }
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[6]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3aac:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3ab4(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(-1820), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3ae4; } }
    ctx.r[2] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3ae4:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3b0c; } }
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3b0c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3b14(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(-1820), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3b44; } }
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3b44:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3b4c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25756));
    g_mem->write32(ctx.r[2] + uint32_t(36), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088d3b74; } }
    ctx.r[2] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[5] = 0u + uint32_t(1);
L_088d3b74:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_088d3b7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3b9c; } }
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3b9c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3ba4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3bc4; } }
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3bc4:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3bcc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3bec; } }
    ctx.r[2] = 0u + uint32_t(13);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3bec:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3bf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3c14; } }
    ctx.r[2] = 0u + uint32_t(14);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3c14:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3c1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3c3c; } }
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3c3c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3c44(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d3c64; } }
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
L_088d3c64:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d3c6c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = 0x08c90000u; if (_take) { goto L_088d3c88; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25756));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(21)));
    { g_mem->write8(ctx.r[3] + uint32_t(22), uint8_t(ctx.r[2])); goto L_088d3c90; }
L_088d3c88:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25756));
    g_mem->write8(ctx.r[2] + uint32_t(22), uint8_t(ctx.r[4]));
L_088d3c90:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(10); if (_take) { goto L_088d3ca8; } }
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[2]);
L_088d3ca8:;
    { /* nop */ return; }
}

void sub_088d3cb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[20] + uint32_t(64);
    ctx.r[5] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0)); ctx.r[31] = 0x088d3ce4u; sub_0889b82c(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[2] = 0x00020000u;
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-1824)); ctx.r[31] = 0x088d3cf8u; sub_088d4754(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + uint32_t(128); ctx.r[31] = 0x088d3d08u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d3d14u; sub_0889b8d8(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088d3d1cu; sub_088d37f8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d3d2cu; sub_0889b8d8(ctx); }
    ctx.r[6] = ctx.r[16] - ctx.r[2];
    ctx.r[5] = ctx.r[19] + ctx.r[18];
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d3d40u; sub_0890e0a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[19] + uint32_t(60), ctx.r[2]);
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[20] + uint32_t(72);
    g_mem->write32(ctx.r[20] + uint32_t(64), ctx.r[3]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22600);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { g_mem->write32(ctx.r[19] + uint32_t(56), ctx.r[2]); ctx.r[31] = 0x088d3d78u; sub_0892542c(ctx); }
    ctx.r[4] = ctx.r[20] + uint32_t(108);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[6] = 0u + uint32_t(11);
    { ctx.r[5] = ctx.r[5] + uint32_t(24); ctx.r[31] = 0x088d3d8cu; sub_08b4b7bc(ctx); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d3db0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d3de0u; sub_0889b8d8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    ctx.r[20] = ctx.r[16] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x088d3df0u; sub_0889b8d8(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088d3df8u; sub_088d37f8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d3e08u; sub_0889b8d8(ctx); }
    ctx.r[6] = ctx.r[17] - ctx.r[2];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + ctx.r[18];
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d3e1cu; sub_0890e0a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d41a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-1824)); ctx.r[31] = 0x088d3e40u; sub_088d4754(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x088d3e50u; sub_08b47198(ctx); }
    { /* nop */ ctx.r[31] = 0x088d3e58u; sub_088d4754(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    ctx.r[16] = ctx.r[20] + ctx.r[2];
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[3] + uint32_t(196);
    ctx.r[2] = ctx.r[16] | ctx.r[6];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[16] + uint32_t(30720); if (_take) { goto L_088d3ecc; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
L_088d3e7c:;
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-5), ctx.r[4]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(-8), ctx.r[4]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-1), ctx.r[5]);
    { bool _take = (ctx.r[7] == ctx.r[8]); mips_swr(*g_mem, ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d3ef8; } }
    { ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]); goto L_088d3e7c; }
L_088d3ecc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d3ecc; } }
L_088d3ef8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[7] = ctx.r[16] + uint32_t(30720);
    ctx.r[3] = 0u | 0x8000u;
    ctx.r[6] = ctx.r[2] + uint32_t(30916);
    ctx.r[2] = ctx.r[7] | ctx.r[6];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[7] + ctx.r[3]; if (_take) { goto L_088d3f70; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
L_088d3f20:;
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-5), ctx.r[4]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(-8), ctx.r[4]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-1), ctx.r[5]);
    { bool _take = (ctx.r[7] == ctx.r[8]); mips_swr(*g_mem, ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d3f9c; } }
    { ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]); goto L_088d3f20; }
L_088d3f70:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d3f70; } }
L_088d3f9c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = 0u | 0xf8c4u;
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u | 0xf800u;
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = ctx.r[7] | ctx.r[6];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[7] + uint32_t(1024); if (_take) { goto L_088d4018; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
L_088d3fc8:;
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-5), ctx.r[4]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(-8), ctx.r[4]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-1), ctx.r[5]);
    { bool _take = (ctx.r[7] == ctx.r[8]); mips_swr(*g_mem, ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d4044; } }
    { ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]); goto L_088d3fc8; }
L_088d4018:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d4018; } }
L_088d4044:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = 0u | 0xfcc4u;
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u | 0xfc00u;
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = ctx.r[7] | ctx.r[6];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[7] + uint32_t(30720); if (_take) { goto L_088d40c0; } }
    ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]);
L_088d4070:;
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(7), ctx.r[3]);
    ctx.r[4] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(11), ctx.r[4]);
    ctx.r[5] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(15), ctx.r[5]);
    ctx.r[2] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[5] = mips_lwr(*g_mem, ctx.r[7] + uint32_t(12), ctx.r[5]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(3), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(0), ctx.r[2]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(7), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-5), ctx.r[4]);
    mips_swr(*g_mem, ctx.r[6] + uint32_t(-8), ctx.r[4]);
    mips_swl(*g_mem, ctx.r[6] + uint32_t(-1), ctx.r[5]);
    { bool _take = (ctx.r[7] == ctx.r[8]); mips_swr(*g_mem, ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d40ec; } }
    { ctx.r[2] = mips_lwl(*g_mem, ctx.r[7] + uint32_t(3), ctx.r[2]); goto L_088d4070; }
L_088d40c0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d40c0; } }
L_088d40ec:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    ctx.r[2] = 0x00010000u;
    ctx.r[3] = ctx.r[2] | 0x7400u;
    ctx.r[2] = ctx.r[2] | 0x74c4u;
    ctx.r[16] = ctx.r[16] + ctx.r[3];
    ctx.r[6] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[16] | ctx.r[6];
    ctx.r[3] = 0u | 0x8000u;
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[16] + ctx.r[3]; if (_take) { goto L_088d4170; } }
L_088d411c:;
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
    { bool _take = (ctx.r[16] != ctx.r[7]); mips_swr(*g_mem, ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d411c; } }
    { ctx.r[4] = 0u + uint32_t(1); goto L_088d41a0; }
L_088d4170:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[16] != ctx.r[7]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d4170; } }
    ctx.r[4] = 0u + uint32_t(1);
L_088d41a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d41c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(204));
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088d41f8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d41f4u; sub_0889b8d8(ctx); }
    ctx.r[3] = ctx.r[2] + ctx.r[16];
L_088d41f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d420c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d423cu; sub_0889b8d8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    ctx.r[20] = ctx.r[17] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x088d424cu; sub_0889b8d8(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088d4254u; sub_088d41c4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d4264u; sub_0889b8d8(ctx); }
    ctx.r[6] = ctx.r[18] - ctx.r[2];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[17] + ctx.r[19];
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d4278u; sub_0890e0a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[17] + uint32_t(44); if (_take) { goto L_088d42a0; } }
    { /* nop */ ctx.r[31] = 0x088d4290u; sub_088ddd6c(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088d4298u; sub_08b61128(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088d42b0; }
L_088d42a0:;
    ctx.r[4] = 0x08bd0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(18932); ctx.r[31] = 0x088d42acu; sub_088ddd6c(ctx); }
    ctx.r[2] = 0u + 0u;
L_088d42b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d42d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d4300u; sub_0889b82c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d430cu; sub_0889b8d8(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(204));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(208)); ctx.r[31] = 0x088d4324u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d4330u; sub_0889b8d8(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088d4338u; sub_088d41c4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d4348u; sub_0889b8d8(ctx); }
    ctx.r[6] = ctx.r[18] - ctx.r[2];
    ctx.r[5] = ctx.r[16] + ctx.r[19];
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d435cu; sub_0890e0a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[16] + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = ctx.r[5] + uint32_t(-22600);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]); ctx.r[31] = 0x088d4394u; sub_0892542c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(44);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(-25756));
    ctx.r[6] = 0u + uint32_t(11);
    { ctx.r[5] = ctx.r[5] + uint32_t(24); ctx.r[31] = 0x088d43a8u; sub_08b4b7bc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d43c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x00020000u;
    ctx.r[2] = ctx.r[17] + ctx.r[16];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0x00010000u;
    ctx.r[18] = ctx.r[18] | 0xf4c4u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1836));
    { ctx.r[17] = ctx.r[17] + ctx.r[18]; ctx.r[31] = 0x088d4404u; sub_088d4c28(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-1832)); ctx.r[31] = 0x088d4418u; sub_088d4c28(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-1832)); ctx.r[31] = 0x088d4428u; sub_088d4c58(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088d4438u; sub_08b47198(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(-25756)); ctx.r[31] = 0x088d4444u; sub_088d383c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] + ctx.r[18];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d445cu; sub_0890e0a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25756));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d4488(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c80000u;
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(18580))); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_088d449c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    { ctx.r[4] = ctx.r[5] + 0u; sub_08891e64(ctx); return; }
}

void sub_088d44a8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_088d44b0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); return; }
}

void sub_088d44b8(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[6]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]); sub_0890bbb4(ctx); return; }
}

void sub_088d44d4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52)); return; }
}

void sub_088d44dc(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(40)); return; }
}

void sub_088d44e4(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(44)); return; }
}

void sub_088d44ec(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(48)); return; }
}

void sub_088d44f4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_088d44fc(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
}

void sub_088d4504(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[2] = ctx.r[2] & 0x0004u; return; }
}

void sub_088d4510(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_088d4520; } }
    { ctx.r[2] = ctx.r[2] | 0x0004u; goto L_088d4524; }
L_088d4520:;
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
L_088d4524:;
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); return; }
}

void sub_088d452c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[2] = ctx.r[2] & 0x0002u; return; }
}

void sub_088d4538(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_088d4548; } }
    { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_088d454c; }
L_088d4548:;
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
L_088d454c:;
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); return; }
}

void sub_088d4554(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[2] = ctx.r[2] & 0x0008u; return; }
}

void sub_088d4560(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_088d4570; } }
    { ctx.r[2] = ctx.r[2] | 0x0008u; goto L_088d4574; }
L_088d4570:;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
L_088d4574:;
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); return; }
}

void sub_088d457c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_088d4588(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_088d4590(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); return; }
}

void sub_088d4598(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_088d45a0(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20)); return; }
}

void sub_088d45a8(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24)); return; }
}

void sub_088d45b0(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d45d8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10172));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088d45dc; } }
L_088d45d8:;
    ctx.f[12] = ctx.f[0];
L_088d45dc:;
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[12]); return; }
}

void sub_088d45e4(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d460c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10176));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088d4610; } }
L_088d460c:;
    ctx.f[12] = ctx.f[0];
L_088d4610:;
    { g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[12]); return; }
}

void sub_088d4618(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d4640; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10180));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088d4644; } }
L_088d4640:;
    ctx.f[12] = ctx.f[0];
L_088d4644:;
    { g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[12]); return; }
}

void sub_088d464c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56)); return; }
}

void sub_088d4654(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[5]); return; }
}

void sub_088d465c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); return; }
}

void sub_088d4664(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[5]); return; }
}

void sub_088d466c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64)); return; }
}

void sub_088d4674(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[5]); return; }
}

void sub_088d467c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d4694u; g_hle->callNid(ctx, "sceUtility", 0xa5da2406u); }
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_088d46b0; } }
    ctx.r[2] = ctx.r[4] ^ 0x0003u;
    ctx.r[3] = 0u + uint32_t(2);
    if (ctx.r[2] != 0) { ctx.r[3] = 0u; }
L_088d46b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d46c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088d46d4u; sub_088d467c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d46e8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x6u) | ((0u & 0x3u) << 1);
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]); return; }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(32), 0u); return; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10184));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10188));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10192));
    { g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]); return; }
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(60), 0u); return; }
}

void sub_088d4754(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(68); return; }
}

void sub_088d475c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_088d47d4; } }
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088d4800; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(ctx.r[2])); if (_take) { goto L_088d4800; } }
    { /* nop */ ctx.r[31] = 0x088d47acu; sub_08b5831c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088d4804; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10196));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(10200));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0891f330(ctx); return; }
L_088d47d4:;
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088d4804; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088d4808; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
L_088d4800:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088d4804:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088d4808:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d4810(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[20] = ctx.f[12];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_088d4844; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10204));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088d4848; } }
L_088d4844:;
    ctx.f[20] = ctx.f[0];
L_088d4848:;
    { g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x088d4850u; sub_08b54f58(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(8);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d7a98(ctx); return; }
}

void sub_088d486c(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[20] = ctx.f[12];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_088d48a0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10208));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088d48a4; } }
L_088d48a0:;
    ctx.f[20] = ctx.f[0];
L_088d48a4:;
    { g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[20]); ctx.r[31] = 0x088d48acu; sub_08b54f58(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d7a98(ctx); return; }
}

void sub_088d48c8(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[20] = ctx.f[12];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_088d48fc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10212));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088d4900; } }
L_088d48fc:;
    ctx.f[20] = ctx.f[0];
L_088d4900:;
    { g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[20]); ctx.r[31] = 0x088d4908u; sub_08b54f58(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d4918u; sub_088d7a98(ctx); }
    { /* nop */ ctx.r[31] = 0x088d4920u; sub_08b54f58(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d7a98(ctx); return; }
}

void sub_088d493c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[5]); if (_take) { goto L_088d4978; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_088d4994; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088d49a8; } }
    { /* nop */ ctx.r[31] = 0x088d496cu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088d4988; }
L_088d4978:;
    { /* nop */ ctx.r[31] = 0x088d4980u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
L_088d4988:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d6af8(ctx); return; }
L_088d4994:;
    { /* nop */ ctx.r[31] = 0x088d499cu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); goto L_088d4988; }
L_088d49a8:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d49b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088d49d8; } }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
L_088d49d8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[3] = ctx.r[3] & 0x0001u; if (_take) { goto L_088d4a20; } }
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != ctx.r[3]); /* nop */ if (_take) { goto L_088d4a10; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_088d4a24; }
L_088d49fc:;
    ctx.r[5] = 0u + 0u;
L_088d4a00:;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d4a08u; sub_088d475c(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_088d4a24; }
L_088d4a10:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_088d4a00; } }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088d49fc; }
L_088d4a20:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28));
L_088d4a24:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32)); goto L_088d4a44; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(32));
    if (ctx.r[3] == ctx.r[2]) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(40)); goto L_088d4a50; }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(32));
L_088d4a44:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d4a4cu; sub_088d44b8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(40));
L_088d4a50:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.fcr31 = (ctx.f[0] == ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(44)); goto L_088d4a70; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d4a6cu; sub_088d48c8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(44));
L_088d4a70:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.fcr31 = (ctx.f[0] == ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(48)); goto L_088d4a90; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d4a8cu; sub_088d486c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(48));
L_088d4a90:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.fcr31 = (ctx.f[0] == ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_088d4ab0; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d4aacu; sub_088d4810(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_088d4ab0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_088d4ac8; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d4ac4u; sub_088d493c(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
L_088d4ac8:;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[17] + uint32_t(64);
L_088d4ad0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d4ad0; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d4b18(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10220));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10216));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[1]); ctx.r[31] = 0x088d4b60u; sub_088d475c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] & ~0x6u) | ((0u & 0x3u) << 1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d4b7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088d4b90u; sub_088d46c0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d4b98u; sub_088d4b18(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10224));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10228));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10232));
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d4bf0(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_088d4bf8(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]); return; }
}

void sub_088d4c00(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_088d4c08(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
}

void sub_088d4c10(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(8))))); return; }
}

void sub_088d4c18(PspCpuContext& ctx) {
    { g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(ctx.r[5])); return; }
}

void sub_088d4c20(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(10))))); return; }
}

void sub_088d4c28(PspCpuContext& ctx) {
    { g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[5])); return; }
    ctx.r[2] = 0xb8be0000u;
    ctx.r[2] = ctx.r[2] | 0x94ceu;
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    { g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(0u)); return; }
    { g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(0u)); return; }
}

void sub_088d4c58(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(12); return; }
}

void sub_088d4c60(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[2] != ctx.r[3]) { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); goto L_088d4c70; }
L_088d4c70:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(8)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(8)))));
    if (ctx.r[2] != ctx.r[3]) { g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(ctx.r[3])); goto L_088d4c80; }
L_088d4c80:;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]); goto L_088d4c98; }
L_088d4c98:;
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(10)))));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(10)))));
    if (ctx.r[2] != ctx.r[5]) { g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[5])); goto L_088d4ca8; }
L_088d4ca8:;
    { /* nop */ return; }
}

void sub_088d4cb0(PspCpuContext& ctx) {
    ctx.r[2] = 0xb8be0000u;
    ctx.r[2] = ctx.r[2] | 0x94ceu;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(0u)); return; }
}

void sub_088d4ccc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088d4cd4(PspCpuContext& ctx) {
    ctx.r[4] = 0x933f0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xc0c7u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12820);
    ctx.r[9] = ctx.r[9] + uint32_t(-5368);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1448);
    ctx.r[10] = 0u + uint32_t(9);
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d4d10u; sub_088ce4cc(ctx); }
    ctx.r[16] = 0x088d0000u;
    ctx.r[4] = 0x25ce0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x088d0000u;
    ctx.r[11] = ctx.r[16] + uint32_t(19660);
    ctx.r[4] = ctx.r[4] | 0x7fe2u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12884);
    ctx.r[6] = ctx.r[6] + uint32_t(19888);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; ctx.r[31] = 0x088d4d44u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0xf1230000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x088d0000u;
    ctx.r[11] = ctx.r[16] + uint32_t(19660);
    ctx.r[4] = ctx.r[4] | 0x06f1u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12852);
    ctx.r[6] = ctx.r[6] + uint32_t(20204);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; ctx.r[31] = 0x088d4d74u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0x9b2c0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0xc8fcu;
    ctx.r[5] = ctx.r[5] + uint32_t(-12804);
    ctx.r[9] = ctx.r[9] + uint32_t(-6124);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(724);
    ctx.r[10] = 0u + uint32_t(7);
    ctx.r[11] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ce4cc(ctx); return; }
}

void sub_088d4db0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12992);
    ctx.r[6] = ctx.r[29] + uint32_t(104);
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[16]); ctx.r[31] = 0x088d4de8u; sub_089237ec(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4140)); goto L_088d4ea0; }
L_088d4df0:;
    { /* nop */ ctx.r[31] = 0x088d4df8u; sub_08922ccc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(-12764);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(1); if (_take) { goto L_088d4e34; } }
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4140)); goto L_088d4ea0; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088d4e94; } }
    { ctx.r[20] = 0u + uint32_t(1); goto L_088d4e9c; }
L_088d4e34:;
    { /* nop */ ctx.r[31] = 0x088d4e3cu; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[5] = ctx.r[5] + uint32_t(-12756); ctx.r[31] = 0x088d4e54u; sub_089237ec(ctx); }
    { /* nop */ ctx.r[31] = 0x088d4e5cu; sub_08b55724(ctx); }
    { /* nop */ ctx.r[31] = 0x088d4e64u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d4e74u; sub_0890dfb4(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088d4e8cu; sub_088d6c78(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4140)); goto L_088d4ea0; }
L_088d4e94:;
    { /* nop */ ctx.r[31] = 0x088d4e9cu; sub_089233ec(ctx); }
L_088d4e9c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4140));
L_088d4ea0:;
    ctx.r[5] = 0x08c30000u;
    ctx.r[18] = ctx.r[29] + uint32_t(40);
    ctx.r[2] = ctx.r[2] | ctx.r[20];
    ctx.r[19] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[5] + uint32_t(-4612);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088d4df0; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(104); ctx.r[31] = 0x088d4ec8u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
}

void sub_088d4eec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-992);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12992);
    ctx.r[6] = ctx.r[29] + uint32_t(40);
    ctx.r[7] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(976), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(972), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(968), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(956), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(964), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(960), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(952), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(948), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(944), ctx.r[16]); ctx.r[31] = 0x088d4f34u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12744);
    { ctx.r[4] = ctx.r[29] + uint32_t(28); ctx.r[31] = 0x088d4f44u; sub_0890dfb4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4140)); goto L_088d5128; }
L_088d4f4c:;
    ctx.r[5] = ctx.r[5] + uint32_t(-4580);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d4f58u; sub_08922ccc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_088d511c; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(18936);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088d4f80u: goto L_088d4f80; case 0x088d4f88u: goto L_088d4f88; case 0x088d4fb8u: goto L_088d4fb8; case 0x088d5124u: goto L_088d5124; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088d4f80:;
    { ctx.r[23] = 0u + uint32_t(1); goto L_088d5124; }
L_088d4f88:;
    ctx.r[16] = ctx.r[29] + uint32_t(680);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12992);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088d4fa4u; sub_089237ec(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x088d4fb0u; sub_0890dfb4(ctx); }
    { ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_088d5124; }
L_088d4fb8:;
    ctx.r[21] = ctx.r[29] + uint32_t(168);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(-12992);
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d4fd4u; sub_089237ec(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12736);
    { ctx.r[6] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x088d4fe8u; sub_08923854(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12732);
    { ctx.r[6] = ctx.r[29] + uint32_t(36); ctx.r[31] = 0x088d4ffcu; sub_08923854(ctx); }
    ctx.r[18] = ctx.r[29] + uint32_t(424);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12720);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088d5018u; sub_089237ec(ctx); }
    ctx.r[20] = ctx.r[29] + uint32_t(680);
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12708);
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088d5034u; sub_089237ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08bf0000u; if (_take) { goto L_088d505c; } }
    ctx.r[4] = ctx.r[2] + uint32_t(-12700);
    ctx.r[3] = mips_lwl(*g_mem, ctx.r[4] + uint32_t(3), ctx.r[3]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    g_mem->write8(ctx.r[29] + uint32_t(685), uint8_t(0u));
    ctx.r[3] = mips_lwr(*g_mem, ctx.r[2] + uint32_t(-12700), ctx.r[3]);
    g_mem->write8(ctx.r[29] + uint32_t(684), uint8_t(ctx.r[4]));
    mips_swl(*g_mem, ctx.r[20] + uint32_t(3), ctx.r[3]);
    mips_swr(*g_mem, ctx.r[20] + uint32_t(0), ctx.r[3]);
L_088d505c:;
    { /* nop */ ctx.r[31] = 0x088d5064u; sub_08b55724(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    { bool _take = (ctx.r[22] != ctx.r[2]); /* nop */ if (_take) { goto L_088d50b8; } }
    { /* nop */ ctx.r[31] = 0x088d5078u; sub_08b54f58(ctx); }
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(20);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088d5088u; sub_0890dfb4(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088d5098u; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[8] = ctx.r[22] + 0u;
    { ctx.r[10] = 0u + 0u; goto L_088d510c; }
L_088d50b8:;
    { /* nop */ ctx.r[31] = 0x088d50c0u; sub_08b54f58(ctx); }
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d50d0u; sub_0890dfb4(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36)); ctx.r[31] = 0x088d50e4u; sub_0890dfb4(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x088d50f0u; sub_0890dfb4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[22] + 0u;
L_088d510c:;
    { /* nop */ ctx.r[31] = 0x088d5114u; sub_088d7f34(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4140)); goto L_088d5128; }
L_088d511c:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d5124u; sub_089233ec(ctx); }
L_088d5124:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4140));
L_088d5128:;
    ctx.r[2] = ctx.r[2] | ctx.r[23];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x08c30000u; if (_take) { goto L_088d4f4c; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(40); ctx.r[31] = 0x088d5140u; sub_0890dfb4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(976));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(972));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(968));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(964));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(960));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(956));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(952));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(948));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(944));
    { ctx.r[29] = ctx.r[29] + uint32_t(992); return; }
}

void sub_088d5170(PspCpuContext& ctx) {
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); goto L_088d5194; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    { g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]); return; }
L_088d5194:;
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[5] + uint32_t(4), 0u); return; }
}

void sub_088d51a0(PspCpuContext& ctx) {
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); goto L_088d51c4; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    { g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]); return; }
L_088d51c4:;
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[5] + uint32_t(4), 0u); return; }
}

void sub_088d51d0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
L_088d51dc:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write8(ctx.r[2] + uint32_t(16), uint8_t(0u));
    g_mem->write8(ctx.r[2] + uint32_t(17), uint8_t(0u));
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(20); if (_take) { goto L_088d51dc; } }
    g_mem->write32(ctx.r[4] + uint32_t(332), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(320), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(324), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(328), 0u); return; }
}

void sub_088d5214(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(340);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088d524c; } }
    { /* nop */ ctx.r[31] = 0x088d523cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d5248u; sub_088d51d0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-25736), ctx.r[16]);
L_088d524c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
L_088d5274:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write8(ctx.r[2] + uint32_t(16), uint8_t(0u));
    g_mem->write8(ctx.r[2] + uint32_t(17), uint8_t(0u));
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(20); if (_take) { goto L_088d5274; } }
    g_mem->write32(ctx.r[4] + uint32_t(332), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(320), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(324), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(328), 0u); return; }
    { /* nop */ return; }
}

void sub_088d52b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(324));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d52e4; } }
    { /* nop */ ctx.r[31] = 0x088d52dcu; sub_08aef4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    g_mem->write32(ctx.r[2] + uint32_t(324), 0u);
L_088d52e4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    g_mem->write32(ctx.r[2] + uint32_t(336), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d52fc(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = (ctx.r[5] < uint32_t(1)) ? 1u : 0u; sub_08aa413c(ctx); return; }
}

void sub_088d5308(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08ade8e0(ctx); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(1); sub_08aa3bb0(ctx); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(1); sub_08ade914(ctx); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = 0u + 0u; sub_08aa3bb0(ctx); return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = 0u + 0u; sub_08ade914(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d5354; } }
    { /* nop */ sub_08aa3d00(ctx); return; }
L_088d5354:;
    { /* nop */ return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08ade9ac(ctx); return; }
}

void sub_088d5364(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d538c; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d5388u; sub_08aa3cac(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_088d538c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d53c0; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d53bcu; sub_08ade9f8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_088d53c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d53e4; } }
    { /* nop */ sub_08aa3c58(ctx); return; }
L_088d53e4:;
    { /* nop */ return; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08adea48(ctx); return; }
}

void sub_088d53f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d5420; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d541cu; sub_08aa3c04(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_088d5420:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d542c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d5454; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d5450u; sub_08adea90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_088d5454:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5460(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(35);
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d5480u; sub_08aa3f78(ctx); }
    ctx.r[3] = (0u < ctx.r[2]) ? 1u : 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
}

void sub_088d54a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d54e0; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d54c4u; sub_08aa37a0(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088d54e4; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088d54e8; } }
L_088d54e0:;
    ctx.r[4] = 0u + 0u;
L_088d54e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088d54e8:;
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d54f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d5520; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2])); ctx.r[31] = 0x088d5518u; sub_08adfa44(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_088d5524; } }
L_088d5520:;
    ctx.r[2] = 0u + 0u;
L_088d5524:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5530(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = 0u + uint32_t(14);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d5568; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d5558u; sub_08aa3f78(ctx); }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088d556c; } }
L_088d5568:;
    ctx.r[4] = 0u + 0u;
L_088d556c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d557c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d55ac; } }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d559cu; sub_08adfd20(ctx); }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088d55b0; } }
L_088d55ac:;
    ctx.r[4] = 0u + 0u;
L_088d55b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d55c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088d55f8; } }
    { /* nop */ ctx.r[31] = 0x088d55e4u; sub_088d5170(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d55f8u; sub_08aa3a50(ctx); }
L_088d55f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5608(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088d563c; } }
    { /* nop */ ctx.r[31] = 0x088d562cu; sub_088d5170(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d563cu; sub_08adf378(ctx); }
L_088d563c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d564c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088d5684; } }
    { /* nop */ ctx.r[31] = 0x088d5670u; sub_088d5170(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d5684u; sub_08aa3a50(ctx); }
L_088d5684:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5694(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088d56c8; } }
    { /* nop */ ctx.r[31] = 0x088d56b8u; sub_088d5170(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x088d56c8u; sub_08adf378(ctx); }
L_088d56c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d56d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d5714; } }
    { /* nop */ ctx.r[31] = 0x088d5708u; sub_08aa39ec(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d5714u; sub_088d51a0(ctx); }
L_088d5714:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5724(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d575c; } }
    { /* nop */ ctx.r[31] = 0x088d5750u; sub_08adf3c0(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d575cu; sub_088d51a0(ctx); }
L_088d575c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d576c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d57a8; } }
    { /* nop */ ctx.r[31] = 0x088d579cu; sub_08aa39ec(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d57a8u; sub_088d51a0(ctx); }
L_088d57a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d57b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d57f0; } }
    { /* nop */ ctx.r[31] = 0x088d57e4u; sub_08adf378(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d57f0u; sub_088d51a0(ctx); }
L_088d57f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5800(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088d5814u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d5820u; sub_088d7514(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(12);
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[29] + 0u; if (_take) { goto L_088d587c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(20))))); ctx.r[31] = 0x088d5848u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(35);
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = 0u + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x088d5864u; sub_08aa3f78(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088d587c; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088d5884; } }
L_088d587c:;
    ctx.r[4] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088d5884:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d5894(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
L_088d58b8:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[6] = ctx.r[17] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(8));
    if (ctx.r[5] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088d5bb8; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(17)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088d5920; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088d5bb8; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(20))))); ctx.r[31] = 0x088d58f8u; sub_08aefdf0(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088d5bb8; }
    { /* nop */ ctx.r[31] = 0x088d5908u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d5914u; sub_088d6e24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write8(ctx.r[2] + uint32_t(17), uint8_t(0u));
L_088d5920:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(0u));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d5944u; sub_08af0298(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); goto L_088d5a78; }
    ctx.r[2] = ctx.r[2] + uint32_t(-5);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(21); if (_take) { goto L_088d5a34; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d599c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-6);
    ctx.r[2] = (ctx.r[2] < uint32_t(95)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d599c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    { g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]); goto L_088d59a8; }
L_088d599c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
L_088d59a8:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10236));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088d59e8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10240));
    { g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x088d59dcu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d59e8u; sub_088d6ddc(ctx); }
L_088d59e8:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088d5bb8; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (ctx.r[3] < uint32_t(26)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d5bb8; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(101)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088d5bb8; } }
    { /* nop */ ctx.r[31] = 0x088d5a18u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d5a24u; sub_088d6e24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { g_mem->write32(ctx.r[2] + uint32_t(12), 0u); goto L_088d5bb8; }
L_088d5a34:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088d5bb8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088d5a50u; sub_089067cc(ctx); }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088d5a58u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d5a64u; sub_088d6ddc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { g_mem->write8(ctx.r[2] + uint32_t(17), uint8_t(ctx.r[3])); goto L_088d5bb8; }
L_088d5a78:;
    if (ctx.r[2] != 0u) { ctx.r[16] = 0x08c90000u; goto L_088d5ac0; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (ctx.r[3] < uint32_t(26)) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = 0x08c90000u; goto L_088d5ac0; }
    ctx.r[2] = (ctx.r[3] < uint32_t(101)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[16] = 0x08c90000u; goto L_088d5ac0; }
    { /* nop */ ctx.r[31] = 0x088d5aa4u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d5ab0u; sub_088d6e24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[16] = 0x08c90000u;
L_088d5ac0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[4] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(16)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088d5b48; } }
    g_mem->write8(ctx.r[29] + uint32_t(1), uint8_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[4] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088d5bb8; }
    { ctx.r[5] = ctx.r[29] + uint32_t(1); ctx.r[31] = 0x088d5af0u; sub_08adfa44(ctx); }
    ctx.r[3] = 0u + uint32_t(36);
    if (ctx.r[2] != ctx.r[3]) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088d5bb8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write8(ctx.r[2] + uint32_t(16), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { g_mem->write8(ctx.r[2] + uint32_t(17), uint8_t(0u)); goto L_088d5bb4; }
L_088d5b48:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088d5b54u; sub_08af0828(ctx); }
    { /* nop */ ctx.r[31] = 0x088d5b5cu; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d5b7cu; sub_08af9f40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736)); if (_take) { goto L_088d5ba8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(20)); ctx.r[31] = 0x088d5ba4u; sub_08adf298(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
L_088d5ba8:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write8(ctx.r[2] + uint32_t(16), uint8_t(ctx.r[3]));
L_088d5bb4:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088d5bb8:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(20); if (_take) { goto L_088d58b8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d5be0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088d5e74; } }
    ctx.r[18] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_088d5e78; } }
    { /* nop */ ctx.r[31] = 0x088d5c38u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088d5c44u; sub_088d7514(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25736));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(320)))));
    ctx.r[4] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_088d5e78; } }
    { /* nop */ ctx.r[31] = 0x088d5c74u; sub_088d6498(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_088d5e78; } }
    { ctx.r[17] = 0x08c90000u; goto L_088d5dd4; }
L_088d5c84:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(8), 0u); goto L_088d5e74; }
L_088d5cbc:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d5d34; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d5d34; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(17), uint8_t(ctx.r[3]));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088d5d18u; sub_089067cc(ctx); }
    { /* nop */ ctx.r[31] = 0x088d5d20u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d5d2cu; sub_088d6ddc(ctx); }
    { ctx.r[5] = 0x08c90000u; goto L_088d5d54; }
L_088d5d34:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write8(ctx.r[2] + uint32_t(17), uint8_t(0u));
    ctx.r[5] = 0x08c90000u;
L_088d5d54:;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[19]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write8(ctx.r[2] + uint32_t(16), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25736));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(320)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(320), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-25736));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    if (ctx.r[3] == ctx.r[2]) { g_mem->write8(ctx.r[4] + uint32_t(320), uint8_t(0u)); goto L_088d5e74; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_088d5e78; }
L_088d5dd4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(320)))));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(20)))));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(36)); ctx.r[31] = 0x088d5e1cu; sub_08aefdf0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(0u));
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(320)))));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(36)); ctx.r[31] = 0x088d5e5cu; sub_08af0298(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(56);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(21); if (_take) { goto L_088d5cbc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736)); goto L_088d5c84; }
L_088d5e74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_088d5e78:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d5e90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]); ctx.r[31] = 0x088d5ec0u; sub_08b5c598(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d5ed8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[21] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[21] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088d604c; } }
    { /* nop */ ctx.r[31] = 0x088d5eecu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    ctx.r[19] = ctx.r[29] + uint32_t(20);
    { uint32_t _tgt = ctx.r[2]; ctx.r[20] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x088d5f08u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088d5f10u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[7] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x088d5f2cu; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x088d5f34u; sub_0890e0c8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(24)); ctx.r[31] = 0x088d5f44u; sub_08b54f58(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(180));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[17]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x088d5f58u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x088d5f60u; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x088d5f74u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(112);
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d5f84u; sub_08b47578(ctx); }
    ctx.r[2] = 0u + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d5f98u; sub_08b54f58(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(172)); ctx.r[31] = 0x088d5fa0u; sub_08b54f58(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(180));
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    { ctx.r[6] = 0u + uint32_t(2082); ctx.r[31] = 0x088d5fb8u; sub_08af9d70(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d5fccu; sub_08af0298(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x088d5fd4u; sub_08b54f58(ctx); }
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[8] = ctx.r[20] + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x088d5fecu; sub_08af9f40(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25736));
    g_mem->write32(ctx.r[2] + uint32_t(328), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25736));
    g_mem->write32(ctx.r[2] + uint32_t(332), ctx.r[22]);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25736));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { g_mem->write32(ctx.r[3] + uint32_t(324), ctx.r[2]); ctx.r[31] = 0x088d6010u; sub_08b54f58(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d6028u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x088d603cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12)); ctx.r[31] = 0x088d6048u; sub_08adf298(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_088d604c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_088d6074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088d63e4; } }
    { /* nop */ ctx.r[31] = 0x088d60b4u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d60c0u; sub_088d7514(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088d63e4; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d60d0u; sub_088d6498(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088d60d8u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088d60e4u; sub_088d6e68(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088d6324; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25736));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(336));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088d63e8; } }
    ctx.r[2] = 0x1b9e0000u;
    ctx.r[2] = ctx.r[2] | 0xbcacu;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[16])) ? 1u : 0u; if (_take) { goto L_088d61f0; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x37af0000u; if (_take) { goto L_088d6164; } }
    ctx.r[2] = 0xad620000u;
    ctx.r[2] = ctx.r[2] | 0x1e53u;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[16])) ? 1u : 0u; if (_take) { goto L_088d6290; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xbdf40000u; if (_take) { goto L_088d6144; } }
    ctx.r[2] = 0x943c0000u;
    ctx.r[2] = ctx.r[2] | 0x4c00u;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d63e8; } }
    { ctx.r[5] = 0x08bf0000u; goto L_088d62ac; }
L_088d6144:;
    ctx.r[2] = ctx.r[2] | 0x98fdu;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0xf2a50000u; if (_take) { goto L_088d61bc; } }
    ctx.r[2] = ctx.r[2] | 0xeb3cu;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d63e8; } }
    { ctx.r[5] = 0x08bf0000u; goto L_088d61d8; }
L_088d6164:;
    ctx.r[2] = ctx.r[2] | 0x6e77u;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[16])) ? 1u : 0u; if (_take) { goto L_088d6240; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x39650000u; if (_take) { goto L_088d619c; } }
    ctx.r[2] = 0x26e90000u;
    ctx.r[2] = ctx.r[2] | 0x54e1u;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0x27620000u; if (_take) { goto L_088d625c; } }
    ctx.r[2] = ctx.r[2] | 0x543bu;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d63e8; } }
    { ctx.r[5] = 0x08bf0000u; goto L_088d6278; }
L_088d619c:;
    ctx.r[2] = ctx.r[2] | 0x29f5u;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0x6ffe0000u; if (_take) { goto L_088d620c; } }
    ctx.r[2] = ctx.r[2] | 0x8989u;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d63e8; } }
    { ctx.r[5] = 0x08bf0000u; goto L_088d6228; }
L_088d61bc:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12660);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12644); goto L_088d62c0; }
L_088d61d8:;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12660);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12628); goto L_088d62c0; }
L_088d61f0:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12608);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12592); goto L_088d62c0; }
L_088d620c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12580);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12564); goto L_088d62c0; }
L_088d6228:;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12552);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12536); goto L_088d62c0; }
L_088d6240:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12524);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12508); goto L_088d62c0; }
L_088d625c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12496);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12480); goto L_088d62c0; }
L_088d6278:;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12468);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12452); goto L_088d62c0; }
L_088d6290:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12440);
    { ctx.r[7] = ctx.r[7] + uint32_t(-12424); goto L_088d62c0; }
L_088d62ac:;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12668);
    ctx.r[6] = ctx.r[6] + uint32_t(-12412);
    ctx.r[7] = ctx.r[7] + uint32_t(-12396);
L_088d62c0:;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x088d62ccu; sub_08b4a418(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(324));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736)); goto L_088d62f8; }
    { /* nop */ ctx.r[31] = 0x088d62e4u; sub_08aef4f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    g_mem->write32(ctx.r[2] + uint32_t(324), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
    g_mem->write32(ctx.r[2] + uint32_t(336), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25736));
L_088d62f8:;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088d6304u; sub_088d5e90(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25736)); if (_take) { goto L_088d6318; } }
    ctx.r[4] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(336), ctx.r[16]); goto L_088d63e8; }
L_088d6318:;
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(336), 0u); goto L_088d63e8; }
L_088d6324:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d63e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(20)))));
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x088d634cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(14);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d6364u; sub_08aa3f78(ctx); }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4)); goto L_088d63ac; }
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088d6388u; sub_088d5170(ctx); }
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d6394u; sub_088d5170(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d63a8u; sub_08aa3a50(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
L_088d63ac:;
    ctx.r[5] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[19] + uint32_t(20)))));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x088d63c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(84);
    if (ctx.r[2] == ctx.r[3]) { ctx.r[4] = 0u + 0u; goto L_088d63e8; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x088d63dcu; sub_08aa4190(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); goto L_088d63e8; }
L_088d63e4:;
    ctx.r[4] = 0u + 0u;
L_088d63e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_088d6410(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25736));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d6438; } }
    { /* nop */ ctx.r[31] = 0x088d6434u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25736), 0u);
L_088d6438:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[9]);
    g_mem->write16(ctx.r[4] + uint32_t(20), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(22), uint16_t(ctx.r[7]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_088d646c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[9]);
    g_mem->write16(ctx.r[4] + uint32_t(20), uint16_t(ctx.r[6]));
    g_mem->write16(ctx.r[4] + uint32_t(22), uint16_t(ctx.r[7]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_088d6498(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088d64cc; } }
    { /* nop */ ctx.r[31] = 0x088d64b8u; sub_08b54f58(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d64c4u; sub_088d72c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088d6544; } }
L_088d64cc:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(22)))));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088d64f0; } }
    { /* nop */ ctx.r[31] = 0x088d64e4u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088d6500; }
L_088d64f0:;
    { /* nop */ ctx.r[31] = 0x088d64f8u; sub_08b54f58(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = ctx.r[2] + 0u;
L_088d6500:;
    { /* nop */ ctx.r[31] = 0x088d6508u; sub_088d743c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088d6550; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_088d6550; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(22)))));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_088d654c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(240)))));
    if (int32_t(ctx.r[2]) > 0) { ctx.r[2] = 0u + uint32_t(1); goto L_088d6550; }
L_088d6544:;
    { ctx.r[2] = 0u + 0u; goto L_088d6550; }
L_088d654c:;
    ctx.r[2] = 0u + uint32_t(1);
L_088d6550:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x729f0000u;
    ctx.r[2] = ctx.r[2] | 0x519bu;
    ctx.r[2] = ctx.r[4] ^ ctx.r[2];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
    ctx.r[2] = ctx.r[5] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(12);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[7] = ctx.r[5] + uint32_t(16);
    ctx.r[8] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.r[9] = ctx.r[4] + uint32_t(36);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]);
    { g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]); return; }
    ctx.r[2] = ctx.r[5] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(12);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[7] = ctx.r[5] + uint32_t(16);
    ctx.r[8] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.r[9] = ctx.r[4] + uint32_t(36);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]);
    { g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[4] + uint32_t(36);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]);
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]); return; }
}

void sub_088d66dc(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[4] + uint32_t(36);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]);
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]); return; }
}

void sub_088d674c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]); return; }
    ctx.r[2] = ctx.r[5] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(12);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[6] = ctx.r[5] + uint32_t(16);
    ctx.r[7] = ctx.r[4] + uint32_t(24);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]); return; }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + uint32_t(36);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); return; }
}

void sub_088d6820(PspCpuContext& ctx) {
    ctx.r[2] = 0x729f0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] | 0x519bu;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_088d6854; } }
    { /* nop */ ctx.r[31] = 0x088d6844u; sub_08b54f58(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088d6868; }
L_088d6854:;
    { /* nop */ ctx.r[31] = 0x088d685cu; sub_08b54f58(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
L_088d6868:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088d6af0(ctx); return; }
}

void sub_088d6878(PspCpuContext& ctx) {
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); goto L_088d689c; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    { g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]); return; }
L_088d689c:;
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[5] + uint32_t(4), 0u); return; }
}

void sub_088d68a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + 0u;
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_088d6930; } }
    { /* nop */ ctx.r[31] = 0x088d68e0u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d68f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(23); if (_take) { goto L_088d6930; } }
    { /* nop */ ctx.r[31] = 0x088d690cu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d6920u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]);
L_088d6930:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d694c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088d6984; } }
    { /* nop */ ctx.r[31] = 0x088d696cu; sub_0890e0c8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d6980u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + 0u;
L_088d6984:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d6994(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_088d6a04; } }
    if (ctx.r[7] == 0u) { ctx.r[2] = 0u + 0u; goto L_088d6a04; }
    { /* nop */ ctx.r[31] = 0x088d69d4u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(108));
    ctx.r[6] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x088d69f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = (ctx.r[2] < ctx.r[18]) ? 1u : 0u;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(22); if (_take) { goto L_088d6a04; } }
    ctx.r[2] = 0u + 0u;
L_088d6a04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d6a20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_088d6a68; } }
    { /* nop */ ctx.r[31] = 0x088d6a48u; sub_08b5c598(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(112));
    ctx.r[6] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088d6a64u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + 0u;
L_088d6a68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d6a7c(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[3] = 0x55550000u;
    ctx.r[3] = ctx.r[3] | 0x5555u;
    ctx.r[2] = ctx.r[5] >> 1;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[5] = ctx.r[5] & ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = 0x33330000u;
    ctx.r[3] = ctx.r[3] | 0x3333u;
    ctx.r[2] = ctx.r[5] >> 2;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[5] = ctx.r[5] & ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = 0x0f0f0000u;
    ctx.r[3] = ctx.r[3] | 0x0f0fu;
    ctx.r[2] = ctx.r[5] >> 4;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[5] = ctx.r[5] & ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = 0x00ff0000u;
    ctx.r[3] = ctx.r[3] | 0x00ffu;
    ctx.r[2] = ctx.r[5] >> 8;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[5] = ctx.r[5] & ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = ctx.r[5] >> 16;
    ctx.r[5] = ctx.r[5] & 0xffffu;
    { ctx.r[2] = ctx.r[5] + ctx.r[2]; return; }
}

void sub_088d6af0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088d6af8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088d6b00(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_088d6b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]); ctx.r[31] = 0x088d6b28u; sub_088d52b4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
L_088d6b2c:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x088d6b3cu; sub_08afa010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(48); if (_take) { goto L_088d6b50; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x088d6b4cu; sub_08ade8e0(ctx); }
    ctx.r[2] = 0u + uint32_t(48);
L_088d6b50:;
    if (ctx.r[16] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172)); goto L_088d6b2c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(196));
    ctx.r[16] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_088d6b88; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_088d6b9c; }
L_088d6b70:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d6b88; } }
    { /* nop */ ctx.r[31] = 0x088d6b88u; sub_08906968(ctx); }
L_088d6b88:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d6b70; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_088d6b9c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d6bb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088d6bc4u; sub_088d6a7c(ctx); }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(136));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d6be0(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(136)); sub_089080f8(ctx); return; }
}

void sub_088d6bf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088d6c24; }
L_088d6c1c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); ctx.r[31] = 0x088d6c24u; sub_089080f0(ctx); }
L_088d6c24:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.f[12] = ctx.f[20];
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088d6c1c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d6c58(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(136)); sub_08907f30(ctx); return; }
}

void sub_088d6c68(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(136)); sub_08907eb0(ctx); return; }
}

void sub_088d6c78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d6cb8u; sub_0892042c(ctx); }
    if (ctx.r[19] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72)); goto L_088d6d10; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[18] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(76));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(288); if (_take) { goto L_088d6d40; } }
    { /* nop */ ctx.r[31] = 0x088d6ce0u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[22] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d6cfcu; sub_08906648(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    g_mem->write32(ctx.r[18] + uint32_t(76), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(116), ctx.r[2]); goto L_088d6d40; }
L_088d6d10:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(288); if (_take) { goto L_088d6d40; } }
    { /* nop */ ctx.r[31] = 0x088d6d20u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088d6d3cu; sub_08906648(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(72), ctx.r[16]);
L_088d6d40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892042c(ctx); return; }
}

void sub_088d6d6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088d6da8; }
L_088d6d90:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(156)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088d6da8; } }
    { /* nop */ ctx.r[31] = 0x088d6da8u; sub_08906e68(ctx); }
L_088d6da8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088d6d90; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d6dd0(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(188), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(192), ctx.r[6]); return; }
}

void sub_088d6ddc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088d6e10; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(192)); ctx.r[31] = 0x088d6e0cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(196), ctx.r[17]);
L_088d6e10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d6e24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d6e50; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(188));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(192)); ctx.r[31] = 0x088d6e4cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
L_088d6e50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d6e60(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196)); return; }
}

void sub_088d6e68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0x9b2c0000u;
    ctx.r[5] = ctx.r[5] | 0xc8fcu;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(284)); ctx.r[31] = 0x088d6e8cu; sub_088cd404(ctx); }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(22)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_088d6eb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { ctx.r[16] = ctx.r[5] & ctx.r[2]; goto L_088d6ef8; }
L_088d6ee4:;
    { ctx.r[16] = ctx.r[16] ^ ctx.r[17]; ctx.r[31] = 0x088d6eecu; sub_088d6a7c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d6ef8u; sub_08b6132c(ctx); }
L_088d6ef8:;
    ctx.r[2] = 0u - ctx.r[16];
    ctx.r[17] = ctx.r[16] & ctx.r[2];
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_088d6ee4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d6f28(PspCpuContext& ctx) {
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(19068);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(19068));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[7]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]); ctx.r[31] = 0x088d6f74u; sub_08b61444(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088d6f84u; sub_088d6eb8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d6f8cu; sub_08b611c8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d6fa4(PspCpuContext& ctx) {
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(19076);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(19076));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[7]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]); ctx.r[31] = 0x088d6ff0u; sub_08b61444(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7000u; sub_088d6eb8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7008u; sub_08b611c8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d7020(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(136);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); goto L_088d707c; }
L_088d7054:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088d7060u; sub_08b61eb8(ctx); }
    if (ctx.r[2] != ctx.r[20]) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_088d707c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[2] = ctx.r[2] << (ctx.r[3] & 31u); goto L_088d708c; }
L_088d707c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088d7054; } }
L_088d708c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d70ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
L_088d70e0:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[6] = ctx.r[17] - ctx.r[8];
    ctx.r[5] = ctx.r[19] + ctx.r[8];
    ctx.r[7] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_088d7110; } }
    ctx.r[2] = 0u + uint32_t(124);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088d7110; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088d7138; } }
L_088d7110:;
    if (int32_t(ctx.r[8]) < 0) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0))))); goto L_088d714c; }
    { /* nop */ ctx.r[31] = 0x088d7120u; sub_0890e0a0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088d712cu; sub_088d7020(ctx); }
    ctx.r[18] = ctx.r[18] | ctx.r[2];
    { ctx.r[8] = 0u + uint32_t(-1); goto L_088d7148; }
L_088d7138:;
    if (int32_t(ctx.r[8]) < 0) { ctx.r[8] = ctx.r[17] + 0u; goto L_088d7154; }
    { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_088d7158; }
L_088d7148:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
L_088d714c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + 0u; if (_take) { goto L_088d7160; } }
L_088d7154:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_088d7158:;
    { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_088d70e0; }
L_088d7160:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d7180(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]); goto L_088d71c4; }
L_088d71b0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x088d71bcu; sub_08b61eb8(ctx); }
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088d72a4; } }
L_088d71c4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_088d71b0; } }
    ctx.r[2] = 0xcd520000u;
    ctx.r[2] = ctx.r[2] | 0x224au;
    ctx.r[20] = 0u + uint32_t(1);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_088d7250; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x45610000u; if (_take) { goto L_088d720c; } }
    ctx.r[2] = 0xc48f0000u;
    ctx.r[2] = ctx.r[2] | 0x3a34u;
    if (ctx.r[19] != ctx.r[2]) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_088d7240; }
    { ctx.r[20] = 0u + uint32_t(2); goto L_088d7238; }
L_088d720c:;
    ctx.r[2] = ctx.r[2] | 0xd862u;
    ctx.r[20] = 0u + uint32_t(8);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(3); if (_take) { goto L_088d7250; } }
    ctx.r[2] = 0x5ad90000u;
    ctx.r[2] = ctx.r[2] | 0xa87au;
    ctx.r[20] = 0u + uint32_t(4);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(2); if (_take) { goto L_088d7250; } }
    { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_088d7240; }
L_088d7238:;
    { ctx.r[17] = 0u + uint32_t(1); goto L_088d7250; }
L_088d7240:;
    ctx.r[2] = ctx.r[17] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[20] = ctx.r[2] << (ctx.r[17] & 31u);
L_088d7250:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x088d7258u; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(36); ctx.r[31] = 0x088d7260u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d7274u; sub_08908100(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(136), ctx.r[16]);
    ctx.r[4] = 0u + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(132), ctx.r[3]); ctx.r[31] = 0x088d7294u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(28));
    ctx.r[2] = ctx.r[2] | ctx.r[20];
    g_mem->write32(ctx.r[18] + uint32_t(28), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088d72a4:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d72c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(136);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); goto L_088d7310; }
L_088d72f4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x088d7300u; sub_08b61eb8(ctx); }
    if (ctx.r[2] != ctx.r[20]) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_088d7310; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088d7320; }
L_088d7310:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088d72f4; } }
L_088d7320:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d7340(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d7360u; sub_088d6074(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d736c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d738cu; sub_088d6074(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d7398(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + 0u; sub_088d6074(ctx); return; }
}

void sub_088d73a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d73c8u; sub_0892042c(ctx); }
    if (ctx.r[17] != 0u) { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(116)); goto L_088d73f8; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72)); goto L_088d7414; }
L_088d73d8:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088d7400; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(284));
    { bool _take = (ctx.r[2] != ctx.r[17]); ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_088d7404; } }
    { /* nop */ goto L_088d741c; }
L_088d73f8:;
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
L_088d7400:;
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
L_088d7404:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088d73d8; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088d7428; }
L_088d7414:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088d7428; } }
L_088d741c:;
    { /* nop */ ctx.r[31] = 0x088d7424u; sub_08906bd0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088d7428:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892042c(ctx); return; }
}

void sub_088d743c(PspCpuContext& ctx) {
    if (ctx.r[5] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(72)); goto L_088d7480; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(116));
    ctx.r[3] = ctx.r[4] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088d746c; }
L_088d7454:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088d746c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(284));
    { bool _take = (ctx.r[2] == ctx.r[5]); /* nop */ if (_take) { goto L_088d7488; } }
L_088d746c:;
    ctx.r[2] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_088d7454; } }
    { ctx.r[4] = 0u + 0u; goto L_088d7488; }
L_088d7480:;
    if (ctx.r[4] == 0u) { ctx.r[4] = 0u + 0u; goto L_088d7488; }
L_088d7488:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_088d7490(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(152);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088d74b0u; sub_08b61230(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088d74e4; }
L_088d74b8:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088d74cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[2] + uint32_t(28), 0u); goto L_088d74d8; }
L_088d74cc:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
L_088d74d8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[4] = ctx.r[16] + 0u;
L_088d74e4:;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088d74ecu; sub_08b6215c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d74fcu; sub_08b61df0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088d74b8; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d7514(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(52);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088d7534u; sub_08b63280(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]); ctx.r[31] = 0x088d754cu; sub_08b62438(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    { bool _take = (ctx.r[2] == ctx.r[5]); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]); if (_take) { goto L_088d757c; } }
    { /* nop */ ctx.r[31] = 0x088d7578u; sub_08b61248(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_088d757c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088d7590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]); ctx.r[31] = 0x088d75acu; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088d75b8u; sub_08b63900(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d75c0u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d75d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d7614u; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x088d761cu; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d763cu; sub_08907c08(ctx); }
    ctx.r[4] = ctx.r[19] + uint32_t(152);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d764cu; sub_08b63eb8(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d7654u; sub_0892042c(ctx); }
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

void sub_088d767c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d76a8u; sub_0892042c(ctx); }
    ctx.r[4] = 0x933f0000u;
    ctx.r[4] = ctx.r[4] | 0xc0c7u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x088d76c0u; sub_088cd404(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(76));
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(284)); ctx.r[31] = 0x088d76d4u; sub_088d73a8(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_088d76e8; }
L_088d76dc:;
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x088d76e4u; sub_088d7180(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_088d76e8:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088d76dc; } }
    ctx.r[20] = 0u + 0u;
    { ctx.r[19] = 0u + uint32_t(48); goto L_088d7744; }
L_088d7710:;
    { /* nop */ ctx.r[31] = 0x088d7718u; sub_088d70ac(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + uint32_t(64);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d7728u; sub_088d70ac(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(136));
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(128));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(132));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x088d7744u; sub_088d75d0(ctx); }
L_088d7744:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[18] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(44));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(140);
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_088d7710; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892042c(ctx); return; }
}

void sub_088d778c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d77d0u; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(20); ctx.r[31] = 0x088d77d8u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    ctx.r[9] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d77f8u; sub_08b61160(ctx); }
    ctx.r[4] = ctx.r[22] + uint32_t(120);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d7808u; sub_08b64178(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d7810u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d7838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); goto L_088d78a4; }
L_088d7860:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_088d78a4; }
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(120); if (_take) { goto L_088d78a0; } }
    { /* nop */ ctx.r[31] = 0x088d787cu; sub_08b63f68(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088d7898; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(157)))));
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_088d78a0; } }
L_088d7898:;
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = ctx.r[4] + 0u;
L_088d78a0:;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_088d78a4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d7860; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d78d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(120);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d7908u; sub_08b63f68(ctx); }
    { ctx.r[22] = ctx.r[2] + 0u; goto L_088d7998; }
L_088d7910:;
    { /* nop */ ctx.r[31] = 0x088d7918u; sub_08b63f68(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088d797c; } }
    { /* nop */ ctx.r[31] = 0x088d7928u; sub_08b61f24(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(76));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(157)))));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[19] = ctx.r[19] + uint32_t(4); goto L_088d7980; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088d7958u; sub_08907094(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088d797c; } }
    { /* nop */ ctx.r[31] = 0x088d7968u; sub_08921044(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d7970u; sub_08b61f24(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d797cu; sub_08b61fb8(ctx); }
L_088d797c:;
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_088d7980:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(116));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d7910; } }
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_088d7998:;
    ctx.r[2] = (ctx.r[21] < ctx.r[22]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[20] + 0u; if (_take) { goto L_088d79ac; } }
    { ctx.r[18] = 0u + 0u; goto L_088d7980; }
L_088d79ac:;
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

void sub_088d79d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_088d7a48; } }
    { /* nop */ ctx.r[31] = 0x088d79f8u; sub_088d78d0(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.r[3] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_088d7a34; }
L_088d7a08:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088d7a34; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(284));
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_088d7a38; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08906f64(ctx); return; }
L_088d7a34:;
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
L_088d7a38:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088d7a08; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088d7a80; }
L_088d7a48:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088d7a80; } }
    { /* nop */ ctx.r[31] = 0x088d7a5cu; sub_08906f64(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(72));
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(72), 0u); goto L_088d7a7c; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7a70u; sub_08907054(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7a78u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(72), 0u);
L_088d7a7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088d7a80:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d7a90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088d7a98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(19084);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(19084));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[29] + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x088d7af4u; sub_08b64b08(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7b04u; sub_08b642b4(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d7b0cu; sub_08b6119c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7b1cu; sub_088d6eb8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7b24u; sub_08b611c8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_088d7b44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); ctx.r[31] = 0x088d7b68u; sub_088d6b08(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x088d7b70u; sub_0892042c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[18] + uint32_t(120); if (_take) { goto L_088d7ba8; } }
    { /* nop */ ctx.r[31] = 0x088d7b84u; sub_08906f64(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(72));
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(72), 0u); goto L_088d7ba4; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7b98u; sub_08907054(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7ba0u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(72), 0u);
L_088d7ba4:;
    ctx.r[16] = ctx.r[18] + uint32_t(120);
L_088d7ba8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7bb0u; sub_08b61f24(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088d7be4; }
L_088d7bb8:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d7bc0u; sub_08921044(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d7bccu; sub_08b61f14(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7bd8u; sub_08b61fb8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[4] = ctx.r[16] + 0u;
L_088d7be4:;
    ctx.r[17] = ctx.r[29] + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088d7bf0u; sub_08b61240(ctx); }
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088d7c00u; sub_08b61ea4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088d7bb8; } }
    ctx.r[17] = ctx.r[18] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_088d7c4c; }
L_088d7c14:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d7c48; } }
    { /* nop */ ctx.r[31] = 0x088d7c28u; sub_08906f64(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(76));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088d7c44; } }
    { /* nop */ ctx.r[31] = 0x088d7c3cu; sub_08907054(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7c44u; sub_08921044(ctx); }
L_088d7c44:;
    g_mem->write32(ctx.r[17] + uint32_t(76), 0u);
L_088d7c48:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_088d7c4c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088d7c14; } }
    ctx.r[17] = ctx.r[18] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_088d7c8c; }
L_088d7c68:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088d7c84; } }
    { /* nop */ ctx.r[31] = 0x088d7c7cu; sub_08b62848(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7c84u; sub_08921044(ctx); }
L_088d7c84:;
    g_mem->write32(ctx.r[17] + uint32_t(136), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_088d7c8c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088d7c68; } }
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(132), 0u);
    { ctx.r[5] = 0u + uint32_t(16); ctx.r[31] = 0x088d7cacu; sub_088d6a7c(ctx); }
    ctx.r[17] = ctx.r[18] + uint32_t(152);
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(28), 0u); ctx.r[31] = 0x088d7cc0u; sub_08b61230(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_088d7cf0; }
L_088d7cc8:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088d7ce4; } }
    { /* nop */ ctx.r[31] = 0x088d7cdcu; sub_08b62a48(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7ce4u; sub_08921044(ctx); }
L_088d7ce4:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[4] = ctx.r[17] + 0u;
L_088d7cf0:;
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088d7cf8u; sub_08b6215c(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d7d08u; sub_08b61df0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088d7cc8; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[18] + uint32_t(32); ctx.r[31] = 0x088d7d1cu; sub_08b628f0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7d24u; sub_08b61238(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[18] + uint32_t(52); goto L_088d7d58; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7d34u; sub_08b63ab0(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x088d7d4cu; sub_08921044(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7d54u; sub_08b63b6c(ctx); }
    ctx.r[17] = ctx.r[18] + uint32_t(52);
L_088d7d58:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d7d60u; sub_08b63464(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]); goto L_088d7da4; }
L_088d7d74:;
    { /* nop */ ctx.r[31] = 0x088d7d7cu; sub_08b61248(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d7d8cu; sub_08b63514(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]); ctx.r[31] = 0x088d7da4u; sub_08921044(ctx); }
L_088d7da4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d7dacu; sub_08b62438(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    ctx.r[19] = ctx.r[29] + uint32_t(24);
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    { bool _take = (ctx.r[2] != ctx.r[5]); g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]); if (_take) { goto L_088d7d74; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d7dd8u; sub_08b635e8(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d7de4u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088d7e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088d7e14u; sub_088d7b44(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d7e28u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d7e3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088d7e50u; sub_088d7b44(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088d7e58u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(176));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d7e74; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d7e74u; g_hle->dispatchCall(ctx, _tgt); }
L_088d7e74:;
    { /* nop */ ctx.r[31] = 0x088d7e7cu; sub_088d6410(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d7e84u; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088d7e8cu; sub_0892105c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(152); ctx.r[31] = 0x088d7e94u; sub_08b627e4(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(120); ctx.r[31] = 0x088d7e9cu; sub_08b624bc(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x088d7ea4u; sub_08b63628(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b63bac(ctx); return; }
}

void sub_088d7eb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088d7eccu; sub_088d7b44(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088d7ed4u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(176));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d7ef0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d7ef0u; g_hle->dispatchCall(ctx, _tgt); }
L_088d7ef0:;
    { /* nop */ ctx.r[31] = 0x088d7ef8u; sub_088d6410(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d7f00u; sub_0892042c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088d7f08u; sub_0892105c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(152); ctx.r[31] = 0x088d7f10u; sub_08b627e4(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(120); ctx.r[31] = 0x088d7f18u; sub_08b624bc(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x088d7f20u; sub_08b63628(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b63bac(ctx); return; }
}

void sub_088d7f34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[23]);
    ctx.r[23] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d7f80u; sub_0892042c(ctx); }
    { ctx.r[4] = 0u + uint32_t(28); ctx.r[31] = 0x088d7f88u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x088d7facu; sub_088d646c(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d7fb8u; sub_08b61340(ctx); }
    ctx.r[5] = ctx.r[23] + uint32_t(52);
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]); ctx.r[31] = 0x088d7fe0u; sub_08b64e28(ctx); }
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(52));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(56)));
    { g_mem->write8(ctx.r[29] + uint32_t(24), uint8_t(ctx.r[2])); ctx.r[31] = 0x088d8000u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088d802c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]); ctx.r[31] = 0x088d8048u; sub_0892042c(ctx); }
    ctx.r[5] = ctx.r[16] + uint32_t(32);
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[6] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x088d8058u; sub_08b65168(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(40)));
    { g_mem->write8(ctx.r[29] + uint32_t(8), uint8_t(ctx.r[2])); ctx.r[31] = 0x088d8078u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088d8088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x088d80a4u; sub_08b652d0(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    { ctx.r[4] = ctx.r[17] + uint32_t(52); ctx.r[31] = 0x088d80b0u; sub_08b64f90(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d80b8u; sub_08b62460(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(120); ctx.r[31] = 0x088d80c4u; sub_08b62e74(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d80ccu; sub_08b624b4(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d80d4u; sub_08b62788(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(152); ctx.r[31] = 0x088d80e0u; sub_08b62ed0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d80e8u; sub_08b627dc(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    ctx.r[5] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); ctx.r[31] = 0x088d8100u; sub_088d6a7c(ctx); }
    ctx.r[3] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(196), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(168), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(169), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(170), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(192), 0u);
L_088d814c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(76), 0u);
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088d814c; } }
    g_mem->write32(ctx.r[17] + uint32_t(116), 0u);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(132), 0u);
    ctx.r[4] = 0u + uint32_t(4);
L_088d8170:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(136), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088d8170; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = 0x002a0000u;
    ctx.r[6] = 0u + uint32_t(3);
    ctx.r[5] = ctx.r[5] + uint32_t(-12220);
    { ctx.r[4] = ctx.r[4] | 0xe000u; ctx.r[31] = 0x088d8198u; sub_08920b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[16] = 0x000f0000u; ctx.r[31] = 0x088d81a8u; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[16] | 0xf800u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d81b4u; sub_0892094c(ctx); }
    ctx.r[6] = 0x08bf0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-12200);
    ctx.r[5] = ctx.r[16] | 0xf800u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d81c8u; sub_08920a50(ctx); }
    ctx.r[16] = 0x00030000u;
    ctx.r[4] = ctx.r[16] | 0x1400u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d81dcu; sub_0892094c(ctx); }
    ctx.r[6] = 0x08bf0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-12184);
    ctx.r[5] = ctx.r[16] | 0x1400u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d81f0u; sub_08920a50(ctx); }
    ctx.r[4] = 0x00020000u;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[4] | 0xdc00u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d8204u; sub_0892094c(ctx); }
    ctx.r[16] = 0x00130000u;
    ctx.r[4] = ctx.r[16] | 0x4800u;
    g_mem->write32(ctx.r[17] + uint32_t(180), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d8218u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[9] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[16] | 0x4800u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088d8234u; sub_08b61150(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(176); ctx.r[31] = 0x088d823cu; sub_08b61158(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + uint32_t(172); ctx.r[31] = 0x088d8250u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(6);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d8270u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10244));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x088d8288u; sub_08af9590(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
    ctx.r[5] = 0u | 0x8000u;
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x088d8298u; sub_08af98d8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d82a0u; sub_088d8958(ctx); }
    { /* nop */ ctx.r[31] = 0x088d82a8u; sub_088d5214(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d82b0u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d82c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x088d82e0u; sub_08b652d0(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    { ctx.r[4] = ctx.r[17] + uint32_t(52); ctx.r[31] = 0x088d82ecu; sub_08b64f90(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d82f4u; sub_08b62460(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(120); ctx.r[31] = 0x088d8300u; sub_08b62e74(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d8308u; sub_08b624b4(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d8310u; sub_08b62788(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(152); ctx.r[31] = 0x088d831cu; sub_08b62ed0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d8324u; sub_08b627dc(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    ctx.r[5] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); ctx.r[31] = 0x088d833cu; sub_088d6a7c(ctx); }
    ctx.r[3] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(196), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(168), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(169), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(170), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(192), 0u);
L_088d8388:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(76), 0u);
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088d8388; } }
    g_mem->write32(ctx.r[17] + uint32_t(116), 0u);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(132), 0u);
    ctx.r[4] = 0u + uint32_t(4);
L_088d83ac:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(136), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088d83ac; } }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = 0x002a0000u;
    ctx.r[6] = 0u + uint32_t(3);
    ctx.r[5] = ctx.r[5] + uint32_t(-12220);
    { ctx.r[4] = ctx.r[4] | 0xe000u; ctx.r[31] = 0x088d83d4u; sub_08920b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[16] = 0x000f0000u; ctx.r[31] = 0x088d83e4u; sub_0892042c(ctx); }
    ctx.r[4] = ctx.r[16] | 0xf800u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d83f0u; sub_0892094c(ctx); }
    ctx.r[6] = 0x08bf0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-12200);
    ctx.r[5] = ctx.r[16] | 0xf800u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8404u; sub_08920a50(ctx); }
    ctx.r[16] = 0x00030000u;
    ctx.r[4] = ctx.r[16] | 0x1400u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d8418u; sub_0892094c(ctx); }
    ctx.r[6] = 0x08bf0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-12184);
    ctx.r[5] = ctx.r[16] | 0x1400u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088d842cu; sub_08920a50(ctx); }
    ctx.r[4] = 0x00020000u;
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[4] | 0xdc00u;
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d8440u; sub_0892094c(ctx); }
    ctx.r[16] = 0x00130000u;
    ctx.r[4] = ctx.r[16] | 0x4800u;
    g_mem->write32(ctx.r[17] + uint32_t(180), ctx.r[2]);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x088d8454u; sub_0892094c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[9] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[16] | 0x4800u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088d8470u; sub_08b61150(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(176); ctx.r[31] = 0x088d8478u; sub_08b61158(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + uint32_t(172); ctx.r[31] = 0x088d848cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(6);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d84acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10248));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x088d84c4u; sub_08af9590(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
    ctx.r[5] = 0u | 0x8000u;
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x088d84d4u; sub_08af98d8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d84dcu; sub_088d8958(ctx); }
    { /* nop */ ctx.r[31] = 0x088d84e4u; sub_088d5214(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d84ecu; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d8500(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); goto L_088d8538; }
L_088d8514:;
    { /* nop */ ctx.r[31] = 0x088d851cu; sub_08b54f58(ctx); }
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(76));
    { ctx.r[16] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x088d8530u; sub_089067f4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088d85a4; } }
L_088d8538:;
    { /* nop */ ctx.r[31] = 0x088d8540u; sub_08b54f58(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(116));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088d8514; } }
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x088d8558u; sub_08b54f58(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-25716));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[16] + uint32_t(-25716); ctx.r[31] = 0x088d856cu; sub_088d7a98(ctx); }
    { /* nop */ ctx.r[31] = 0x088d8574u; sub_08b54f58(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088d8584u; sub_088d7a98(ctx); }
    { /* nop */ ctx.r[31] = 0x088d858cu; sub_08b54f58(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x088d859cu; sub_088d7a98(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088d85a4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d85b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d85c0u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d85ccu; sub_088d6bb0(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[2] + uint32_t(-25716);
    { g_mem->writef32(ctx.r[2] + uint32_t(-25716), ctx.f[0]); ctx.r[31] = 0x088d85e0u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088d85ecu; sub_088d6bb0(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088d85f8u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x088d8604u; sub_088d6bb0(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088d8610u; sub_08b54f58(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088d8620u; sub_088d7a98(ctx); }
    { /* nop */ ctx.r[31] = 0x088d8628u; sub_08b54f58(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088d8638u; sub_088d7a98(ctx); }
    { /* nop */ ctx.r[31] = 0x088d8640u; sub_08b54f58(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x088d8650u; sub_088d7a98(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088864c4(ctx); return; }
}

void sub_088d8664(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(170)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(168)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write8(ctx.r[4] + uint32_t(168), uint8_t(ctx.r[3]));
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[4] + uint32_t(170), uint8_t(ctx.r[2])); if (_take) { goto L_088d86b0; } }
    { /* nop */ ctx.r[31] = 0x088d869cu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x088d86a8u; sub_088d6f28(ctx); }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(168))))); goto L_088d86bc; }
L_088d86b0:;
    if (int32_t(ctx.r[2]) < 0) { g_mem->write8(ctx.r[4] + uint32_t(170), uint8_t(0u)); goto L_088d86b8; }
L_088d86b8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(168)))));
L_088d86bc:;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088d86e4; } }
    { /* nop */ ctx.r[31] = 0x088d86ccu; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d6f28(ctx); return; }
L_088d86e4:;
    if (int32_t(ctx.r[2]) < 0) { g_mem->write8(ctx.r[16] + uint32_t(168), uint8_t(0u)); goto L_088d86ec; }
L_088d86ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d86fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(-5);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = 0u + uint32_t(-1);
    { if (ctx.r[5] != 0) { ctx.r[16] = ctx.r[2]; } ctx.r[31] = 0x088d8730u; sub_08926cc4(ctx); }
    { /* nop */ ctx.r[31] = 0x088d8738u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088d8744u; sub_088d6fa4(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(168)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[17] == 0u); g_mem->write8(ctx.r[18] + uint32_t(168), uint8_t(ctx.r[2])); if (_take) { goto L_088d8760; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(170)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[18] + uint32_t(170), uint8_t(ctx.r[2]));
L_088d8760:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d8778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x088d87a8u; sub_0892042c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088d892c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(176));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[17] + uint32_t(152); ctx.r[31] = 0x088d87c8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d87d0u; sub_08b61230(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088d87e0u; sub_08b61dd0(ctx); }
    { /* nop */ goto L_088d8800; }
L_088d87e8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088d87f4u; sub_08907aec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
L_088d8800:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d8808u; sub_08b6215c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088d8818u; sub_08b62c84(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_088d87e8; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088d8834; }
L_088d882c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132)); ctx.r[31] = 0x088d8834u; sub_08908048(ctx); }
L_088d8834:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(132));
    ctx.f[12] = ctx.f[20];
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d882c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088d8860; } }
    { /* nop */ ctx.r[31] = 0x088d8860u; sub_08907338(ctx); }
L_088d8860:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d8868u; sub_088d78d0(ctx); }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088d887c; }
L_088d8874:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72)); ctx.r[31] = 0x088d887cu; sub_08907338(ctx); }
L_088d887c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    ctx.f[12] = ctx.f[20];
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d8874; } }
    { ctx.r[16] = ctx.r[17] + uint32_t(32); ctx.r[31] = 0x088d889cu; sub_088d5894(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d88a4u; sub_08b61238(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088d892c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d88b4u; sub_08b63ab0(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    ctx.r[20] = ctx.r[29] + uint32_t(28);
    ctx.r[5] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]);
    ctx.r[18] = ctx.r[29] + uint32_t(40);
    ctx.r[19] = ctx.r[29] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[3]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d88e4u; sub_088d6878(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(12);
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x088d88f0u; sub_088d6878(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(24);
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088d88fcu; sub_088d6878(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(36);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088d8908u; sub_088d6878(ctx); }
    { /* nop */ ctx.r[31] = 0x088d8910u; sub_08b54f58(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d892cu; sub_08af96d0(ctx); }
L_088d892c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088d8934u; sub_0892042c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_088d8958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_088d8aa0; } }
    { /* nop */ ctx.r[31] = 0x088d897cu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-25700), ctx.r[2]); ctx.r[31] = 0x088d8988u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12168);
    ctx.r[6] = ctx.r[6] + uint32_t(-12160);
    ctx.r[8] = ctx.r[8] + uint32_t(-29532);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d89b0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12144);
    ctx.r[6] = ctx.r[6] + uint32_t(-12136);
    ctx.r[8] = ctx.r[8] + uint32_t(-29956);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d89d8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12120);
    ctx.r[6] = ctx.r[6] + uint32_t(-12112);
    ctx.r[8] = ctx.r[8] + uint32_t(-29564);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d8a00u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12092);
    ctx.r[6] = ctx.r[6] + uint32_t(-12080);
    ctx.r[8] = ctx.r[8] + uint32_t(-29836);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d8a28u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12060);
    ctx.r[6] = ctx.r[6] + uint32_t(-12044);
    ctx.r[8] = ctx.r[8] + uint32_t(-29228);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d8a50u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-12020);
    ctx.r[6] = ctx.r[6] + uint32_t(-12000);
    ctx.r[8] = ctx.r[8] + uint32_t(-29756);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d8a78u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-11972);
    ctx.r[6] = ctx.r[6] + uint32_t(-11956);
    ctx.r[8] = ctx.r[8] + uint32_t(-29764);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d8aa0u; sub_0892c680(ctx); }
L_088d8aa0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25700)); ctx.r[31] = 0x088d8aa8u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0x27120000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0xf51fu;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_088d8ac4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25700));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d8aec; } }
    { /* nop */ ctx.r[31] = 0x088d8ae8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25700), 0u);
L_088d8aec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d8afc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d8b18u; sub_08b5509c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_088d8b48; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[4] = ctx.r[4] + uint32_t(-11932);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[5] = ctx.r[16] + uint32_t(-1); if (_take) { goto L_088d8b60; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d8b44u; sub_08b55054(ctx); }
    ctx.r[5] = (0u < ctx.r[2]) ? 1u : 0u;
L_088d8b48:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08aa413c(ctx); return; }
L_088d8b60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_088d8b74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088d8b8cu; sub_08b5509c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d8b9cu; sub_08aa37a0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[5] = ctx.r[5] & 0x0008u; ctx.r[31] = 0x088d8bacu; sub_08b550e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d8bbc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088d8bc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = (int32_t(ctx.r[4]) < 4) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088d8c28; } }
    { /* nop */ ctx.r[31] = 0x088d8bf0u; sub_08b54f58(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8bfcu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8c08u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8c14u; sub_08b55084(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; goto L_088d8c58; }
L_088d8c28:;
    { /* nop */ ctx.r[31] = 0x088d8c30u; sub_08b54f58(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8c3cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8c48u; sub_08b55054(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + 0u;
L_088d8c58:;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088d8c64u; sub_088d778c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088d8c84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088d8c94u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d6b08(ctx); return; }
}

void sub_088d8ca4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[18] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_088d8d3c; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088d8cf4; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-11844);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_088d8db4; } }
    { /* nop */ goto L_088d8d90; }
L_088d8cf4:;
    { /* nop */ ctx.r[31] = 0x088d8cfcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088d8d08u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x088d8d14u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d8d20u; sub_08b54f58(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8d2cu; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + uint32_t(4); goto L_088d8d74; }
L_088d8d3c:;
    { /* nop */ ctx.r[31] = 0x088d8d44u; sub_08b5582c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088d8d54u; sub_0892ba60(ctx); }
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d8d5cu; sub_08b54f58(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8d68u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
L_088d8d74:;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x088d8d7cu; sub_088d7398(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d8d88u; sub_08b564e8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_088d8dc0; }
L_088d8d90:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x088d8d98u; sub_08b54f58(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8da4u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; goto L_088d8d74; }
L_088d8db4:;
    { /* nop */ ctx.r[31] = 0x088d8dbcu; sub_08929e1c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_088d8dc0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d8dd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d8de4u; sub_08b54f58(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d8df0u; sub_08b55054(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d7490(ctx); return; }
}

void sub_088d8e08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[27]);
    ctx.f[27] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[14]; ctx.r[31] = 0x088d8e50u; sub_0890ab0c(ctx); }
    { /* nop */ ctx.r[31] = 0x088d8e58u; sub_0890ab48(ctx); }
    { /* nop */ ctx.r[31] = 0x088d8e60u; sub_08b30e44(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088d8e74u; sub_08b30b84(ctx); }
    ctx.r[6] = 0u + uint32_t(255);
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088d8e88u; sub_08b30e90(ctx); }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088d8e90u; sub_08b2fee0(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088d8e9cu; sub_08b30bec(ctx); }
    ctx.r[8] = 0x08bd0000u;
    ctx.r[8] = ctx.r[8] + uint32_t(5312);
    ctx.r[6] = 0u + uint32_t(64);
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(64); ctx.r[31] = 0x088d8eb8u; sub_08b30d80(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088d8ec4u; sub_08b30c54(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088d8ed0u; sub_08b30bc0(ctx); }
    ctx.fcr31 = (ctx.f[23] == ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[25] = ctx.f[27] + ctx.f[20];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[26] = ctx.f[24] + ctx.f[21]; if (_take) { goto L_088d8f44; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088d8ee8u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10256));
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d8efcu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088d8f08u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d8f14u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088d8f20u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088d8f2cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[26]; ctx.r[31] = 0x088d8f38u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[22]; goto L_088d8ff8; }
L_088d8f44:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10260));
    ctx.f[20] = ctx.f[23] + ctx.f[20];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088d8f58u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088d8f64u; sub_08b3f404(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10264));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10272));
    ctx.f[22] = ctx.f[21] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = ctx.f[0] * ctx.f[1];
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10268));
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.r[4] = 0u + uint32_t(4);
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[2];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x088d8fa8u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088d8fb4u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088d8fc0u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d8fccu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088d8fd8u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088d8fe4u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[26]; ctx.r[31] = 0x088d8ff0u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
L_088d8ff8:;
    { /* nop */ ctx.r[31] = 0x088d9000u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[26]; ctx.r[31] = 0x088d900cu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088d9014u; sub_0890c474(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x088d9028u; sub_08b30b84(ctx); }
    ctx.r[6] = 0u + uint32_t(255);
    ctx.r[7] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d903cu; sub_08b30e90(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d9048u; sub_08b30bec(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d9054u; sub_08b30c54(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088d9060u; sub_08b30bc0(ctx); }
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(9708), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088d9098(PspCpuContext& ctx) {
L_088d9098:;
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); sub_08b65368(ctx); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); goto L_088d9098; }
}

void sub_088d90b8(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); sub_088d9098(ctx); return; }
}

void sub_088d90c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088d9178; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[0] = ctx.f[1]; if (_take) { goto L_088d90f4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10276));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
L_088d90f4:;
    ctx.f[2] = ctx.f[0] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(10276));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[3] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[1]); if (_take) { goto L_088d9178; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[3]); if (_take) { goto L_088d9148; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d9140u; sub_08b65368(ctx); }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_088d9148:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_088d9158; }
L_088d9158:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088d917c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d9170u; sub_08b65368(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_088d9178:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088d917c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d9188(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10280));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10284));
    ctx.f[2] = ctx.f[12] * ctx.f[1];
    ctx.r[3] = ctx.r[5] + uint32_t(12);
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.r[4] = ctx.r[5] + uint32_t(24);
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.r[2] = ctx.r[5] + uint32_t(36);
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]);
    g_mem->writef32(ctx.r[5] + uint32_t(36), ctx.f[2]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[12]);
    { g_mem->writef32(ctx.r[5] + uint32_t(24), ctx.f[12]); return; }
}

void sub_088d91e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08bd0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    ctx.r[6] = ctx.r[2] + uint32_t(19092);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[31]);
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[22]);
    ctx.r[9] = ctx.r[6] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
L_088d9224:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[9]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_088d9224; } }
    ctx.r[4] = ctx.r[8] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088d925cu; sub_088d9188(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088d9264u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10288));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[22] = ctx.r[29] + uint32_t(48);
    ctx.f[13] = ctx.f[20];
    ctx.r[16] = ctx.r[29] + uint32_t(60);
    ctx.r[18] = ctx.r[29] + uint32_t(12);
    { ctx.r[20] = ctx.r[29] + uint32_t(72); ctx.r[31] = 0x088d9288u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088d9290u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    ctx.r[19] = ctx.r[29] + uint32_t(24);
    ctx.r[21] = ctx.r[29] + uint32_t(84);
    { ctx.r[17] = ctx.r[29] + uint32_t(36); ctx.r[31] = 0x088d92a8u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d92b0u; sub_0890c230(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088d92bcu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d92c4u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d92d0u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088d92d8u; sub_0890c230(ctx); }
    { /* nop */ ctx.r[31] = 0x088d92e0u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088d92e8u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088d92f4u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d92fcu; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d9308u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088d9310u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088d931cu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088d9324u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d9330u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d9338u; sub_0890c230(ctx); }
    { /* nop */ ctx.r[31] = 0x088d9340u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088d9348u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088d9354u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088d935cu; sub_0890c230(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088d9368u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088d9370u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088d937cu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d9384u; sub_0890c230(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088d9390u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d9398u; sub_0890c230(ctx); }
    { /* nop */ ctx.r[31] = 0x088d93a0u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088d93a8u; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088d93b4u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088d93bcu; sub_0890c230(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088d93c8u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088d93d0u; sub_0890c230(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088d93dcu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d93e4u; sub_0890c230(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088d93f0u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d93f8u; sub_0890c230(ctx); }
    { /* nop */ ctx.r[31] = 0x088d9400u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088d9408u; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088d9414u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x088d941cu; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088d9428u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088d9430u; sub_0890c230(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088d943cu; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d9444u; sub_0890c230(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088d9450u; sub_0890c0f8(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088d9458u; sub_0890c230(ctx); }
    { /* nop */ ctx.r[31] = 0x088d9460u; sub_0890c474(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_088d948c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088d9594; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10292));
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    ctx.f[14] = ctx.f[20];
    { ctx.f[15] = ctx.f[20]; ctx.r[31] = 0x088d94c4u; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x088d94ccu; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x088d94d4u; sub_0890d094(ctx); }
    { /* nop */ ctx.r[31] = 0x088d94dcu; sub_0890d164(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x088d94e4u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x088d94ecu; sub_0890d094(ctx); }
    { /* nop */ ctx.r[31] = 0x088d94f4u; sub_0890d164(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d9500u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d9508u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088d9510u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088d9518u; sub_0890aacc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x088d9520u; sub_0890ceb0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20)); if (_take) { goto L_088d9548; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088d9550; } }
    ctx.f[12] = ctx.f[20] - ctx.f[12];
L_088d9548:;
    { /* nop */ ctx.r[31] = 0x088d9550u; sub_088d91e8(ctx); }
L_088d9550:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088d9558u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088d9560u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088d9568u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x088d9570u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x088d9578u; sub_0890d088(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x088d9580u; sub_0890d038(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890d088(ctx); return; }
L_088d9594:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d95a8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(324); sub_088d948c(ctx); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
}

void sub_088d95c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088d9600; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(264));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9600; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d95f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(264), 0u);
L_088d9600:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d9610(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9638; } }
    { /* nop */ ctx.r[31] = 0x088d9634u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-25688), 0u);
L_088d9638:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d9648(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d9668u; sub_088d95c0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d9670u; sub_088d9610(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(6328));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_088d9690; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d968cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(6328), 0u);
L_088d9690:;
    ctx.r[19] = 0u + 0u;
L_088d9694:;
    { ctx.r[18] = 0u + 0u; goto L_088d96c4; }
L_088d969c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2436));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d96c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d96c4u; g_hle->dispatchCall(ctx, _tgt); }
L_088d96c4:;
    ctx.r[2] = ctx.r[19] << 6;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(5252));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d969c; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[16] + uint32_t(5252), 0u);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088d9694; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088d9720; }
L_088d9700:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(5332));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9720; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d9720u; g_hle->dispatchCall(ctx, _tgt); }
L_088d9720:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(5460));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d9700; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088d975c; }
L_088d973c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(5464));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d975c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d975cu; g_hle->dispatchCall(ctx, _tgt); }
L_088d975c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(5472));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d973c; } }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[18] = 0u + 0u;
    g_mem->write16(ctx.r[2] + uint32_t(2432), uint16_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { g_mem->write16(ctx.r[2] + uint32_t(2434), uint16_t(0u)); ctx.r[31] = 0x088d9788u; sub_088ea5bc(ctx); }
    { /* nop */ ctx.r[31] = 0x088d9790u; sub_088ebcc8(ctx); }
    { /* nop */ ctx.r[31] = 0x088d9798u; sub_088ec628(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97a0u; sub_088ed72c(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97a8u; sub_088efcb4(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97b0u; sub_088f0a44(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97b8u; sub_088f1160(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97c0u; sub_088f1ca4(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97c8u; sub_088f2b84(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97d0u; sub_088fb590(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97d8u; sub_088f9184(ctx); }
    { /* nop */ ctx.r[31] = 0x088d97e0u; sub_088e6740(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(212));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(5328), 0u); if (_take) { goto L_088d9814; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_088d9848; }
L_088d97f4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9808; } }
    { /* nop */ ctx.r[31] = 0x088d9808u; sub_0892102c(ctx); }
L_088d9808:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(212));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088d9814:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(216));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(212));
    ctx.r[16] = ctx.r[18] << 2;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + ctx.r[16];
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d97f4; } }
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(212), 0u); goto L_088d9844; }
    { /* nop */ ctx.r[31] = 0x088d9840u; sub_0892102c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(212), 0u);
L_088d9844:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088d9848:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d9860(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088d9880u; sub_088d95c0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088d9888u; sub_088d9610(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(6328));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_088d98a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d98a4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(6328), 0u);
L_088d98a8:;
    ctx.r[19] = 0u + 0u;
L_088d98ac:;
    { ctx.r[18] = 0u + 0u; goto L_088d98dc; }
L_088d98b4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2436));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d98dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d98dcu; g_hle->dispatchCall(ctx, _tgt); }
L_088d98dc:;
    ctx.r[2] = ctx.r[19] << 6;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(5252));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d98b4; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[16] + uint32_t(5252), 0u);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088d98ac; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088d9938; }
L_088d9918:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(5332));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9938; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d9938u; g_hle->dispatchCall(ctx, _tgt); }
L_088d9938:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(5460));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d9918; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088d9974; }
L_088d9954:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(5464));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9974; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088d9974u; g_hle->dispatchCall(ctx, _tgt); }
L_088d9974:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(5472));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d9954; } }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[18] = 0u + 0u;
    g_mem->write16(ctx.r[2] + uint32_t(2432), uint16_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { g_mem->write16(ctx.r[2] + uint32_t(2434), uint16_t(0u)); ctx.r[31] = 0x088d99a0u; sub_088ea5bc(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99a8u; sub_088ebcc8(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99b0u; sub_088ec628(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99b8u; sub_088ed72c(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99c0u; sub_088efcb4(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99c8u; sub_088f0a44(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99d0u; sub_088f1160(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99d8u; sub_088f1ca4(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99e0u; sub_088f2b84(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99e8u; sub_088fb590(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99f0u; sub_088f9184(ctx); }
    { /* nop */ ctx.r[31] = 0x088d99f8u; sub_088e6740(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(212));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(5328), 0u); if (_take) { goto L_088d9a2c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_088d9a60; }
L_088d9a0c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9a20; } }
    { /* nop */ ctx.r[31] = 0x088d9a20u; sub_0892102c(ctx); }
L_088d9a20:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(212));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088d9a2c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(216));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(212));
    ctx.r[16] = ctx.r[18] << 2;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + ctx.r[16];
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088d9a0c; } }
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(212), 0u); goto L_088d9a5c; }
    { /* nop */ ctx.r[31] = 0x088d9a58u; sub_0892102c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(212), 0u);
L_088d9a5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088d9a60:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d9a78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088d9aac; } }
    { /* nop */ ctx.r[31] = 0x088d9aa0u; sub_088d9860(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088d9aa8u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-25696), 0u);
L_088d9aac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(6328));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9ae4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_088d9ae4:;
    { /* nop */ return; }
}

void sub_088d9aec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(6328));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(6328));
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
    { /* nop */ return; }
}

void sub_088d9b1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088d9b40u; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088d9b74; } }
    ctx.fcr31 = (ctx.f[21] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[20]); if (_take) { goto L_088d9b64; } }
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[20]); goto L_088d9b74; }
L_088d9b64:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[21];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
L_088d9b74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088d9b88(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(6320), ctx.f[12]); sub_0890bbf0(ctx); return; }
}

void sub_088d9b90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088d9bacu; sub_088d9b88(ctx); }
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088d9bb8:;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_088d9c50; } }
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(36), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(40), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(24), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
L_088d9c50:;
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088d9bb8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088d9c68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x088d9c7cu; sub_088d9b90(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(296), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(304));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9ca4; } }
    { /* nop */ ctx.r[31] = 0x088d9c9cu; sub_08929910(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(304), 0u);
L_088d9ca4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(300));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088d9cc4; } }
    { /* nop */ ctx.r[31] = 0x088d9cbcu; sub_08929910(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(300), 0u);
L_088d9cc4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(284), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(288), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(292), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(324);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d9098(ctx); return; }
}

void sub_088d9cf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0x8df00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[4] | 0x463fu;
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088d9d1cu; sub_088cd404(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d9d28u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10296));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    { g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x088d9d40u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x088d9d50u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088d9d74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0xee570000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[4] | 0xb626u;
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088d9d9cu; sub_088cd404(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088d9da8u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10300));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    { g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x088d9dc0u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x088d9dd0u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); ctx.r[31] = 0x088d9de0u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[4] = 0u + uint32_t(5);
    { g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[0]); ctx.r[31] = 0x088d9df0u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[4] = 0u + uint32_t(6);
    { g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x088d9e00u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088d9e24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088d9e4cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d9e58u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0x8df00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x463fu; ctx.r[31] = 0x088d9e70u; sub_088d9b1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088d9e8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088d9eb4u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d9ec0u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0x1de50000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x4f73u; ctx.r[31] = 0x088d9ed8u; sub_088d9b1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088d9ef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088d9f1cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d9f28u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0xa34d0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x3a08u; ctx.r[31] = 0x088d9f40u; sub_088d9b1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088d9f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088d9f84u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d9f90u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0xfb400000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x287du; ctx.r[31] = 0x088d9fa8u; sub_088d9b1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088d9fc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088d9fecu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088d9ff8u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0xee570000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xb626u; ctx.r[31] = 0x088da010u; sub_088d9b1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088da02c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088da054u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088da060u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0xc6cd0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x7d1bu; ctx.r[31] = 0x088da078u; sub_088d9b1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088da094(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088da0bcu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088da0c8u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0xd8880000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] | 0xe03bu; ctx.r[31] = 0x088da0e0u; sub_088d9b1c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088da0fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088da120u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088da12cu; sub_088d9b88(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088da144(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088da154u; sub_08b55054(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    g_mem->write8(ctx.r[3] + uint32_t(50), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088da16c(PspCpuContext& ctx) {
    if (g_hle && g_hle->isPhotoModeActive()) { ctx.r[2] = 1u; return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088da1c8; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(51))); goto L_088da1c0; }
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(51))); goto L_088da1c0; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(6328));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(55))); goto L_088da1bc; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(6344));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(55))); goto L_088da1bc; }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(51))); goto L_088da1c0; }
L_088da1bc:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
L_088da1c0:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088da1d0; } }
L_088da1c8:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_088da1d0:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088da1d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(55)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_088da26c; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088da22c; } }
    { /* nop */ ctx.r[31] = 0x088da214u; sub_08b55054(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(54), uint8_t(ctx.r[2]));
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(10304));
    { g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[0]); goto L_088da26c; }
L_088da22c:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088da258; } }
    { /* nop */ ctx.r[31] = 0x088da240u; sub_08b55054(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(54), uint8_t(ctx.r[2]));
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088da250u; sub_08b5506c(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[0]); goto L_088da26c; }
L_088da258:;
    g_mem->write8(ctx.r[16] + uint32_t(54), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10304));
    g_mem->writef32(ctx.r[3] + uint32_t(72), ctx.f[0]);
L_088da26c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088da280(PspCpuContext& ctx) {
    ctx.r[9] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[6]);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[7]);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(24), ctx.r[8]);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(36), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(40), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(44), ctx.r[5]);
    ctx.r[3] = 0u + uint32_t(9);
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    { g_mem->write32(ctx.r[4] + uint32_t(176), ctx.r[3]); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(168));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_088da2f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
L_088da2f8:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_088da300(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60)); return; }
}

void sub_088da310(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]); return; }
}

void sub_088da324(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]); return; }
}

void sub_088da338(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088da354; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(224));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(224), ctx.r[2]); return; }
L_088da354:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(224));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_088da368; } }
    g_mem->write32(ctx.r[4] + uint32_t(224), ctx.r[3]);
L_088da368:;
    { /* nop */ return; }
}

void sub_088da370(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088da388; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(55)));
    { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_088da394; }
L_088da388:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(55)));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
L_088da394:;
    { g_mem->write8(ctx.r[3] + uint32_t(55), uint8_t(ctx.r[2])); return; }
}

void sub_088da39c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(55)));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] | 0x0002u; if (_take) { goto L_088da3bc; } }
    { g_mem->write8(ctx.r[3] + uint32_t(55), uint8_t(ctx.r[5])); return; }
L_088da3bc:;
    { g_mem->write8(ctx.r[3] + uint32_t(55), uint8_t(ctx.r[4])); return; }
}

void sub_088da3c4(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10308));
    g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[12]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = u32_to_f32(0u); if (_take) { goto L_088da3f8; } }
    { g_mem->writef32(ctx.r[2] + uint32_t(68), ctx.f[1]); return; }
L_088da3f8:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[2] + uint32_t(68), ctx.f[2]); goto L_088da408; }
L_088da408:;
    { /* nop */ return; }
}

void sub_088da410(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    g_mem->write8(ctx.r[3] + uint32_t(54), uint8_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[12]); return; }
}

void sub_088da428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(704);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(6320));
    g_mem->writef32(ctx.r[2] + uint32_t(6324), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[4] = ctx.r[4] + uint32_t(5616); ctx.r[31] = 0x088da458u; sub_08b47578(ctx); }
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[5] = 0u + 0u;
L_088da464:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_088da578; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    g_mem->writef32(ctx.r[3] + uint32_t(5648), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(36));
    g_mem->writef32(ctx.r[2] + uint32_t(5652), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    g_mem->writef32(ctx.r[2] + uint32_t(5656), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    g_mem->writef32(ctx.r[2] + uint32_t(5636), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    g_mem->writef32(ctx.r[2] + uint32_t(5640), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    g_mem->writef32(ctx.r[2] + uint32_t(5644), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(5624), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    g_mem->writef32(ctx.r[2] + uint32_t(5628), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    g_mem->writef32(ctx.r[2] + uint32_t(5632), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(5620), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(5552));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(5616), ctx.r[3]);
L_088da578:;
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(44); if (_take) { goto L_088da464; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088da590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(6324)); ctx.r[31] = 0x088da5acu; sub_088d9b88(ctx); }
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(16);
    ctx.r[6] = 0u + 0u;
L_088da5b8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[5] = ctx.r[7] << 2;
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5616));
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_088da6d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5552));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5648));
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5652));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->writef32(ctx.r[2] + uint32_t(36), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5656));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5636));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5640));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5644));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5624));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5628));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[3] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5632));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5620));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(5552));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5616));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_088da6d0:;
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[6] = ctx.r[6] + uint32_t(44); if (_take) { goto L_088da5b8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088da6e8(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    g_mem->writef32(ctx.r[2] + uint32_t(272), ctx.f[12]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    g_mem->writef32(ctx.r[2] + uint32_t(280), ctx.f[13]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { g_mem->writef32(ctx.r[2] + uint32_t(276), ctx.f[14]); return; }
}

void sub_088da708(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[2] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(288));
    ctx.fcr31 = (ctx.f[1] == ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_088da820; }
    ctx.f[1] = ctx.f[1] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(284));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(284), ctx.f[0]); if (_take) { goto L_088da7a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(296));
    g_mem->writef32(ctx.r[4] + uint32_t(284), ctx.f[2]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[2]); if (_take) { goto L_088da81c; } }
    g_mem->write32(ctx.r[4] + uint32_t(296), 0u);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->writef32(ctx.r[2] + uint32_t(272), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->writef32(ctx.r[2] + uint32_t(280), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->writef32(ctx.r[2] + uint32_t(276), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(304));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088da81c; } }
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x088da790u; sub_0892b370(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(304)); ctx.r[31] = 0x088da79cu; sub_08929910(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { g_mem->write32(ctx.r[2] + uint32_t(304), 0u); goto L_088da81c; }
L_088da7a8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10312));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088da820; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(292));
    g_mem->writef32(ctx.r[4] + uint32_t(284), ctx.f[1]);
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(292), ctx.f[0]); if (_take) { goto L_088da81c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(296));
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(288), ctx.f[2]); if (_take) { goto L_088da81c; } }
    g_mem->write32(ctx.r[4] + uint32_t(296), 0u);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(300));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088da81c; } }
    { ctx.r[6] = 0u + uint32_t(-1); ctx.r[31] = 0x088da808u; sub_0892b370(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(300)); ctx.r[31] = 0x088da814u; sub_08929910(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(300), 0u);
L_088da81c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088da820:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088da82c(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(2432)))));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write16(ctx.r[6] + uint32_t(2432), uint16_t(ctx.r[3]));
    { g_mem->write32(ctx.r[2] + uint32_t(384), ctx.r[5]); sub_0892b610(ctx); return; }
}

void sub_088da850(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(2434)))));
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[7] = ctx.r[6] + uint32_t(-1); goto L_088da8a8; }
L_088da874:;
    { bool _take = (ctx.r[8] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088da8a4; } }
    g_mem->write16(ctx.r[5] + uint32_t(2434), uint16_t(ctx.r[7]));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(2434)))));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1408));
    { g_mem->write32(ctx.r[4] + uint32_t(1408), ctx.r[2]); return; }
L_088da8a4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088da8a8:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1408)); goto L_088da874; }
    { /* nop */ return; }
}

void sub_088da8bc(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(5460));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[7] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = (ctx.r[3] < uint32_t(32)) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] + ctx.r[6]; if (_take) { goto L_088da8e8; } }
    g_mem->write32(ctx.r[6] + uint32_t(5460), ctx.r[7]);
    { g_mem->write32(ctx.r[2] + uint32_t(5332), ctx.r[5]); sub_0892b610(ctx); return; }
L_088da8e8:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088da8f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[6] + uint32_t(5460));
    { ctx.r[3] = ctx.r[6] + 0u; goto L_088da948; }
L_088da90c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088da944; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(5460), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5460));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5332));
    { g_mem->write32(ctx.r[4] + uint32_t(5332), ctx.r[2]); goto L_088da998; }
L_088da944:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088da948:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5332)); goto L_088da90c; }
    ctx.r[7] = g_mem->read32(ctx.r[6] + uint32_t(5472));
    ctx.r[3] = ctx.r[6] + 0u;
    { ctx.r[4] = 0u + 0u; goto L_088da9b4; }
L_088da964:;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088da9b0; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(5472), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5472));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5464));
    g_mem->write32(ctx.r[4] + uint32_t(5464), ctx.r[2]);
L_088da998:;
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_088da9c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[5] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
L_088da9b0:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_088da9b4:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5464)); goto L_088da964; }
L_088da9c0:;
    { /* nop */ return; }
}

void sub_088da9c8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(5472));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[7] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[2] + ctx.r[6]; if (_take) { goto L_088da9f4; } }
    g_mem->write32(ctx.r[6] + uint32_t(5472), ctx.r[7]);
    { g_mem->write32(ctx.r[2] + uint32_t(5464), ctx.r[5]); sub_0892b610(ctx); return; }
L_088da9f4:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_088da9fc(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(50)))));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[6] = ctx.r[3] << 2;
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + ctx.r[2];
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(5252));
    ctx.r[7] = ctx.r[3] << 8;
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[12] = ctx.r[3] << 6;
    ctx.r[13] = ctx.r[5] + 0u;
    ctx.r[8] = ctx.r[2] + uint32_t(2436);
    ctx.r[3] = 0u + 0u;
    { ctx.r[9] = ctx.r[11] + uint32_t(-1); goto L_088daa98; }
L_088daa38:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[10] != ctx.r[2]); ctx.r[8] = ctx.r[8] + uint32_t(4); if (_take) { goto L_088daa94; } }
    g_mem->write32(ctx.r[4] + uint32_t(5252), ctx.r[9]);
    ctx.r[8] = 0x08c90000u;
    ctx.r[9] = ctx.r[13] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(-25696));
    ctx.r[2] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5252));
    ctx.r[4] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = ctx.r[12] + ctx.r[2];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2436));
    g_mem->write32(ctx.r[4] + uint32_t(2436), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(-25696));
    ctx.r[2] = ctx.r[9] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(5252));
    ctx.r[2] = (ctx.r[5] < uint32_t(64)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[13] << 6; if (_take) { goto L_088daaac; } }
    { /* nop */ return; }
L_088daa94:;
    ctx.r[7] = ctx.r[7] + uint32_t(4);
L_088daa98:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[11])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_088daa38; } }
    { /* nop */ return; }
L_088daaac:;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(2436), ctx.r[10]);
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(-25696));
    ctx.r[3] = ctx.r[9] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5252));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(5252), ctx.r[2]); return; }
}

void sub_088daad4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(-24036));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(6);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[13];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23996));
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    if (ctx.r[2] == 0) { ctx.r[16] = 0u; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dab30u; sub_088e6db0(ctx); }
    g_mem->writef32(ctx.r[18] + uint32_t(312), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(308), ctx.f[20]);
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(-24036));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.f[12] = ctx.f[21] * ctx.f[12]; ctx.r[31] = 0x088dab5cu; sub_088e6ea0(ctx); }
    ctx.r[2] = 0x4f510000u;
    ctx.r[2] = ctx.r[2] | 0x8d24u;
    ctx.r[4] = ctx.r[20] ^ ctx.r[2];
    ctx.r[2] = 0x35d30000u;
    ctx.r[2] = ctx.r[2] | 0xb237u;
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    { bool _take = (ctx.r[20] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_088dab88; } }
    ctx.r[3] = 0u + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[4] != 0) { ctx.r[3] = ctx.r[2]; }
L_088dab88:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(320), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088dabbc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(56));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    { ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(60)); sub_088daad4(ctx); return; }
}

void sub_088dabdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0xb9ff0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] | 0x3cbeu;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_088dac18; } }
    { /* nop */ ctx.r[31] = 0x088dac08u; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]); if (_take) { goto L_088dac18; } }
    { /* nop */ ctx.r[31] = 0x088dac18u; sub_088dabbc(ctx); }
L_088dac18:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = 0xb6600000u;
    ctx.r[4] = ctx.r[4] | 0x91f2u;
    ctx.r[5] = ctx.r[16] + uint32_t(5552);
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(16); if (_take) { goto L_088dac3c; } }
    { /* nop */ ctx.r[31] = 0x088dac38u; sub_088cd468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_088dac3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dac4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0xb9ff0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] | 0x3cbeu;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[4] + 0u; if (_take) { goto L_088dac8c; } }
    { /* nop */ ctx.r[31] = 0x088dac78u; sub_088cd404(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]); if (_take) { goto L_088dac88; } }
    { /* nop */ ctx.r[31] = 0x088dac88u; sub_088dabbc(ctx); }
L_088dac88:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
L_088dac8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dac9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(324);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088dacbcu; sub_088d90c0(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(288));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = u32_to_f32(0u); if (_take) { goto L_088dad48; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088dacf0; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dace8u; sub_088dac4c(ctx); }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0)); goto L_088dacfc; }
L_088dacf0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dacf8u; sub_088dac4c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
L_088dacfc:;
    g_mem->writef32(ctx.r[16] + uint32_t(352), ctx.f[0]);
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(352));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(356));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088dad2c; } }
    { ctx.f[1] = ctx.f[2]; goto L_088dad40; }
L_088dad2c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10316));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[0]; goto L_088dad40; }
L_088dad40:;
    g_mem->writef32(ctx.r[16] + uint32_t(356), ctx.f[1]);
    ctx.f[3] = u32_to_f32(0u);
L_088dad48:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
L_088dad54:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5552));
    if (ctx.r[2] == 0u) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_088dadc4; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5552));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0]; if (_take) { goto L_088dadac; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[2]; goto L_088dada4; }
L_088dada4:;
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]); goto L_088dadc0; }
L_088dadac:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[2]; goto L_088dadbc; }
L_088dadbc:;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
L_088dadc0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_088dadc4:;
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088dad54; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088dade0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08bf0000u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dadfcu; sub_0892a2fc(ctx); }
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(-25688), ctx.r[2]); ctx.r[31] = 0x088dae0cu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10956);
    ctx.r[6] = ctx.r[6] + uint32_t(-10940);
    ctx.r[8] = ctx.r[8] + uint32_t(-16052);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dae34u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10916);
    ctx.r[6] = ctx.r[6] + uint32_t(-10900);
    ctx.r[8] = ctx.r[8] + uint32_t(17952);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dae5cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10876);
    ctx.r[6] = ctx.r[6] + uint32_t(-10864);
    ctx.r[8] = ctx.r[8] + uint32_t(17544);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dae84u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10844);
    ctx.r[6] = ctx.r[6] + uint32_t(-10824);
    ctx.r[8] = ctx.r[8] + uint32_t(17500);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088daeacu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10796);
    ctx.r[6] = ctx.r[6] + uint32_t(-10780);
    ctx.r[8] = ctx.r[8] + uint32_t(-15236);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088daed4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10756);
    ctx.r[6] = ctx.r[6] + uint32_t(-10748);
    ctx.r[8] = ctx.r[8] + uint32_t(-15228);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088daefcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-11428);
    ctx.r[6] = ctx.r[6] + uint32_t(-10732);
    ctx.r[8] = ctx.r[8] + uint32_t(-15204);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088daf24u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-11404);
    ctx.r[6] = ctx.r[6] + uint32_t(-10700);
    ctx.r[8] = ctx.r[8] + uint32_t(-15140);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088daf4cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10672);
    ctx.r[6] = ctx.r[6] + uint32_t(-10664);
    ctx.r[8] = ctx.r[8] + uint32_t(-14912);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088daf74u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10648);
    ctx.r[6] = ctx.r[6] + uint32_t(-10636);
    ctx.r[8] = ctx.r[8] + uint32_t(19404);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088daf9cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10616);
    ctx.r[6] = ctx.r[6] + uint32_t(-10600);
    ctx.r[8] = ctx.r[8] + uint32_t(21380);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dafc4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10576);
    ctx.r[6] = ctx.r[6] + uint32_t(-10556);
    ctx.r[8] = ctx.r[8] + uint32_t(-25356);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dafecu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10528);
    ctx.r[6] = ctx.r[6] + uint32_t(-10508);
    ctx.r[8] = ctx.r[8] + uint32_t(-25228);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db014u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10480);
    ctx.r[6] = ctx.r[6] + uint32_t(-10464);
    ctx.r[8] = ctx.r[8] + uint32_t(-25052);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db03cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10440);
    ctx.r[6] = ctx.r[6] + uint32_t(-10424);
    ctx.r[8] = ctx.r[8] + uint32_t(-24948);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db064u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10400);
    ctx.r[6] = ctx.r[6] + uint32_t(-10380);
    ctx.r[8] = ctx.r[8] + uint32_t(-24844);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db08cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10352);
    ctx.r[6] = ctx.r[6] + uint32_t(-10332);
    ctx.r[8] = ctx.r[8] + uint32_t(-24740);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db0b4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10304);
    ctx.r[6] = ctx.r[6] + uint32_t(-10288);
    ctx.r[8] = ctx.r[8] + uint32_t(-24636);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db0dcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10264);
    ctx.r[6] = ctx.r[6] + uint32_t(-10248);
    ctx.r[8] = ctx.r[8] + uint32_t(-24532);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db104u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10224);
    ctx.r[6] = ctx.r[6] + uint32_t(-10208);
    ctx.r[8] = ctx.r[8] + uint32_t(-24428);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db12cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10184);
    ctx.r[6] = ctx.r[6] + uint32_t(-10164);
    ctx.r[8] = ctx.r[8] + uint32_t(-24324);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db154u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10136);
    ctx.r[6] = ctx.r[6] + uint32_t(-10116);
    ctx.r[8] = ctx.r[8] + uint32_t(-24104);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db17cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10088);
    ctx.r[6] = ctx.r[6] + uint32_t(-10076);
    ctx.r[8] = ctx.r[8] + uint32_t(-24252);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db1a4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10056);
    ctx.r[6] = ctx.r[6] + uint32_t(-10044);
    ctx.r[8] = ctx.r[8] + uint32_t(17588);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db1ccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-10024);
    ctx.r[6] = ctx.r[6] + uint32_t(-10008);
    ctx.r[8] = ctx.r[8] + uint32_t(17572);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db1f4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9984);
    ctx.r[6] = ctx.r[6] + uint32_t(-9968);
    ctx.r[8] = ctx.r[8] + uint32_t(-15076);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db21cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9944);
    ctx.r[6] = ctx.r[6] + uint32_t(-9920);
    ctx.r[8] = ctx.r[8] + uint32_t(-15036);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db244u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9888);
    ctx.r[6] = ctx.r[6] + uint32_t(-9860);
    ctx.r[8] = ctx.r[8] + uint32_t(-14892);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db26cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[6] = ctx.r[17] + uint32_t(-9812);
    ctx.r[5] = ctx.r[5] + uint32_t(-9824);
    ctx.r[8] = ctx.r[8] + uint32_t(12556);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db290u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[6] = ctx.r[17] + uint32_t(-9812);
    ctx.r[5] = ctx.r[5] + uint32_t(-9792);
    ctx.r[8] = ctx.r[8] + uint32_t(4792);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db2b4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9776);
    ctx.r[6] = ctx.r[6] + uint32_t(-9764);
    ctx.r[8] = ctx.r[8] + uint32_t(12064);
    ctx.r[7] = 0u + uint32_t(16);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db2dcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9744);
    ctx.r[6] = ctx.r[6] + uint32_t(-9732);
    ctx.r[8] = ctx.r[8] + uint32_t(9200);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db304u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9712);
    ctx.r[6] = ctx.r[6] + uint32_t(-9700);
    ctx.r[8] = ctx.r[8] + uint32_t(8432);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db32cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9680);
    ctx.r[6] = ctx.r[6] + uint32_t(-9664);
    ctx.r[8] = ctx.r[8] + uint32_t(11556);
    ctx.r[7] = 0u + uint32_t(17);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db354u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9640);
    ctx.r[6] = ctx.r[6] + uint32_t(-9628);
    ctx.r[8] = ctx.r[8] + uint32_t(7904);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db37cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9608);
    ctx.r[6] = ctx.r[6] + uint32_t(-9588);
    ctx.r[8] = ctx.r[8] + uint32_t(11156);
    ctx.r[7] = 0u + uint32_t(11);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db3a4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9560);
    ctx.r[6] = ctx.r[6] + uint32_t(-9552);
    ctx.r[8] = ctx.r[8] + uint32_t(4036);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db3ccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9536);
    ctx.r[6] = ctx.r[6] + uint32_t(-9520);
    ctx.r[8] = ctx.r[8] + uint32_t(10452);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db3f4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9496);
    ctx.r[6] = ctx.r[6] + uint32_t(-9484);
    ctx.r[8] = ctx.r[8] + uint32_t(10112);
    ctx.r[7] = 0u + uint32_t(11);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db41cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9464);
    ctx.r[6] = ctx.r[6] + uint32_t(-9452);
    ctx.r[8] = ctx.r[8] + uint32_t(3564);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db444u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9432);
    ctx.r[6] = ctx.r[6] + uint32_t(-9420);
    ctx.r[8] = ctx.r[8] + uint32_t(9748);
    ctx.r[7] = 0u + uint32_t(12);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db46cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9400);
    ctx.r[6] = ctx.r[6] + uint32_t(-9388);
    ctx.r[8] = ctx.r[8] + uint32_t(2908);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db494u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9368);
    ctx.r[6] = ctx.r[6] + uint32_t(-9352);
    ctx.r[8] = ctx.r[8] + uint32_t(2252);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db4bcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9328);
    ctx.r[6] = ctx.r[6] + uint32_t(-9308);
    ctx.r[8] = ctx.r[8] + uint32_t(7272);
    ctx.r[7] = 0u + uint32_t(11);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db4e4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9280);
    ctx.r[6] = ctx.r[6] + uint32_t(-9260);
    ctx.r[8] = ctx.r[8] + uint32_t(6884);
    ctx.r[7] = 0u + uint32_t(13);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db50cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9232);
    ctx.r[6] = ctx.r[6] + uint32_t(-9208);
    ctx.r[8] = ctx.r[8] + uint32_t(-14576);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db534u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9176);
    ctx.r[6] = ctx.r[6] + uint32_t(-9160);
    ctx.r[8] = ctx.r[8] + uint32_t(-14516);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db55cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9136);
    ctx.r[6] = ctx.r[6] + uint32_t(-9124);
    ctx.r[8] = ctx.r[8] + uint32_t(-14428);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db584u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9104);
    ctx.r[6] = ctx.r[6] + uint32_t(-9088);
    ctx.r[8] = ctx.r[8] + uint32_t(-14384);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db5acu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9064);
    ctx.r[6] = ctx.r[6] + uint32_t(-9056);
    ctx.r[8] = ctx.r[8] + uint32_t(-1220);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db5d4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9040);
    ctx.r[6] = ctx.r[6] + uint32_t(-9032);
    ctx.r[8] = ctx.r[8] + uint32_t(18100);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db5fcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-9016);
    ctx.r[6] = ctx.r[6] + uint32_t(-9008);
    ctx.r[8] = ctx.r[8] + uint32_t(13640);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db624u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8992);
    ctx.r[6] = ctx.r[6] + uint32_t(-8972);
    ctx.r[8] = ctx.r[8] + uint32_t(-11572);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db64cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8944);
    ctx.r[6] = ctx.r[6] + uint32_t(-8924);
    ctx.r[8] = ctx.r[8] + uint32_t(-11516);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db674u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8896);
    ctx.r[6] = ctx.r[6] + uint32_t(-8884);
    ctx.r[8] = ctx.r[8] + uint32_t(6568);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db69cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8864);
    ctx.r[6] = ctx.r[6] + uint32_t(-8848);
    ctx.r[8] = ctx.r[8] + uint32_t(16592);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db6c4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8824);
    ctx.r[6] = ctx.r[6] + uint32_t(-8812);
    ctx.r[8] = ctx.r[8] + uint32_t(-14312);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db6ecu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8792);
    ctx.r[6] = ctx.r[6] + uint32_t(-8772);
    ctx.r[8] = ctx.r[8] + uint32_t(-14112);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db714u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8744);
    ctx.r[6] = ctx.r[6] + uint32_t(-8728);
    ctx.r[8] = ctx.r[8] + uint32_t(-13948);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db73cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8704);
    ctx.r[6] = ctx.r[6] + uint32_t(-8688);
    ctx.r[8] = ctx.r[8] + uint32_t(-13832);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db764u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8664);
    ctx.r[6] = ctx.r[6] + uint32_t(-8652);
    ctx.r[8] = ctx.r[8] + uint32_t(17272);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db78cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8632);
    ctx.r[6] = ctx.r[6] + uint32_t(-8620);
    ctx.r[8] = ctx.r[8] + uint32_t(17108);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db7b4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8600);
    ctx.r[6] = ctx.r[6] + uint32_t(-8584);
    ctx.r[8] = ctx.r[8] + uint32_t(17032);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db7dcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8560);
    ctx.r[6] = ctx.r[6] + uint32_t(-8548);
    ctx.r[8] = ctx.r[8] + uint32_t(17632);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db804u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8528);
    ctx.r[6] = ctx.r[6] + uint32_t(-8508);
    ctx.r[8] = ctx.r[8] + uint32_t(-12676);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db82cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8480);
    ctx.r[6] = ctx.r[6] + uint32_t(-8460);
    ctx.r[8] = ctx.r[8] + uint32_t(-12644);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db854u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8432);
    ctx.r[6] = ctx.r[6] + uint32_t(-8412);
    ctx.r[8] = ctx.r[8] + uint32_t(-12612);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db87cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8384);
    ctx.r[6] = ctx.r[6] + uint32_t(-8372);
    ctx.r[8] = ctx.r[8] + uint32_t(-13752);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db8a4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8352);
    ctx.r[6] = ctx.r[6] + uint32_t(-8340);
    ctx.r[8] = ctx.r[8] + uint32_t(-13504);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db8ccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8320);
    ctx.r[6] = ctx.r[6] + uint32_t(-8304);
    ctx.r[8] = ctx.r[8] + uint32_t(-13272);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db8f4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8280);
    ctx.r[6] = ctx.r[6] + uint32_t(-8260);
    ctx.r[8] = ctx.r[8] + uint32_t(-12812);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db91cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8232);
    ctx.r[6] = ctx.r[6] + uint32_t(-8208);
    ctx.r[8] = ctx.r[8] + uint32_t(16908);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db944u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8176);
    ctx.r[6] = ctx.r[6] + uint32_t(-8164);
    ctx.r[8] = ctx.r[8] + uint32_t(-12576);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db96cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8144);
    ctx.r[6] = ctx.r[6] + uint32_t(-8132);
    ctx.r[8] = ctx.r[8] + uint32_t(-12360);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db994u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8112);
    ctx.r[6] = ctx.r[6] + uint32_t(-8100);
    ctx.r[8] = ctx.r[8] + uint32_t(16864);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db9bcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8080);
    ctx.r[6] = ctx.r[6] + uint32_t(-8064);
    ctx.r[8] = ctx.r[8] + uint32_t(-12172);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088db9e4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8040);
    ctx.r[6] = ctx.r[6] + uint32_t(-8028);
    ctx.r[8] = ctx.r[8] + uint32_t(-12136);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dba0cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-8008);
    ctx.r[6] = ctx.r[6] + uint32_t(-7992);
    ctx.r[8] = ctx.r[8] + uint32_t(-12104);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dba34u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7968);
    ctx.r[6] = ctx.r[6] + uint32_t(-7952);
    ctx.r[8] = ctx.r[8] + uint32_t(-12072);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dba5cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7928);
    ctx.r[6] = ctx.r[6] + uint32_t(-7916);
    ctx.r[8] = ctx.r[8] + uint32_t(16548);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dba84u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7896);
    ctx.r[6] = ctx.r[6] + uint32_t(-7880);
    ctx.r[8] = ctx.r[8] + uint32_t(16504);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbaacu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7856);
    ctx.r[6] = ctx.r[6] + uint32_t(-7840);
    ctx.r[8] = ctx.r[8] + uint32_t(16460);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbad4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7816);
    ctx.r[6] = ctx.r[6] + uint32_t(-7800);
    ctx.r[8] = ctx.r[8] + uint32_t(16376);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbafcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7776);
    ctx.r[6] = ctx.r[6] + uint32_t(-7760);
    ctx.r[8] = ctx.r[8] + uint32_t(-12040);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbb24u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7736);
    ctx.r[6] = ctx.r[6] + uint32_t(-7724);
    ctx.r[8] = ctx.r[8] + uint32_t(-820);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbb4cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7704);
    ctx.r[6] = ctx.r[6] + uint32_t(-7692);
    ctx.r[8] = ctx.r[8] + uint32_t(16820);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbb74u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7672);
    ctx.r[6] = ctx.r[6] + uint32_t(-7656);
    ctx.r[8] = ctx.r[8] + uint32_t(-11924);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbb9cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7632);
    ctx.r[6] = ctx.r[6] + uint32_t(-7604);
    ctx.r[8] = ctx.r[8] + uint32_t(-12004);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbbc4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7568);
    ctx.r[6] = ctx.r[6] + uint32_t(-7544);
    ctx.r[8] = ctx.r[8] + uint32_t(-11996);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbbecu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7512);
    ctx.r[6] = ctx.r[6] + uint32_t(-7492);
    ctx.r[8] = ctx.r[8] + uint32_t(-11988);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbc14u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7464);
    ctx.r[6] = ctx.r[6] + uint32_t(-7444);
    ctx.r[8] = ctx.r[8] + uint32_t(16776);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbc3cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7416);
    ctx.r[6] = ctx.r[6] + uint32_t(-7400);
    ctx.r[8] = ctx.r[8] + uint32_t(-11956);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbc64u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7376);
    ctx.r[6] = ctx.r[6] + uint32_t(-7360);
    ctx.r[8] = ctx.r[8] + uint32_t(16732);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbc8cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7336);
    ctx.r[6] = ctx.r[6] + uint32_t(-7312);
    ctx.r[8] = ctx.r[8] + uint32_t(-11508);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbcb4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7280);
    ctx.r[6] = ctx.r[6] + uint32_t(-7248);
    ctx.r[8] = ctx.r[8] + uint32_t(-11444);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbcdcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7208);
    ctx.r[6] = ctx.r[6] + uint32_t(-7188);
    ctx.r[8] = ctx.r[8] + uint32_t(-10656);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbd04u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7160);
    ctx.r[6] = ctx.r[6] + uint32_t(-7144);
    ctx.r[8] = ctx.r[8] + uint32_t(-10608);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbd2cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7120);
    ctx.r[6] = ctx.r[6] + uint32_t(-7104);
    ctx.r[8] = ctx.r[8] + uint32_t(-10560);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbd54u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7080);
    ctx.r[6] = ctx.r[6] + uint32_t(-7060);
    ctx.r[8] = ctx.r[8] + uint32_t(-10520);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbd7cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7032);
    ctx.r[6] = ctx.r[6] + uint32_t(-7020);
    ctx.r[8] = ctx.r[8] + uint32_t(16292);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbda4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-7000);
    ctx.r[6] = ctx.r[6] + uint32_t(-6988);
    ctx.r[8] = ctx.r[8] + uint32_t(-10196);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbdccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6968);
    ctx.r[6] = ctx.r[6] + uint32_t(-6948);
    ctx.r[8] = ctx.r[8] + uint32_t(-10140);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbdf4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6920);
    ctx.r[6] = ctx.r[6] + uint32_t(-6908);
    ctx.r[8] = ctx.r[8] + uint32_t(-10056);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbe1cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6888);
    ctx.r[6] = ctx.r[6] + uint32_t(-6872);
    ctx.r[8] = ctx.r[8] + uint32_t(-3152);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbe44u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6848);
    ctx.r[6] = ctx.r[6] + uint32_t(-6832);
    ctx.r[8] = ctx.r[8] + uint32_t(-11288);
    ctx.r[7] = 0u + uint32_t(5);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbe6cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6808);
    ctx.r[6] = ctx.r[6] + uint32_t(-6788);
    ctx.r[8] = ctx.r[8] + uint32_t(21404);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbe94u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6760);
    ctx.r[6] = ctx.r[6] + uint32_t(-6744);
    ctx.r[8] = ctx.r[8] + uint32_t(-11136);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbebcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6720);
    ctx.r[6] = ctx.r[6] + uint32_t(-6704);
    ctx.r[8] = ctx.r[8] + uint32_t(2096);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbee4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6680);
    ctx.r[6] = ctx.r[6] + uint32_t(-6656);
    ctx.r[8] = ctx.r[8] + uint32_t(-11056);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbf0cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6624);
    ctx.r[6] = ctx.r[6] + uint32_t(-6608);
    ctx.r[8] = ctx.r[8] + uint32_t(-10848);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbf34u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6584);
    ctx.r[6] = ctx.r[6] + uint32_t(-6568);
    ctx.r[8] = ctx.r[8] + uint32_t(-15896);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbf5cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6544);
    ctx.r[6] = ctx.r[6] + uint32_t(-6528);
    ctx.r[8] = ctx.r[8] + uint32_t(17380);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbf84u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6504);
    ctx.r[6] = ctx.r[6] + uint32_t(-6480);
    ctx.r[8] = ctx.r[8] + uint32_t(16676);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbfacu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6448);
    ctx.r[6] = ctx.r[6] + uint32_t(-6436);
    ctx.r[8] = ctx.r[8] + uint32_t(14528);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbfd4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6416);
    ctx.r[6] = ctx.r[6] + uint32_t(-6404);
    ctx.r[8] = ctx.r[8] + uint32_t(15576);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dbffcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6384);
    ctx.r[6] = ctx.r[6] + uint32_t(-6364);
    ctx.r[8] = ctx.r[8] + uint32_t(-9992);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dc024u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6336);
    ctx.r[6] = ctx.r[6] + uint32_t(-6324);
    ctx.r[8] = ctx.r[8] + uint32_t(-1500);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dc04cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6304);
    ctx.r[6] = ctx.r[6] + uint32_t(-6280);
    ctx.r[8] = ctx.r[8] + uint32_t(16160);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088dc074u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[8] = 0x088e0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(-6248);
    ctx.r[6] = ctx.r[6] + uint32_t(-6228);
    ctx.r[8] = ctx.r[8] + uint32_t(-9912);
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[9] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892c680(ctx); return; }
}

void sub_088dc0ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088dc0cc; } }
    { /* nop */ ctx.r[31] = 0x088dc0ccu; sub_088dade0(ctx); }
L_088dc0cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dc0e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088dc114u; sub_088dc0ac(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0892c680(ctx); return; }
}

void sub_088dc14c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088dc170u; sub_08b55084(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088dc17cu; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088dc190; } }
    { /* nop */ ctx.r[31] = 0x088dc18cu; sub_08b55084(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
L_088dc190:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088dc198u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088dc1a4u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088dc1b0u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = f32_to_u32(ctx.f[20]);
    ctx.r[8] = f32_to_u32(ctx.f[0]);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088da280(ctx); return; }
}

void sub_088dc1e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dc204u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10320));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088dc228; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[16] = f32_to_u32(ctx.f[0]); goto L_088dc238; }
L_088dc228:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[16] = f32_to_u32(ctx.f[0]);
    ctx.r[16] = ctx.r[16] | ctx.r[2];
L_088dc238:;
    ctx.r[2] = (int32_t(ctx.r[17]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088dc278; } }
    { /* nop */ ctx.r[31] = 0x088dc24cu; sub_08b55054(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0x08c90000u; if (_take) { goto L_088dc260; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(-25696)); goto L_088dc284; }
L_088dc260:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[3] = ctx.r[3] << (ctx.r[16] & 31u);
    ctx.r[3] = ~(0u | ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5548));
    { ctx.r[2] = ctx.r[2] & ctx.r[3]; goto L_088dc290; }
L_088dc278:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[3] = 0u + uint32_t(1);
L_088dc284:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5548));
    ctx.r[3] = ctx.r[3] << (ctx.r[16] & 31u);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
L_088dc290:;
    g_mem->write32(ctx.r[4] + uint32_t(5548), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dc2a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]); ctx.r[31] = 0x088dc2d8u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088dc2e0u; sub_0889242c(ctx); }
    ctx.r[5] = 0x08bd0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(19140);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088dc2f4u; sub_08b4aaa8(ctx); }
    { /* nop */ goto L_088dc448; }
L_088dc2fc:;
    ctx.r[5] = 0x08bd0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(19140);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088dc30cu; sub_08b4aaa8(ctx); }
    ctx.r[5] = ctx.r[19] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    ctx.r[4] = 0u + uint32_t(37);
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = 0u + uint32_t(92); if (_take) { goto L_088dc330; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = ctx.r[16] + 0u; goto L_088dc434; }
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(1))))); goto L_088dc410; }
L_088dc330:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(2)))));
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(1)))));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.r[4] = ctx.r[2] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(105);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(109); if (_take) { goto L_088dc364; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_088dc38c; } }
    if (ctx.r[5] != ctx.r[2]) { ctx.r[4] = 0x08bf0000u; goto L_088dc400; }
    { /* nop */ goto L_088dc3d0; }
L_088dc364:;
    { /* nop */ ctx.r[31] = 0x088dc36cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6200);
    { ctx.r[6] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088dc384u; sub_08b4a418(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088dc3c0; }
L_088dc38c:;
    { /* nop */ ctx.r[31] = 0x088dc394u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6200);
    { ctx.r[6] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088dc3acu; sub_08b4a418(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-6196); ctx.r[31] = 0x088dc3bcu; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088dc3c0:;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088dc3c8u; sub_08b4a87c(ctx); }
    { ctx.r[18] = ctx.r[18] + uint32_t(2); goto L_088dc444; }
L_088dc3d0:;
    { /* nop */ ctx.r[31] = 0x088dc3d8u; sub_08b5506c(ctx); }
    { ctx.f[12] = ctx.f[0]; ctx.r[31] = 0x088dc3e0u; sub_08b23254(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6192);
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x088dc3f8u; sub_08b4a418(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_088dc3c0; }
L_088dc400:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-6184); ctx.r[31] = 0x088dc408u; sub_08929e1c(ctx); }
    { ctx.r[18] = ctx.r[18] + uint32_t(2); goto L_088dc444; }
L_088dc410:;
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088dc434; } }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088dc42cu; sub_08b4b578(ctx); }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088dc448; }
L_088dc434:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[3])); ctx.r[31] = 0x088dc444u; sub_08b4b578(ctx); }
L_088dc444:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088dc448:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088dc450u; sub_0890de18(ctx); }
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[29] + uint32_t(1); if (_take) { goto L_088dc2fc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088dc47c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088dc484(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(152), ctx.r[2]); sub_08b550b4(ctx); return; }
}

void sub_088dc49c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088dc4c0u; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(156), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088dc4dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088dc500u; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(160), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088dc51c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088dc530u; sub_088dabbc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088dc544(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088dc568u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088dc574u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088dc580u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088dc58cu; sub_08b5509c(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[20];
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088dc5a0u; sub_088daad4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088dc5c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(152), 0u); sub_08b550b4(ctx); return; }
}

void sub_088dc5d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dc5e8u; sub_08b54ff0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_088dc604; } }
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(-25696)); ctx.r[31] = 0x088dc5fcu; sub_08b55084(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[2]); goto L_088dc60c; }
L_088dc604:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(140), 0u);
L_088dc60c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088dc704; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088dc690; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_088dc704; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088dc66c; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088dc6ec; }
    { ctx.r[3] = 0u + uint32_t(2); goto L_088dc6f4; }
L_088dc66c:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(5); if (_take) { goto L_088dc704; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088dc6ec; }
    { ctx.r[3] = 0u + uint32_t(6); goto L_088dc704; }
L_088dc690:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_088dc704; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088dc6c0; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088dc6ec; }
    { ctx.r[3] = 0u + uint32_t(7); goto L_088dc6e4; }
L_088dc6c0:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_088dc704; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088dc6ec; }
    { ctx.r[3] = 0u + 0u; goto L_088dc6fc; }
L_088dc6e4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088dc6ec:;
    { ctx.r[3] = ctx.r[2] | 0x00cfu; goto L_088dc704; }
L_088dc6f4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088dc6fc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088dc704:;
    ctx.r[2] = ctx.r[3] + 0u;
    { /* nop */ return; }
}

void sub_088dc710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088dc72cu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(360), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dc74c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dc760u; sub_08b55084(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088dc76cu; sub_089295e4(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5328));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(5296), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5328));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(5328), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dc7a4(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5328));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(5328), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5328));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(5296)); sub_08929910(ctx); return; }
}

void sub_088dc7d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); goto L_088dc7f8; }
L_088dc7dc:;
    g_mem->write32(ctx.r[4] + uint32_t(5328), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5328));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(5296)); ctx.r[31] = 0x088dc7f8u; sub_08929910(ctx); }
L_088dc7f8:;
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5328));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[3] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_088dc7dc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dc818(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dc838u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10324));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088dc85c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_088dc86c; }
L_088dc85c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_088dc86c:;
    ctx.r[17] = ctx.r[4] + uint32_t(-1);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088dc878u; sub_088d3470(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088dc89c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088dc89c; } }
    { /* nop */ ctx.r[31] = 0x088dc894u; sub_088d3384(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088dc8b8; } }
L_088dc89c:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_088dc8b8:;
    { /* nop */ ctx.r[31] = 0x088dc8c0u; sub_0892a230(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b652d8(ctx); return; }
}

void sub_088dc8e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088dc8f8u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10328));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088dc91c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_088dc92c; }
L_088dc91c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_088dc92c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-1); ctx.r[31] = 0x088dc934u; sub_088d345c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088dc93cu; sub_0889242c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088dc974; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088dc978; } }
    { ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x088dc95cu; sub_0892a230(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b652d8(ctx); return; }
L_088dc974:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088dc978:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088dc984(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088dc99cu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10332));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088dc9c0; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_088dc9d0; }
L_088dc9c0:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
L_088dc9d0:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-1); ctx.r[31] = 0x088dc9d8u; sub_088d345c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088dc9e8u; sub_08b564e8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088dc9f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(48), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
    g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
    { ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(-25696)); ctx.r[31] = 0x088dca34u; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(236), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dca48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[16] = (int32_t(ctx.r[16]) < 6) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088dca70u; sub_08b564cc(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088dca7cu; sub_08b564cc(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + uint32_t(5);
    { bool _take = (ctx.r[16] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088dca9c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088dca94u; sub_08b55084(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(196), ctx.r[2]); goto L_088dcaa4; }
L_088dca9c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(196), 0u);
L_088dcaa4:;
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088dcab4u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(48), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
    g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088dcae8u; sub_08b5509c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(192), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { g_mem->write32(ctx.r[2] + uint32_t(220), 0u); ctx.r[31] = 0x088dcafcu; sub_088d3414(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088dcb04u; sub_088d37b4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(204)); ctx.r[31] = 0x088dcb10u; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(208), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(204));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(208));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b47578(ctx); return; }
}

void sub_088dcb40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088dcb60u; sub_08b564cc(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088dcb8c; } }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088dcb98; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088dcb84u; sub_08b55084(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(196), ctx.r[2]); goto L_088dcb98; }
L_088dcb8c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(196), 0u);
L_088dcb98:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dcba8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[17] + uint32_t(204), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(48), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
    g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(6);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dcbdcu; sub_08b5509c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(192), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { g_mem->write32(ctx.r[2] + uint32_t(220), 0u); ctx.r[31] = 0x088dcbf0u; sub_088d37b4(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(204)); ctx.r[31] = 0x088dcbfcu; sub_089209e8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(208), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(204));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(208));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
}

void sub_088dcc28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088dcc74; }
L_088dcc48:;
    { /* nop */ ctx.r[31] = 0x088dcc50u; sub_08b564cc(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088dcc5cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[4] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088dcc74u; sub_088d37c8(ctx); }
L_088dcc74:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dcc7cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088dcc48; } }
    ctx.r[16] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088dcca0u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(196), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dccb4u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[17] + uint32_t(216), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(220), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088dcd04; } }
    { ctx.r[2] = 0x08c90000u; goto L_088dcd40; }
L_088dccdc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088dcd00; } }
    { /* nop */ ctx.r[31] = 0x088dccf0u; sub_0892102c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_088dcd00:;
    ctx.r[16] = 0x08c90000u;
L_088dcd04:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[17] = ctx.r[18] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(216));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(212));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[4] + ctx.r[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088dccdc; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088dcd38; } }
    { /* nop */ ctx.r[31] = 0x088dcd34u; sub_0892102c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088dcd38:;
    g_mem->write32(ctx.r[2] + uint32_t(212), 0u);
    ctx.r[2] = 0x08c90000u;
L_088dcd40:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(216));
    { ctx.r[4] = ctx.r[4] << 2; ctx.r[31] = 0x088dcd54u; sub_089209e8(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(212), ctx.r[2]); goto L_088dcd88; }
L_088dcd5c:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(212)); ctx.r[31] = 0x088dcd64u; sub_089209e8(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[16] + ctx.r[19];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088dcd88u; sub_08b47578(ctx); }
L_088dcd88:;
    ctx.r[17] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[19] = ctx.r[18] << 2;
    ctx.r[4] = 0u + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(216));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_088dcd5c; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088dcdb0u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(48), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
    g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088dcdf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(212)); ctx.r[31] = 0x088dce1cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088dce68; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088dce6c; } }
    { ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x088dce4cu; sub_0892a230(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b652d8(ctx); return; }
L_088dce68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088dce6c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088dce7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dce8cu; sub_08b564cc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d3414(ctx); return; }
}

void sub_088dce9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dceacu; sub_08b5509c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d33f4(ctx); return; }
}

void sub_088dcebc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dceccu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = f32_to_u32(ctx.f[0]); sub_088d3180(ctx); return; }
}

void sub_088dcee0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088dcf24; }
L_088dcef8:;
    { /* nop */ ctx.r[31] = 0x088dcf00u; sub_08b564cc(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088dcf0cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { ctx.r[4] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088dcf24u; sub_088d37c8(ctx); }
L_088dcf24:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dcf2cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088dcef8; } }
    ctx.r[16] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088dcf50u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(196), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dcf60u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[17] + uint32_t(216), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(220), 0u);
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dcf7cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[17] + uint32_t(204), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(48), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
    g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d399c(ctx); return; }
}

void sub_088dcfb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dcfccu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088dd034; } }
    { /* nop */ ctx.r[31] = 0x088dcfdcu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10336));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_088dd000; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[16] = f32_to_u32(ctx.f[0]); goto L_088dd010; }
L_088dd000:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[16] = f32_to_u32(ctx.f[0]);
    ctx.r[16] = ctx.r[16] | ctx.r[2];
L_088dd010:;
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dd01cu; sub_088d3384(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088dd064; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d3c6c(ctx); return; }
L_088dd034:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd03cu; sub_08b58570(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088dd064; } }
    { /* nop */ ctx.r[31] = 0x088dd04cu; sub_08b564cc(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088dd054u; sub_088d37b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d3ba4(ctx); return; }
L_088dd064:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd084u; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d2520(ctx); return; }
}

void sub_088dd098(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd0a8u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d2708(ctx); return; }
}

void sub_088dd0b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd0c8u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d26d8(ctx); return; }
}

void sub_088dd0d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd0e8u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d2738(ctx); return; }
}

void sub_088dd0f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd108u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = f32_to_u32(ctx.f[0]); sub_088d26a4(ctx); return; }
}

void sub_088dd11c(PspCpuContext& ctx) {
    { /* nop */ sub_088d2420(ctx); return; }
}

void sub_088dd124(PspCpuContext& ctx) {
    { /* nop */ sub_088d2608(ctx); return; }
}

void sub_088dd12c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd13cu; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d24b8(ctx); return; }
}

void sub_088dd14c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd15cu; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d2484(ctx); return; }
}

void sub_088dd16c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd17cu; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d2450(ctx); return; }
}

void sub_088dd18c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(240));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088dd1c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088dd1c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(240), 0u);
L_088dd1c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(244));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088dd1f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088dd1ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(244), 0u);
L_088dd1f4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(284), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd20c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(240));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_088dd2b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(244));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_088dd2b4; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0x44bd0000u; if (_take) { goto L_088dd250; } }
    ctx.r[4] = ctx.r[2] | 0xe87au;
L_088dd250:;
    { bool _take = (ctx.r[17] != 0u); ctx.r[2] = 0x44bd0000u; if (_take) { goto L_088dd25c; } }
    ctx.r[17] = ctx.r[2] | 0xe87au;
L_088dd25c:;
    { /* nop */ ctx.r[31] = 0x088dd264u; sub_0888c67c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(240), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088dd27cu; sub_0888c67c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(244), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(240));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088dd2a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(244));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088dd2bc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_088dd2a0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088dd18c(ctx); return; }
L_088dd2b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088dd2bc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd2cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dd2e0u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088dd2ecu; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088dd20c(ctx); return; }
}

void sub_088dd304(PspCpuContext& ctx) {
    { /* nop */ sub_088dd18c(ctx); return; }
}

void sub_088dd30c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd32cu; sub_08b55054(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(372), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd34c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd36cu; sub_08b55054(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(372), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd38c(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[6]);
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[7]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10340));
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[2] = ctx.f[2] / ctx.f[0];
    ctx.f[3] = ctx.f[3] / ctx.f[0];
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(176);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]); return; }
}

void sub_088dd3e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088dd404u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088dd410u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088dd41cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088dd428u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[22]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[1]);
    ctx.r[5] = f32_to_u32(ctx.f[21]);
    ctx.r[6] = f32_to_u32(ctx.f[20]);
    ctx.r[7] = f32_to_u32(ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] + uint32_t(-1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088dd38c(ctx); return; }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(5536), uint8_t(ctx.r[4]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { g_mem->write8(ctx.r[3] + uint32_t(5537), uint8_t(ctx.r[2])); return; }
}

void sub_088dd480(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dd494u; sub_08b55010(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_088dd4b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(148)); ctx.r[31] = 0x088dd4acu; sub_08b5509c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(268), ctx.r[2]); goto L_088dd4c0; }
L_088dd4b4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    g_mem->write32(ctx.r[2] + uint32_t(268), 0u);
L_088dd4c0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd4d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088dd4e4u; sub_08b54fb4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_088dd4fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { g_mem->write32(ctx.r[2] + uint32_t(5504), 0u); goto L_088dd508; }
L_088dd4fc:;
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(-25696)); ctx.r[31] = 0x088dd504u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(5504), ctx.r[2]);
L_088dd508:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd518(PspCpuContext& ctx) {
    ctx.r[6] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-25696));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    g_mem->write32(ctx.r[3] + uint32_t(5512), ctx.r[4]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-25696));
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    g_mem->write32(ctx.r[3] + uint32_t(5508), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-25696));
    g_mem->writef32(ctx.r[2] + uint32_t(5516), ctx.f[14]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(5520), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(5532), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-25696));
    ctx.r[2] = ctx.r[4] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5492));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(5516));
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[12] = ctx.f[12] / ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(5524), ctx.f[12]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-25696));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(5496));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5516));
    ctx.f[13] = ctx.f[13] - ctx.f[0];
    ctx.f[13] = ctx.f[13] / ctx.f[1];
    { g_mem->writef32(ctx.r[2] + uint32_t(5528), ctx.f[13]); return; }
}

void sub_088dd5a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088dd5ccu; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(5); if (_take) { goto L_088dd5e0; } }
    { /* nop */ ctx.r[31] = 0x088dd5dcu; sub_08b55084(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_088dd5e0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088dd63c; } }
    { /* nop */ ctx.r[31] = 0x088dd5f8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088dd604u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088dd610u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088dd61cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[20];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + uint32_t(-1); ctx.r[31] = 0x088dd63cu; sub_088dd518(ctx); }
L_088dd63c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_088dd660(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(228), ctx.r[2]); ctx.r[31] = 0x088dd680u; sub_08b55054(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088da338(ctx); return; }
}

void sub_088dd690(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); ctx.r[31] = 0x088dd6acu; sub_08b55054(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(5476), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd6c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd6d0u; sub_08b55054(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    g_mem->write8(ctx.r[3] + uint32_t(49), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd6e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_088dd740; }
L_088dd708:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(2432));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dd714u; sub_088e7554(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088dd72c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088dd72cu; g_hle->dispatchCall(ctx, _tgt); }
L_088dd72c:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-25696));
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5252));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(5252), ctx.r[2]);
L_088dd740:;
    ctx.r[19] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-25696));
    ctx.r[18] = ctx.r[17] << 2;
L_088dd74c:;
    ctx.r[3] = ctx.r[17] << 6;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5252));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] << 2;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[3] = ctx.r[3] + ctx.r[4]; if (_take) { goto L_088dd708; } }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < 11) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[18] = ctx.r[17] << 2; goto L_088dd74c; }
    { ctx.r[16] = 0x08c90000u; goto L_088dd7b0; }
L_088dd780:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5328));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088dd79c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088dd79cu; g_hle->dispatchCall(ctx, _tgt); }
L_088dd79c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5460));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(5460), ctx.r[2]);
    ctx.r[16] = 0x08c90000u;
L_088dd7b0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(5460));
    ctx.r[3] = ctx.r[4] << 2;
    { bool _take = (int32_t(ctx.r[4]) > 0); ctx.r[2] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_088dd780; } }
    { ctx.r[16] = 0x08c90000u; goto L_088dd7fc; }
L_088dd7cc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5460));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088dd7e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088dd7e8u; g_hle->dispatchCall(ctx, _tgt); }
L_088dd7e8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5472));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(5472), ctx.r[2]);
    ctx.r[16] = 0x08c90000u;
L_088dd7fc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(5472));
    ctx.r[3] = ctx.r[4] << 2;
    { bool _take = (int32_t(ctx.r[4]) > 0); ctx.r[2] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_088dd7cc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088dd82c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088dd844u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088dd850u; sub_088d23a8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088dd864(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = 0u + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088dd89c; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_088dd8a8; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dd898u; sub_08b55084(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
L_088dd89c:;
    { /* nop */ ctx.r[31] = 0x088dd8a4u; sub_088d23c4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_088dd8a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_088dd8b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088dd8d0u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088dd8d8u; sub_0889242c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088dd8e0u; sub_0892a230(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b652d8(ctx); return; }
}

void sub_088dd8f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x088dd910u; sub_08b55054(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088dd928; } }
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dd920u; sub_088e58fc(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(348), ctx.r[2]); goto L_088dd938; }
L_088dd928:;
    { /* nop */ ctx.r[31] = 0x088dd930u; sub_088e5c50(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(348), 0u);
L_088dd938:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dd948(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x088dd958u; sub_0888a238(ctx); }
    ctx.r[2] = 0x08c80000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write8(ctx.r[2] + uint32_t(18581), uint8_t(0u)); return; }
}

void sub_088dd96c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(48)));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088dd9a0; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088dda14; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196)); goto L_088dd9c0; }
L_088dd9a0:;
    { /* nop */ ctx.r[31] = 0x088dd9a8u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); if (_take) { goto L_088dda10; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(48)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(48), uint8_t(ctx.r[2])); goto L_088dda10; }
L_088dd9c0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088dd9f8; } }
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244)); ctx.r[31] = 0x088dd9d0u; sub_088d3398(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088dd9dcu; sub_08b55624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(196)); ctx.r[31] = 0x088dd9f0u; sub_0892c2b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(196), 0u);
L_088dd9f8:;
    ctx.r[4] = 0x08bd0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(19140); ctx.r[31] = 0x088dda04u; sub_088d37b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
L_088dda10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088dda14:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dda24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(48)));
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088ddb08; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(19144);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088dda60u: goto L_088dda60; case 0x088dda9cu: goto L_088dda9c; case 0x088ddabcu: goto L_088ddabc; case 0x088ddaecu: goto L_088ddaec; case 0x088ddaf4u: goto L_088ddaf4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088dda60:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(236));
    ctx.r[2] = 0x57600000u;
    ctx.r[2] = ctx.r[2] | 0x38b4u;
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_088dda84; } }
    { /* nop */ ctx.r[31] = 0x088dda7cu; sub_088d3bcc(ctx); }
    { /* nop */ goto L_088dda8c; }
L_088dda84:;
    { /* nop */ ctx.r[31] = 0x088dda8cu; sub_088d3c44(ctx); }
L_088dda8c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088ddb04; } }
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696)); goto L_088ddadc; }
L_088dda9c:;
    { /* nop */ ctx.r[31] = 0x088ddaa4u; sub_088d3398(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c90000u; goto L_088ddad8; }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088ddab4u; sub_088d3ab4(ctx); }
    { ctx.r[2] = 0x08c90000u; goto L_088ddad8; }
L_088ddabc:;
    { /* nop */ ctx.r[31] = 0x088ddac4u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088ddb08; } }
    { /* nop */ ctx.r[31] = 0x088ddad4u; sub_088d2ae0(ctx); }
    ctx.r[2] = 0x08c90000u;
L_088ddad8:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
L_088ddadc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(48)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(48), uint8_t(ctx.r[2])); goto L_088ddb04; }
L_088ddaec:;
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write8(ctx.r[5] + uint32_t(48), uint8_t(ctx.r[2]));
L_088ddaf4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
L_088ddb04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088ddb08:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ddb10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(48)));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088ddb98; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088ddb54; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088ddbdc; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088ddc90; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(208)); goto L_088ddc40; }
L_088ddb54:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(192)); ctx.r[31] = 0x088ddb5cu; sub_08b57fc4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(192)); ctx.r[31] = 0x088ddb68u; sub_08b57fc4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(204));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(208)); ctx.r[31] = 0x088ddb7cu; sub_0892b304(ctx); }
    { /* nop */ ctx.r[31] = 0x088ddb84u; sub_088d3b7c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(200));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(200), ctx.r[2]); goto L_088ddc2c; }
L_088ddb98:;
    { /* nop */ ctx.r[31] = 0x088ddba0u; sub_088d3398(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088ddc30; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(200));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088ddc7c; } }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(48))); goto L_088ddc34; }
L_088ddbc4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(200));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[3] + uint32_t(48), uint8_t(0u)); goto L_088ddc8c; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_088ddc90; }
L_088ddbdc:;
    { /* nop */ ctx.r[31] = 0x088ddbe4u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088ddc8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(196));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088ddc30; } }
    { /* nop */ ctx.r[31] = 0x088ddc00u; sub_088d3398(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088ddc0cu; sub_08b55624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(196));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088ddc24u; sub_0892af60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(196), 0u);
L_088ddc2c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088ddc30:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(48)));
L_088ddc34:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(48), uint8_t(ctx.r[2])); goto L_088ddc8c; }
L_088ddc40:;
    if (ctx.r[4] == 0u) { ctx.r[4] = 0x08bd0000u; goto L_088ddc5c; }
    { /* nop */ ctx.r[31] = 0x088ddc50u; sub_0892102c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(208), 0u);
    ctx.r[4] = 0x08bd0000u;
L_088ddc5c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(19140); ctx.r[31] = 0x088ddc64u; sub_088d37b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { g_mem->write32(ctx.r[2] + uint32_t(200), 0u); goto L_088ddc8c; }
L_088ddc7c:;
    { /* nop */ ctx.r[31] = 0x088ddc84u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088ddbc4; } }
L_088ddc8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088ddc90:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ddc9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(48)));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088ddce8; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088ddcd8; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088ddd60; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196)); goto L_088ddd08; }
L_088ddcd8:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(216)); ctx.r[31] = 0x088ddce0u; sub_088d3b4c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); goto L_088ddcf8; }
L_088ddce8:;
    { /* nop */ ctx.r[31] = 0x088ddcf0u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088ddd5c; } }
L_088ddcf8:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(48)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(48), uint8_t(ctx.r[2])); goto L_088ddd5c; }
L_088ddd08:;
    if (ctx.r[2] == 0u) { ctx.r[4] = 0x08bd0000u; goto L_088ddd48; }
    { /* nop */ ctx.r[31] = 0x088ddd18u; sub_088d3398(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088ddd24u; sub_08b55624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(196));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088ddd3cu; sub_0892af60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(196), 0u);
    ctx.r[4] = 0x08bd0000u;
L_088ddd48:;
    { ctx.r[4] = ctx.r[4] + uint32_t(19140); ctx.r[31] = 0x088ddd50u; sub_088d37b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
L_088ddd5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088ddd60:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088ddd6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(212));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088ddda0; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(220));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[6] + uint32_t(220), ctx.r[2]); sub_08b4aaa8(ctx); return; }
L_088ddda0:;
    { /* nop */ return; }
}

void sub_088ddda8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(6328));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(152)); goto L_088dde24; }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(6344));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(152)); goto L_088dde24; }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(224));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[6] = 0x088e0000u; if (_take) { goto L_088dddec; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[7] + uint32_t(5476)))));
    if (ctx.r[2] == 0u) { ctx.r[6] = 0x088e0000u; goto L_088dddf4; }
L_088dddec:;
    { ctx.r[6] = ctx.r[6] + uint32_t(-6296); goto L_088de018; }
L_088dddf4:;
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[6] = ctx.r[6] + uint32_t(-7968);
    ctx.r[5] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088dde08u; sub_0889a254(ctx); }
    { /* nop */ ctx.r[31] = 0x088dde10u; sub_088d2438(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088e5fec(ctx); return; }
L_088dde24:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088ddea8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(224));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[6] = 0x088e0000u; if (_take) { goto L_088dde48; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[7] + uint32_t(5476)))));
    if (ctx.r[2] == 0u) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); goto L_088dde64; }
    ctx.r[6] = 0x088e0000u;
L_088dde48:;
    ctx.r[6] = ctx.r[6] + uint32_t(-6296);
    ctx.r[4] = 0u + uint32_t(15);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088dde5cu; sub_0889a254(ctx); }
    ctx.r[16] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088dde64:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(52)));
    if (ctx.r[2] == 0u) { ctx.r[16] = 0x08c90000u; goto L_088ddea8; }
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-7976);
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088dde88u; sub_0889a254(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(15944);
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088ddea4u; sub_0889a254(ctx); }
    ctx.r[16] = 0x08c90000u;
L_088ddea8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(348));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088ddec4; } }
    { /* nop */ ctx.r[31] = 0x088ddec0u; sub_088e55a0(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088ddec4:;
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-4388);
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088ddedcu; sub_0889a254(ctx); }
    { /* nop */ ctx.r[31] = 0x088ddee4u; sub_088d2438(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088ddeecu; sub_088e5fec(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(324));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088ddf18; } }
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-27224);
    ctx.r[4] = 0u + uint32_t(14);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088ddf14u; sub_0889a254(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088ddf18:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(364));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088ddf38; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(168));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088ddf3c; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088ddf9c; } }
L_088ddf38:;
    ctx.r[2] = 0x08c90000u;
L_088ddf3c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25756));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x088ddf48u; sub_0889b000(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088ddf9c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(56)));
    if (ctx.r[2] != 0u) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); goto L_088ddfa0; }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(224));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[6] = 0x088e0000u; if (_take) { goto L_088ddf7c; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[7] + uint32_t(5476)))));
    if (ctx.r[2] == 0u) { ctx.r[6] = ctx.r[6] + uint32_t(-6856); goto L_088ddf88; }
L_088ddf7c:;
    ctx.r[6] = ctx.r[6] + uint32_t(-6856);
    { ctx.r[4] = 0u + uint32_t(15); goto L_088ddf8c; }
L_088ddf88:;
    ctx.r[4] = 0u + uint32_t(14);
L_088ddf8c:;
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088ddf98u; sub_0889a254(ctx); }
    ctx.r[16] = 0x08c90000u;
L_088ddf9c:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088ddfa0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(368));
    if (ctx.r[2] == 0u) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); goto L_088ddfc8; }
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-6812);
    ctx.r[4] = 0u + uint32_t(14);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088ddfc4u; sub_0889a254(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088ddfc8:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(284));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = 0x088e0000u; if (_take) { goto L_088ddff4; } }
    ctx.r[6] = ctx.r[6] + uint32_t(15568);
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x088ddff4u; sub_0889a254(ctx); }
L_088ddff4:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088de040; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(224));
    if (int32_t(ctx.r[2]) > 0) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(5472)); goto L_088de034; }
    ctx.r[6] = 0x088e0000u;
L_088de014:;
    ctx.r[6] = ctx.r[6] + uint32_t(-2024);
L_088de018:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(15);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889a254(ctx); return; }
L_088de034:;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[6] = 0x088e0000u; if (_take) { goto L_088de014; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088de040:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-7932);
    ctx.r[4] = 0u + uint32_t(11);
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[8] = 0u + 0u; sub_0889a254(ctx); return; }
}

void sub_088de06c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088de0c8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(356));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088de0cc; } }
    { /* nop */ ctx.r[31] = 0x088de0a4u; sub_08924260(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(356)); ctx.r[31] = 0x088de0b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08924390(ctx); return; }
L_088de0c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088de0cc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088de0d8(PspCpuContext& ctx) {
    { /* nop */ sub_088de06c(ctx); return; }
}

void sub_088de0e0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(6328));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088de0fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_088de0fc:;
    { /* nop */ return; }
}

void sub_088de104(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
L_088de124:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(5552));
    if (ctx.r[16] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088de210; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088de210; }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088de210; }
    { /* nop */ ctx.r[31] = 0x088de15cu; sub_0890bbc4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088de164u; sub_0890bbd0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_088de210; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(19164);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088de194u: goto L_088de194; case 0x088de1acu: goto L_088de1ac; case 0x088de1b4u: goto L_088de1b4; case 0x088de1bcu: goto L_088de1bc; case 0x088de1c4u: goto L_088de1c4; case 0x088de1fcu: goto L_088de1fc; case 0x088de204u: goto L_088de204; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088de194:;
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x088de1a4u; sub_0890b418(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); goto L_088de208; }
L_088de1ac:;
    { ctx.r[4] = 0u + uint32_t(2); goto L_088de208; }
L_088de1b4:;
    { ctx.r[4] = 0u + uint32_t(3); goto L_088de208; }
L_088de1bc:;
    { ctx.r[4] = 0u + uint32_t(4); goto L_088de208; }
L_088de1c4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10344));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[15] = ctx.f[20];
    { ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x088de1e0u; sub_0890b3b8(ctx); }
    ctx.f[15] = ctx.f[20];
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x088de1f4u; sub_0890bbd8(ctx); }
    { ctx.r[4] = 0u + uint32_t(5); goto L_088de208; }
L_088de1fc:;
    { ctx.r[4] = 0u + uint32_t(8); goto L_088de208; }
L_088de204:;
    ctx.r[4] = 0u + uint32_t(9);
L_088de208:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x088de210u; sub_0890bbbc(ctx); }
L_088de210:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088de124; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088de238(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088de248u; sub_08924260(ctx); }
    { /* nop */ ctx.r[31] = 0x088de250u; sub_088d33b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08924390(ctx); return; }
}

void sub_088de25c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[27]);
    ctx.fcr31 = (ctx.f[16] == ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[27] = ctx.f[13] + ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    ctx.f[26] = ctx.f[12] + ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); if (_take) { goto L_088de2f0; } }
    { /* nop */ ctx.r[31] = 0x088de2acu; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10348));
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088de2c0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088de2ccu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088de2d8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088de2e4u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[21]; goto L_088de38c; }
L_088de2f0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10352));
    ctx.f[20] = ctx.f[16] + ctx.f[20];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088de304u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088de310u; sub_08b3f404(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10356));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10364));
    ctx.f[22] = ctx.f[21] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = ctx.f[0] * ctx.f[1];
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10360));
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.r[4] = 0u + uint32_t(4);
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[2];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x088de354u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088de360u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088de36cu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088de378u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088de384u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[23];
L_088de38c:;
    { /* nop */ ctx.r[31] = 0x088de394u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x088de3a0u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088de3acu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[26];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x088de3b8u; sub_0890c46c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890c474(ctx); return; }
}

void sub_088de3e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x088de40cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088de414u; sub_0890aacc(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088de420u; sub_0890ae24(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10368));
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    { ctx.f[15] = ctx.f[12]; ctx.r[31] = 0x088de438u; sub_0890b3b8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(10376));
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(10372));
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(10380));
    ctx.f[13] = ctx.f[21];
    ctx.f[12] = ctx.f[22];
    ctx.f[16] = ctx.f[20] * ctx.f[16];
    ctx.f[14] = ctx.f[21];
    { ctx.f[15] = ctx.f[21]; ctx.r[31] = 0x088de468u; sub_088d8e08(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    if (ctx.r[2] == 0u) { ctx.r[4] = 0u + uint32_t(2); goto L_088de508; }
    { /* nop */ ctx.r[31] = 0x088de484u; sub_088dac4c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(96));
    ctx.r[5] = 0u + uint32_t(12);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(12); if (_take) { goto L_088de504; } }
    { /* nop */ ctx.r[31] = 0x088de49cu; sub_0890ae24(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088de4a4u; sub_088dac4c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x088de4acu; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10241);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088de4bcu; sub_0890baec(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10240);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088de4ccu; sub_0890baec(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10242);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088de4dcu; sub_0890baec(ctx); }
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[5] = 0u + uint32_t(10243); ctx.r[31] = 0x088de4ecu; sub_0890baec(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[21];
    { ctx.f[16] = u32_to_f32(0u); ctx.r[31] = 0x088de504u; sub_088de25c(ctx); }
L_088de504:;
    ctx.r[4] = 0u + uint32_t(2);
L_088de508:;
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x088de510u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088de518u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890ab0c(ctx); return; }
}

void sub_088de538(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088de548u; sub_08924260(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(372)); ctx.r[31] = 0x088de558u; sub_088de3e4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08924390(ctx); return; }
}

void sub_088de564(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088de594u; sub_088dac4c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(124));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088de740; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088de5a8u; sub_088dac4c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(104)); ctx.r[31] = 0x088de5b4u; sub_088dac4c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(372));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[1] + ctx.f[20]; if (_take) { goto L_088de5fc; } }
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088de5fc; } }
    ctx.f[0] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10384));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.f[0] = std::fabs(ctx.f[0]);
    { ctx.f[22] = ctx.f[0] + ctx.f[0]; goto L_088de61c; }
L_088de5fc:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088de614; } }
    { ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(10388)); goto L_088de61c; }
L_088de614:;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(10388));
    g_mem->write32(ctx.r[17] + uint32_t(372), 0u);
L_088de61c:;
    { ctx.r[18] = 0x08c90000u; ctx.r[31] = 0x088de624u; sub_08924260(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088de62cu; sub_088dac4c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(-24036));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[16] = 0x08c90000u;
    { ctx.f[24] = ctx.f[1] * ctx.f[0]; ctx.r[31] = 0x088de644u; sub_088dac4c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.f[23] = ctx.f[1] * ctx.f[0]; ctx.r[31] = 0x088de658u; sub_088dac4c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(116));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(-24036));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.f[21] = ctx.f[1] * ctx.f[0]; ctx.r[31] = 0x088de66cu; sub_088dac4c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(120));
    ctx.r[2] = 0x08c90000u;
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[0] * ctx.f[3]; if (_take) { goto L_088de6a8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(-24036));
    ctx.f[3] = ctx.f[20] / ctx.f[3];
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = ctx.f[21] / ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(-24044));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24048));
    ctx.f[20] = ctx.f[3] * ctx.f[0];
    ctx.f[21] = ctx.f[1] * ctx.f[2];
L_088de6a8:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088de6b0u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088de6b8u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088de6c4u; sub_0890ae24(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10388));
    ctx.f[15] = ctx.f[22];
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x088de6dcu; sub_0890b3b8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088de6e4u; sub_088dac4c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(124)); ctx.r[31] = 0x088de6ecu; sub_0890ceb0(ctx); }
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[23];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[20];
    { ctx.f[16] = u32_to_f32(0u); ctx.r[31] = 0x088de704u; sub_088de25c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088de70cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088de714u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08924390(ctx); return; }
L_088de740:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088de768(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088de790u; sub_08924260(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(54)));
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[16] + 0u; goto L_088de7e4; }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x088de7b0u; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088de7b8u; sub_0890aacc(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = 0x08c90000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.f[13] = ctx.f[12];
    ctx.r[2] = 0x08c90000u;
    ctx.f[16] = ctx.f[12];
    { ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(-24040)); ctx.r[31] = 0x088de7d8u; sub_088de25c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088de7e0u; sub_0890ab0c(ctx); }
    ctx.r[18] = ctx.r[16] + 0u;
L_088de7e4:;
    ctx.r[21] = 0u + uint32_t(8);
    ctx.r[19] = ctx.r[16] + uint32_t(4480);
L_088de7ec:;
    ctx.r[17] = ctx.r[19] + uint32_t(4);
    { ctx.r[20] = 0u + 0u; goto L_088de838; }
L_088de7f8:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(53)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088de838; } }
    { /* nop */ ctx.r[31] = 0x088de810u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088de818u; sub_0890aacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088de828u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088de830u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088de838u; sub_0890ab0c(ctx); }
L_088de838:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(5284));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_088de7f8; } }
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(11);
    ctx.r[19] = ctx.r[19] + uint32_t(256);
    { bool _take = (ctx.r[21] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_088de7ec; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08924390(ctx); return; }
}

void sub_088de884(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[13]; ctx.r[31] = 0x088de8c0u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(10392));
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[21] = ctx.f[21] * ctx.f[25];
    ctx.f[13] = ctx.f[23];
    ctx.f[24] = ctx.f[20] + ctx.f[24];
    { ctx.f[21] = ctx.f[22] + ctx.f[21]; ctx.r[31] = 0x088de8e0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088de8ecu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088de8f8u; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x088de904u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088de910u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088de91cu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088de928u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088de934u; sub_0890c46c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890c474(ctx); return; }
}

void sub_088de958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    ctx.f[26] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[12];
    ctx.f[23] = ctx.f[23] * ctx.f[26];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.f[24] = ctx.f[22] + ctx.f[24];
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088de9a0u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10396));
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[20];
    { ctx.f[25] = ctx.f[20] - ctx.f[26]; ctx.r[31] = 0x088de9b8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088de9c4u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088de9d0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[21];
    { ctx.f[21] = ctx.f[21] + ctx.f[23]; ctx.r[31] = 0x088de9e0u; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[25];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088de9ecu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088de9f8u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[25]; ctx.r[31] = 0x088dea04u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088dea10u; sub_0890c46c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890c474(ctx); return; }
}

void sub_088dea38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088ded40; } }
    { /* nop */ ctx.r[31] = 0x088dea7cu; sub_088dac4c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25696)); if (_take) { goto L_088deaa0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696)); ctx.r[31] = 0x088dea90u; sub_088dac4c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(144));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088deba0; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
L_088deaa0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(264));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088deacc; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088deab4u; sub_088dac4c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(144));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x088deac4u; sub_0888c67c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(264), ctx.r[2]); goto L_088deb9c; }
L_088deacc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088deba0; } }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088deae4u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088deaecu; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088deaf8u; sub_0890ae24(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10400));
    ctx.r[16] = 0x08c90000u;
    ctx.r[17] = 0x08c90000u;
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    { ctx.f[15] = ctx.f[12]; ctx.r[31] = 0x088deb18u; sub_0890b3b8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696)); ctx.r[31] = 0x088deb20u; sub_088dac4c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(144)); ctx.r[31] = 0x088deb28u; sub_0890ceb0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696)); ctx.r[31] = 0x088deb30u; sub_088dac4c(ctx); }
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    { ctx.f[22] = ctx.f[22] * ctx.f[0]; ctx.r[31] = 0x088deb44u; sub_088dac4c(ctx); }
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(132));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    { ctx.f[21] = ctx.f[21] * ctx.f[0]; ctx.r[31] = 0x088deb58u; sub_088dac4c(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x088deb6cu; sub_088dac4c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(140));
    ctx.f[15] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    ctx.f[15] = ctx.f[0] * ctx.f[15];
    ctx.f[14] = ctx.f[20];
    { ctx.f[16] = u32_to_f32(0u); ctx.r[31] = 0x088deb8cu; sub_088de25c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088deb94u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088deb9cu; sub_0890ab0c(ctx); }
L_088deb9c:;
    ctx.r[16] = 0x08c90000u;
L_088deba0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088deba8u; sub_088dac4c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(152));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_088ded40; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088debbcu; sub_088dac4c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(172)); ctx.r[31] = 0x088debc8u; sub_088dac4c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(180)); ctx.r[31] = 0x088debd4u; sub_088dac4c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(176));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(372));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[1] + ctx.f[20]; if (_take) { goto L_088dec24; } }
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088dec24; } }
    ctx.f[0] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10404));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[20];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { ctx.f[25] = ctx.f[25] * ctx.f[0]; goto L_088dec34; }
L_088dec24:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write32(ctx.r[3] + uint32_t(372), 0u); goto L_088dec34; }
L_088dec34:;
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x088dec44u; sub_088dac4c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(152)); ctx.r[31] = 0x088dec4cu; sub_0889242c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088dec58u; sub_088dac4c(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dec64u; sub_088dac4c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(140)); ctx.r[31] = 0x088dec70u; sub_088ceb50(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088dec78u; sub_088dac4c(ctx); }
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.f[22] = ctx.f[22] * ctx.f[0]; ctx.r[31] = 0x088dec8cu; sub_088dac4c(ctx); }
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(132));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10408));
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x088decb4u; sub_088dac4c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(160)); ctx.r[31] = 0x088decc0u; sub_088dac4c(ctx); }
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(164));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); ctx.r[31] = 0x088decccu; sub_088dac4c(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[21];
    ctx.f[15] = ctx.f[20];
    ctx.f[16] = ctx.f[24];
    ctx.f[17] = ctx.f[23];
    ctx.f[19] = ctx.f[25];
    ctx.r[3] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(10412));
    ctx.f[18] = g_mem->readf32(ctx.r[2] + uint32_t(168));
    ctx.r[5] = 0x21850000u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] | 0x68e4u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088ded04u; sub_088d13d0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10400));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.f[13] = ctx.f[12];
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_088ceb50(ctx); return; }
L_088ded40:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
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

void sub_088ded6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(4336);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(-4)); sub_08b4aaa8(ctx); return; }
}

void sub_088ded88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[2] + uint32_t(4336);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088dedb0:;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x088dedbcu; sub_08b4aa34(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[3] + 0u; if (_take) { goto L_088dedd0; } }
    { ctx.r[2] = ctx.r[3] + 0u; goto L_088dede0; }
L_088dedd0:;
    ctx.r[2] = 0u + uint32_t(7);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088dedb0; }
    ctx.r[2] = 0u + uint32_t(-1);
L_088dede0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dedf8(PspCpuContext& ctx) {
    ctx.r[4] = 0xb6600000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x91f2u;
    ctx.r[5] = ctx.r[5] + uint32_t(-6148);
    ctx.r[9] = ctx.r[9] + uint32_t(3076);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(44);
    ctx.r[10] = 0u + uint32_t(15);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x088dee30u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0x30660000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x9a6cu;
    ctx.r[5] = ctx.r[5] + uint32_t(-6140);
    ctx.r[9] = ctx.r[9] + uint32_t(2488);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(24);
    ctx.r[10] = 0u + uint32_t(7);
    ctx.r[11] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088ce4cc(ctx); return; }
}

void sub_088dee68(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + uint32_t(160);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(10416));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(160));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(172));
    g_mem->writef32(ctx.r[4] + uint32_t(160), ctx.f[2]);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    { g_mem->writef32(ctx.r[4] + uint32_t(172), ctx.f[0]); return; }
}

void sub_088deea8(PspCpuContext& ctx) {
    ctx.r[4] = 0xb9ff0000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[7] = 0x088e0000u;
    ctx.r[9] = 0x08c30000u;
    ctx.r[4] = ctx.r[4] | 0x3cbeu;
    ctx.r[5] = ctx.r[5] + uint32_t(-6128);
    ctx.r[7] = ctx.r[7] + uint32_t(-4504);
    ctx.r[9] = ctx.r[9] + uint32_t(-4484);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(340);
    ctx.r[10] = 0u + uint32_t(83);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_088deedc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[2] = 0u + uint32_t(9);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088def3c; } }
    { /* nop */ ctx.r[31] = 0x088def34u; sub_08b59b94(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088df338; } }
L_088def3c:;
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(55), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_088def84:;
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x088def94u; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088def9cu; sub_0890aacc(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = 0x08c90000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.f[13] = ctx.f[12];
    ctx.r[2] = 0x08c90000u;
    ctx.f[16] = ctx.f[12];
    { ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(-24040)); ctx.r[31] = 0x088defbcu; sub_088de25c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088defc4u; sub_0890ab0c(ctx); }
    ctx.r[18] = 0x08c90000u;
L_088defc8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10420));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[27] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[20] = ctx.f[1] * ctx.f[2];
    ctx.fcr31 = (ctx.f[27] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[14] = ctx.f[27]; if (_take) { goto L_088df208; } }
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[27];
    ctx.r[17] = 0x08c90000u;
    { ctx.r[19] = 0x08c90000u; ctx.r[31] = 0x088df008u; sub_0890b418(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088df010u; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x088df01cu; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[27];
    { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036)); ctx.r[31] = 0x088df028u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088df034u; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036)); ctx.r[31] = 0x088df040u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088df048u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088df050u; sub_0890aee4(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[13] - ctx.f[20]; ctx.r[31] = 0x088df060u; sub_0890c46c(ctx); }
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    { ctx.f[13] = ctx.f[13] - ctx.f[20]; ctx.r[31] = 0x088df070u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(-24040)); ctx.r[31] = 0x088df07cu; sub_0890c46c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    { ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(-24040)); ctx.r[31] = 0x088df088u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088df090u; sub_0890c474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(55)));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] == 0u) { ctx.r[16] = 0x08c90000u; goto L_088df20c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(12);
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(10428));
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[25] = ctx.f[0] * ctx.f[25];
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(10424));
    { ctx.f[26] = g_mem->readf32(ctx.r[17] + uint32_t(-24036)); ctx.r[31] = 0x088df0d8u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088df0e0u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088df0ecu; sub_0890ae24(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(10432));
    ctx.f[24] = ctx.f[26] * ctx.f[24];
    ctx.f[23] = ctx.f[23] * ctx.f[26];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[21];
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[21];
    { ctx.f[23] = ctx.f[24] + ctx.f[23]; ctx.r[31] = 0x088df114u; sub_0890b3b8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(36)); ctx.r[31] = 0x088df124u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088df12cu; sub_0890aee4(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088df138u; sub_0890c0f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10436));
    ctx.f[12] = ctx.f[24];
    ctx.f[20] = ctx.f[22] * ctx.f[20];
    ctx.f[20] = ctx.f[25] + ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088df154u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088df160u; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = ctx.f[23]; ctx.r[31] = 0x088df16cu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[27];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x088df178u; sub_0890c0f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10440));
    ctx.f[12] = ctx.f[24];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[22] = ctx.f[25] + ctx.f[22];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088df194u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[27]; ctx.r[31] = 0x088df1a0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088df1acu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088df1b4u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088df1bcu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088df1c4u; sub_0890ab0c(ctx); }
    ctx.r[4] = 0x80bc0000u;
    { ctx.r[4] = ctx.r[4] | 0x5238u; ctx.r[31] = 0x088df1d0u; sub_0889242c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(10444));
    ctx.f[14] = ctx.f[21];
    ctx.f[13] = ctx.f[25];
    ctx.f[26] = ctx.f[26] * ctx.f[0];
    ctx.f[15] = ctx.f[21];
    ctx.f[16] = ctx.f[21];
    ctx.f[17] = ctx.f[21];
    ctx.f[12] = ctx.f[24] + ctx.f[26];
    ctx.r[5] = 0x21850000u;
    ctx.r[5] = ctx.r[5] | 0x68e4u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088df208u; sub_088d056c(ctx); }
L_088df208:;
    ctx.r[16] = 0x08c90000u;
L_088df20c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(55)));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696)); if (_take) { goto L_088df288; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10440));
    ctx.r[2] = 0x08c90000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.r[4] = 0xa1ed0000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.r[4] = ctx.r[4] | 0x0144u; ctx.r[31] = 0x088df24cu; sub_0889242c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(10448));
    ctx.r[3] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(10452));
    ctx.f[12] = ctx.f[21];
    ctx.r[3] = 0x08c00000u;
    ctx.f[13] = ctx.f[20];
    ctx.f[17] = g_mem->readf32(ctx.r[3] + uint32_t(10432));
    ctx.f[16] = u32_to_f32(0u);
    ctx.r[5] = 0x21850000u;
    ctx.r[5] = ctx.r[5] | 0x68e4u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088df284u; sub_088d056c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
L_088df288:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(55)));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088df300; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10440));
    ctx.r[2] = 0x08c90000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.r[4] = 0xd03d0000u;
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.r[4] = ctx.r[4] | 0x0b4du; ctx.r[31] = 0x088df2c4u; sub_0889242c(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(10448));
    ctx.r[3] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(10452));
    ctx.f[12] = ctx.f[21];
    ctx.r[3] = 0x08c00000u;
    ctx.f[13] = ctx.f[20];
    ctx.f[17] = g_mem->readf32(ctx.r[3] + uint32_t(10432));
    ctx.f[16] = u32_to_f32(0u);
    ctx.r[5] = 0x21850000u;
    ctx.r[5] = ctx.r[5] | 0x68e4u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088df2fcu; sub_088d056c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088df300:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_08924390(ctx); return; }
L_088df338:;
    { /* nop */ ctx.r[31] = 0x088df340u; sub_08924260(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(54)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_088defc8; } }
    { ctx.f[12] = u32_to_f32(0u); goto L_088def84; }
}

void sub_088df354(PspCpuContext& ctx) {
    ctx.r[8] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(-22536));
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(5482), uint8_t(ctx.r[5]));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-25696));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(5484), uint8_t(ctx.r[3]));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-25696)); if (_take) { goto L_088df3a8; } }
    { g_mem->write8(ctx.r[2] + uint32_t(5477), uint8_t(ctx.r[6])); return; }
L_088df3a8:;
    { g_mem->write8(ctx.r[2] + uint32_t(5477), uint8_t(0u)); return; }
}

void sub_088df3b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088df40c; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_088df3f4; } }
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = 0u + 0u;
    ctx.r[16] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0u + 0u; if (_take) { goto L_088df42c; } }
    { /* nop */ goto L_088df41c; }
L_088df3f4:;
    { ctx.r[17] = 0u + uint32_t(1); ctx.r[31] = 0x088df3fcu; sub_08b5509c(ctx); }
    ctx.r[3] = 0x34740000u;
    ctx.r[3] = ctx.r[3] | 0xa6ffu;
    { bool _take = (ctx.r[2] == ctx.r[3]); /* nop */ if (_take) { goto L_088df410; } }
L_088df40c:;
    ctx.r[17] = 0u + 0u;
L_088df410:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088df418u; sub_08b55054(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_088df41c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088df424u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
L_088df42c:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088df354(ctx); return; }
}

void sub_088df448(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5482)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088df480; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5484)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088df484; } }
L_088df480:;
    ctx.r[4] = 0u + 0u;
L_088df484:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(5536))))); return; }
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-22536));
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(5492), ctx.f[12]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->writef32(ctx.r[2] + uint32_t(5496), ctx.f[13]); return; }
}

void sub_088df500(PspCpuContext& ctx) {
    ctx.r[8] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(-22536));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[7] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-25696));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5492));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-25696));
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5496));
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); return; }
}

void sub_088df554(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(268)); ctx.r[31] = 0x088df588u; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_088df7f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(5508));
    ctx.r[16] = 0x08c90000u;
    ctx.r[17] = 0x08c90000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0x08c90000u; if (_take) { goto L_088df674; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(5512));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(5524));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(5492));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(5528));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(5496));
    ctx.f[7] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(148));
    ctx.f[1] = ctx.f[7] / ctx.f[6];
    ctx.f[12] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(272));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(-24020));
    ctx.f[0] = ctx.f[12] / ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(288));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(276));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[4] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(280));
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); if (_take) { goto L_088df65c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10456));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10464));
    ctx.f[2] = ctx.f[2] / ctx.f[6];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] / ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10460));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10468));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
L_088df65c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(5512));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    g_mem->writef32(ctx.r[2] + uint32_t(5496), ctx.f[12]);
    { g_mem->writef32(ctx.r[2] + uint32_t(5492), ctx.f[7]); goto L_088df718; }
L_088df674:;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x088df684u; sub_088df500(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.f[0] = ctx.f[0] / ctx.f[6];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(148));
    ctx.f[1] = ctx.f[1] / ctx.f[5];
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(-24020));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(272));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(288));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(276));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[2] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(280));
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); if (_take) { goto L_088df718; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10456));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10464));
    ctx.f[2] = ctx.f[2] / ctx.f[6];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] / ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10460));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10468));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
L_088df718:;
    ctx.r[16] = ctx.r[29] + uint32_t(80);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088df724u; sub_08919cac(ctx); }
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    { ctx.r[4] = ctx.r[29] + uint32_t(144); ctx.r[31] = 0x088df730u; sub_08919cac(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088df73cu; sub_08919c84(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = 0x00010000u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[6] | 0x18e0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10472));
    { g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]); ctx.r[31] = 0x088df774u; sub_08919f5c(ctx); }
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(148));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(292));
    ctx.fcr31 = (ctx.f[1] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(300)); goto L_088df7bc; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(296));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(300)); goto L_088df7bc; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(300));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[29] + uint32_t(16); if (_take) { goto L_088df7cc; } }
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(300));
L_088df7bc:;
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(296));
    { ctx.r[4] = ctx.r[29] + uint32_t(144); ctx.r[31] = 0x088df7c8u; sub_0891a124(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(16);
L_088df7cc:;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(144); ctx.r[31] = 0x088df7dcu; sub_08919f5c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088df7e8u; sub_08b5659c(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088df7f4u; sub_08b56530(ctx); }
L_088df7f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_088df818(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088df844u; sub_08924260(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088df84cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088df854u; sub_0890aacc(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_088df994; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088df994; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088df994; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(5482)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088df994; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(5477)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[17] << 2; if (_take) { goto L_088df994; } }
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(188));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(180));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(184));
    { ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(5500)); ctx.r[31] = 0x088df8bcu; sub_0890b3b8(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(5485)))));
    ctx.r[4] = ctx.r[17] << 3;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148)); if (_take) { goto L_088df8d8; } }
    ctx.r[2] = ctx.r[4] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(332)); goto L_088df8e0; }
L_088df8d8:;
    ctx.r[2] = ctx.r[4] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(328));
L_088df8e0:;
    { /* nop */ ctx.r[31] = 0x088df8e8u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088df8f0u; sub_0890aee4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(312));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(5496));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(5488));
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[1];
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(10476));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(308));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(5492));
    ctx.f[24] = ctx.f[23] - ctx.f[20];
    ctx.f[13] = ctx.f[22];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088df934u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[24];
    { ctx.f[20] = ctx.f[21] + ctx.f[20]; ctx.r[31] = 0x088df944u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088df950u; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[24];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x088df95cu; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088df968u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088df974u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088df980u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088df98cu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088df994u; sub_0890c474(ctx); }
L_088df994:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088df99cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088df9a4u; sub_0890ab0c(ctx); }
    { /* nop */ ctx.r[31] = 0x088df9acu; sub_08924390(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088dfa00; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(268));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088dfa04; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(5536)))));
    if (ctx.r[2] == 0u) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_088dfa08; }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_088df554(ctx); return; }
L_088dfa00:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088dfa04:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088dfa08:;
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088dfa24(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_088dfa48; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] | 0x0018u;
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(ctx.r[2]));
L_088dfa48:;
    { /* nop */ sub_08b550b4(ctx); return; }
}

void sub_088dfa50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[9] = 0x08c90000u;
    ctx.r[13] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[12] = ctx.r[6] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[11] = ctx.r[5] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
    { bool _take = (ctx.r[2] == ctx.r[13]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_088dfb24; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088dfb24; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    g_mem->write32(ctx.r[3] + uint32_t(376), ctx.r[10]);
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    ctx.r[7] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(168), ctx.r[13]);
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(51), uint8_t(ctx.r[11]));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(60), ctx.r[12]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    { bool _take = (ctx.r[8] == 0u); g_mem->write32(ctx.r[3] + uint32_t(64), ctx.r[2]); if (_take) { goto L_088dfb14; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(-25696));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(376));
    ctx.r[2] = ctx.r[3] >> 1;
    ctx.r[4] = ctx.r[3] & 0x0001u;
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[4] = ctx.r[4] | ctx.r[2]; if (_take) { goto L_088dfaf0; } }
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); goto L_088dfafc; }
L_088dfaf0:;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[12] = ctx.f[12] + ctx.f[12];
L_088dfafc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dfb04u; sub_08b55648(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = ctx.r[16] + 0u;
L_088dfb14:;
    { /* nop */ ctx.r[31] = 0x088dfb1cu; sub_0892af60(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088dfb28; }
L_088dfb24:;
    ctx.r[2] = 0u + 0u;
L_088dfb28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dfb3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088dfb9c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_088dfb78; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_088dfc1c; } }
    { ctx.r[18] = 0u + uint32_t(1); goto L_088dfb90; }
L_088dfb78:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088dfba8; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[4] = 0x08bf0000u; if (_take) { goto L_088dfc1c; } }
    { /* nop */ goto L_088dfbb0; }
L_088dfb90:;
    ctx.r[16] = 0u + uint32_t(1);
    { ctx.r[17] = 0u + uint32_t(1); goto L_088dfbd8; }
L_088dfb9c:;
    ctx.r[18] = 0u + uint32_t(1);
    { ctx.r[17] = 0u + uint32_t(1); goto L_088dfbcc; }
L_088dfba8:;
    { ctx.r[18] = 0u + uint32_t(1); goto L_088dfbc0; }
L_088dfbb0:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088dfbb8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[18] = f32_to_u32(ctx.f[0]);
L_088dfbc0:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088dfbc8u; sub_08b55054(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_088dfbcc:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088dfbd4u; sub_08b55054(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_088dfbd8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(168));
    { g_mem->write32(ctx.r[3] + uint32_t(172), ctx.r[2]); ctx.r[31] = 0x088dfbf0u; sub_08b55084(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[8] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088dfa50(ctx); return; }
L_088dfc1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-6120);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_088dfc38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = 0u + 0u;
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088dfc6c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    { ctx.r[7] = ctx.r[5] + 0u; ctx.r[31] = 0x088dfc6cu; sub_0892af60(ctx); }
L_088dfc6c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(376), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(176), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(64), 0u);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(-22536));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088dfc94u; sub_0891eef4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088dfc9cu; sub_0891f33c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-22536)); ctx.r[31] = 0x088dfca4u; sub_08926cc4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(51), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(60), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dfccc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088dfcf0; } }
    { /* nop */ ctx.r[31] = 0x088dfce8u; sub_08b55084(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_088dfcf4; }
L_088dfcf0:;
    ctx.r[4] = 0u + 0u;
L_088dfcf4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088dfc38(ctx); return; }
}

void sub_088dfd00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(ctx.r[5]); if (_take) { goto L_088dfd80; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(53)));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0x08c90000u; if (_take) { goto L_088dfd80; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[12]))); if (_take) { goto L_088dfd54; } }
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(-22244));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dfd48u; sub_08b55648(ctx); }
    ctx.r[4] = 0xe2100000u;
    { ctx.r[4] = ctx.r[4] | 0x88a0u; goto L_088dfd68; }
L_088dfd54:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(-22244));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088dfd60u; sub_08b55648(ctx); }
    ctx.r[4] = 0x74870000u;
    ctx.r[4] = ctx.r[4] | 0x9a8au;
L_088dfd68:;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088dfd74u; sub_0892c608(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    g_mem->write8(ctx.r[2] + uint32_t(53), uint8_t(ctx.r[17]));
L_088dfd80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dfd94(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->write32(ctx.r[2] + uint32_t(268), ctx.r[4]);
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(248));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c90000u; goto L_088dfe00; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088dfe00; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(252));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c90000u; goto L_088dfe00; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-444);
    ctx.r[2] = ctx.r[2] & 0x0020u;
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_088dfdfc; } }
    { /* nop */ ctx.r[31] = 0x088dfdfcu; sub_0889a254(ctx); }
L_088dfdfc:;
    ctx.r[2] = 0x08c90000u;
L_088dfe00:;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(256));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088dfe3c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[6] = 0x088e0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
    ctx.r[2] = ctx.r[2] & 0x0020u;
    ctx.r[4] = 0u + uint32_t(14);
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_088dfe3c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0889a254(ctx); return; }
L_088dfe3c:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088dfe44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088dfe70u; sub_08b653ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088e003c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[2] = 0x08c90000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(10480));
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(10488));
    ctx.r[2] = 0x08c00000u;
    { ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(10484)); ctx.r[31] = 0x088dfea4u; sub_08924260(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088dfeacu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088dfeb4u; sub_0890aacc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10492));
    ctx.f[21] = ctx.f[24] - ctx.f[21];
    ctx.f[23] = ctx.f[25] - ctx.f[23];
    ctx.f[14] = ctx.f[20];
    ctx.f[15] = ctx.f[20];
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    ctx.f[21] = ctx.f[21] * ctx.f[22];
    ctx.f[23] = ctx.f[23] * ctx.f[22];
    { ctx.f[22] = ctx.f[25] * ctx.f[22]; ctx.r[31] = 0x088dfee4u; sub_0890b3b8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(248));
    ctx.f[24] = ctx.f[24] - ctx.f[21];
    ctx.f[25] = ctx.f[25] - ctx.f[23];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088dfef8u; sub_0890ceb0(ctx); }
    ctx.r[5] = 0u + uint32_t(10240);
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088dff08u; sub_0890baec(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088dff10u; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088dff1cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088dff28u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088dff34u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088dff40u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088dff4cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[25]; ctx.r[31] = 0x088dff58u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088dff64u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[25]; ctx.r[31] = 0x088dff70u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088dff78u; sub_0890c474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(252));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088dff84u; sub_0890ceb0(ctx); }
    ctx.r[5] = 0u + uint32_t(10240);
    ctx.r[6] = 0u + 0u;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088dff94u; sub_0890baec(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088dff9cu; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x088dffa8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088dffb4u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088dffc0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088dffccu; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088dffd8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088dffe4u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088dfff0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x088dfffcu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088e0004u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088e000cu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e0014u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08924390(ctx); return; }
L_088e003c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088e0060(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088e0088u; sub_088da16c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_088e0280; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(168));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088e0284; } }
    { /* nop */ ctx.r[31] = 0x088e00a4u; sub_08924260(ctx); }
    { /* nop */ ctx.r[31] = 0x088e00acu; sub_08b653e4(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(268)); goto L_088e0220; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(256));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(268)); goto L_088e0220; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(268)); goto L_088e0220; }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088e00d8u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e00e0u; sub_0890aacc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10496));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(260));
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x088e00f8u; sub_0890b3b8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(10500));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(264));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(260));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(256));
    ctx.f[23] = ctx.f[1] * ctx.f[4];
    ctx.f[24] = ctx.f[0] * ctx.f[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c00000u; if (_take) { goto L_088e0160; } }
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24044));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24048));
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(10504));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_088e016c; }
L_088e0160:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(10504));
    ctx.f[1] = ctx.f[23] * ctx.f[3];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
L_088e016c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[22] = ctx.f[23] - ctx.f[1];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(256));
    ctx.f[23] = ctx.f[23] + ctx.f[1];
    ctx.f[21] = ctx.f[24] - ctx.f[0];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.f[24] = ctx.f[24] + ctx.f[0]; ctx.r[31] = 0x088e0194u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088e019cu; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(10496));
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088e01b0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x088e01bcu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x088e01c8u; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[21];
    { ctx.f[12] = ctx.f[23]; ctx.r[31] = 0x088e01d4u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x088e01e0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088e01ecu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088e01f8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x088e0204u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088e020cu; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088e0214u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e021cu; sub_0890ab0c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(268));
L_088e0220:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088e0260; } }
    { /* nop */ ctx.r[31] = 0x088e0230u; sub_08b653e4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088e0260; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(260));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10496));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_088e0264; } }
    { /* nop */ ctx.r[31] = 0x088e025cu; sub_088dea38(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088e0260:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_088e0264:;
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08924390(ctx); return; }
L_088e0280:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088e0284:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088e02a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25688));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088e02c8; } }
    { /* nop */ ctx.r[31] = 0x088e02c8u; sub_088dade0(ctx); }
L_088e02c8:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-25688)); ctx.r[31] = 0x088e02d0u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0xb9ff0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x3cbeu;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_088e02ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(324);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088e031cu; sub_088d90b8(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[19] + uint32_t(176), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10508));
    g_mem->write8(ctx.r[19] + uint32_t(50), uint8_t(ctx.r[3]));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[19] + uint32_t(52), uint8_t(ctx.r[3]));
    g_mem->writef32(ctx.r[19] + uint32_t(260), ctx.f[0]);
    g_mem->write32(ctx.r[19] + uint32_t(32), ctx.r[17]);
    g_mem->write8(ctx.r[19] + uint32_t(51), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(268), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(148), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(53), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(49), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(224), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(228), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(381), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(54), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(152), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(164), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(248), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(252), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(256), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(55), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(276), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(300), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(56), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(284), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(288), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(296), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(236), 0u); ctx.r[31] = 0x088e03ecu; sub_088d9098(ctx); }
    ctx.r[4] = ctx.r[19] + uint32_t(5552);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[19] + uint32_t(376), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(348), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(356), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(352), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(360), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(240), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(364), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(368), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(372), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6328), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6332), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6336), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6340), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6344), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6348), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(5476), uint8_t(0u));
    { g_mem->write32(ctx.r[19] + uint32_t(264), 0u); ctx.r[31] = 0x088e0444u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[19] + uint32_t(5616);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x088e0454u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(6324), 0u);
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(6320), 0u);
    ctx.r[4] = 0u + uint32_t(11);
L_088e0468:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(5252), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088e0468; } }
    g_mem->write32(ctx.r[19] + uint32_t(5460), 0u);
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(5472), 0u);
    g_mem->write16(ctx.r[19] + uint32_t(2432), uint16_t(0u));
    g_mem->write16(ctx.r[19] + uint32_t(2434), uint16_t(0u));
    { g_mem->write32(ctx.r[19] + uint32_t(5328), 0u); ctx.r[31] = 0x088e0494u; sub_088e02a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10508));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10512));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[19] + uint32_t(180);
    g_mem->write8(ctx.r[19] + uint32_t(5477), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[19] + uint32_t(5496), ctx.f[1]);
    g_mem->write32(ctx.r[19] + uint32_t(144), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(48), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5548), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5504), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(5480), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5481), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5482), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5536), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5483), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5538), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5484), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5537), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5485), uint8_t(0u));
    g_mem->writef32(ctx.r[19] + uint32_t(5492), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(5500), ctx.f[0]);
    g_mem->write32(ctx.r[19] + uint32_t(5508), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5512), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5516), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5520), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5524), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5528), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5532), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(204), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(216), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(64), 0u);
    g_mem->writef32(ctx.r[19] + uint32_t(180), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088e0560(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(6352);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088e05a4; } }
    { /* nop */ ctx.r[31] = 0x088e0590u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088e05a0u; sub_088e02ec(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(-25696), ctx.r[16]);
L_088e05a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088e05bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(324);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x088e05ecu; sub_088d90b8(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[19] + uint32_t(176), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10516));
    g_mem->write8(ctx.r[19] + uint32_t(50), uint8_t(ctx.r[3]));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[19] + uint32_t(52), uint8_t(ctx.r[3]));
    g_mem->writef32(ctx.r[19] + uint32_t(260), ctx.f[0]);
    g_mem->write32(ctx.r[19] + uint32_t(32), ctx.r[17]);
    g_mem->write8(ctx.r[19] + uint32_t(51), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(268), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(148), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(53), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(49), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(224), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(228), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(381), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(54), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(152), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(164), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(248), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(252), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(256), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(55), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(276), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(300), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(56), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(284), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(288), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(296), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(236), 0u); ctx.r[31] = 0x088e06bcu; sub_088d9098(ctx); }
    ctx.r[4] = ctx.r[19] + uint32_t(5552);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[19] + uint32_t(376), ctx.r[18]);
    g_mem->write32(ctx.r[19] + uint32_t(348), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(356), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(352), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(360), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(240), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(244), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(364), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(368), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(372), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6328), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6332), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6336), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6340), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6344), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(6348), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(5476), uint8_t(0u));
    { g_mem->write32(ctx.r[19] + uint32_t(264), 0u); ctx.r[31] = 0x088e0714u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[19] + uint32_t(5616);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x088e0724u; sub_08b47578(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(6324), 0u);
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(6320), 0u);
    ctx.r[4] = 0u + uint32_t(11);
L_088e0738:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(5252), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_088e0738; } }
    g_mem->write32(ctx.r[19] + uint32_t(5460), 0u);
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(5472), 0u);
    g_mem->write16(ctx.r[19] + uint32_t(2432), uint16_t(0u));
    g_mem->write16(ctx.r[19] + uint32_t(2434), uint16_t(0u));
    { g_mem->write32(ctx.r[19] + uint32_t(5328), 0u); ctx.r[31] = 0x088e0764u; sub_088e02a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10516));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10520));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[19] + uint32_t(180);
    g_mem->write8(ctx.r[19] + uint32_t(5477), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[19] + uint32_t(5496), ctx.f[1]);
    g_mem->write32(ctx.r[19] + uint32_t(144), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(48), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5548), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5504), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(5480), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5481), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5482), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5536), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5483), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5538), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5484), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5537), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(5485), uint8_t(0u));
    g_mem->writef32(ctx.r[19] + uint32_t(5492), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(5500), ctx.f[0]);
    g_mem->write32(ctx.r[19] + uint32_t(5508), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5512), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5516), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5520), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5524), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5528), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(5532), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(204), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(216), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(64), 0u);
    g_mem->writef32(ctx.r[19] + uint32_t(180), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088e0830(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_088e08b4; } }
    { /* nop */ ctx.r[31] = 0x088e0858u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x088e086cu; sub_088df500(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x088e08a0u; sub_0892bbe0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088e08acu; sub_08b55140(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_088e08c0; }
L_088e08b4:;
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x088e08bcu; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_088e08c0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088e08cc(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-5);
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = (ctx.r[4] < uint32_t(5)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); if (_take) { goto L_088e0a74; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(19192);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088e092cu: goto L_088e092c; case 0x088e093cu: goto L_088e093c; case 0x088e0948u: goto L_088e0948; case 0x088e0a24u: goto L_088e0a24; case 0x088e0a80u: goto L_088e0a80; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088e092c:;
    ctx.r[21] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    { ctx.r[20] = 0u + 0u; goto L_088e0a54; }
L_088e093c:;
    ctx.r[21] = 0u + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088e0a38; }
L_088e0948:;
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088e0950u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088e0a28; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088e09c8; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(4); if (_take) { goto L_088e0a28; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088e09a4; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0a1c; } }
    { ctx.r[18] = 0u + uint32_t(2); goto L_088e0a28; }
L_088e09a4:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(5); if (_take) { goto L_088e0a28; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0a1c; } }
    { ctx.r[18] = 0u + uint32_t(6); goto L_088e0a28; }
L_088e09c8:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(-1); if (_take) { goto L_088e0a28; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088e09f8; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0a1c; } }
    { ctx.r[18] = 0u + uint32_t(7); goto L_088e0a28; }
L_088e09f8:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(3); if (_take) { goto L_088e0a28; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0a1c; } }
    { ctx.r[18] = 0u + 0u; goto L_088e0a28; }
L_088e0a1c:;
    { ctx.r[18] = ctx.r[2] | 0x00cfu; goto L_088e0a28; }
L_088e0a24:;
    ctx.r[18] = 0u + 0u;
L_088e0a28:;
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x088e0a30u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[21] = f32_to_u32(ctx.f[0]);
L_088e0a38:;
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088e0a40u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088e0a54; } }
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088e0a50u; sub_08b5509c(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
L_088e0a54:;
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088e0a5cu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_088e0a90; } }
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088e0a6cu; sub_08b5509c(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088e0a90; }
L_088e0a74:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-6064); ctx.r[31] = 0x088e0a80u; sub_08929e1c(ctx); }
L_088e0a80:;
    ctx.r[21] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
L_088e0a90:;
    ctx.r[16] = 0x08c90000u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e0a9cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0ab0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0ac0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[21] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0ad0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(104);
    { ctx.f[20] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0ae0u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e0b0cu; sub_088f98c8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e0b1cu; sub_088da9c8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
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
}

void sub_088e0b5c(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-5);
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = (ctx.r[4] < uint32_t(5)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); if (_take) { goto L_088e0d04; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(19212);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x088e0bbcu: goto L_088e0bbc; case 0x088e0bccu: goto L_088e0bcc; case 0x088e0bd8u: goto L_088e0bd8; case 0x088e0cb4u: goto L_088e0cb4; case 0x088e0d10u: goto L_088e0d10; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_088e0bbc:;
    ctx.r[21] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    { ctx.r[20] = 0u + 0u; goto L_088e0ce4; }
L_088e0bcc:;
    ctx.r[21] = 0u + 0u;
    { ctx.r[18] = 0u + 0u; goto L_088e0cc8; }
L_088e0bd8:;
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088e0be0u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088e0cb8; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088e0c58; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(4); if (_take) { goto L_088e0cb8; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088e0c34; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0cac; } }
    { ctx.r[18] = 0u + uint32_t(2); goto L_088e0cb8; }
L_088e0c34:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(5); if (_take) { goto L_088e0cb8; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0cac; } }
    { ctx.r[18] = 0u + uint32_t(6); goto L_088e0cb8; }
L_088e0c58:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(-1); if (_take) { goto L_088e0cb8; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088e0c88; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0cac; } }
    { ctx.r[18] = 0u + uint32_t(7); goto L_088e0cb8; }
L_088e0c88:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(3); if (_take) { goto L_088e0cb8; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e0cac; } }
    { ctx.r[18] = 0u + 0u; goto L_088e0cb8; }
L_088e0cac:;
    { ctx.r[18] = ctx.r[2] | 0x00cfu; goto L_088e0cb8; }
L_088e0cb4:;
    ctx.r[18] = 0u + 0u;
L_088e0cb8:;
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x088e0cc0u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[21] = f32_to_u32(ctx.f[0]);
L_088e0cc8:;
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088e0cd0u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_088e0ce4; } }
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088e0ce0u; sub_08b5509c(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
L_088e0ce4:;
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088e0cecu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_088e0d20; } }
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088e0cfcu; sub_08b5509c(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088e0d20; }
L_088e0d04:;
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-6064); ctx.r[31] = 0x088e0d10u; sub_08929e1c(ctx); }
L_088e0d10:;
    ctx.r[21] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
L_088e0d20:;
    ctx.r[16] = 0x08c90000u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e0d2cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0d40u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0d50u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[21] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0d60u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(104);
    { ctx.f[20] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0d70u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e0d9cu; sub_088f98c8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e0dacu; sub_088da8bc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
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
}

void sub_088e0dec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); if (_take) { goto L_088e0e4c; } }
    { ctx.r[4] = 0u + uint32_t(15); ctx.r[31] = 0x088e0e48u; sub_08b55084(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_088e0e4c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e0e54u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x088e0e60u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x088e0e6cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x088e0e78u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]); ctx.r[31] = 0x088e0e84u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]); ctx.r[31] = 0x088e0e90u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    { ctx.f[28] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0ea0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0eb0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0ec0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e0ed0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x088e0edcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e0ee8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(13);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e0ef4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(14);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e0f00u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[22]); ctx.f[22] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(304); ctx.r[31] = 0x088e0f10u; sub_08920a10(ctx); }
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    ctx.f[12] = ctx.f[28];
    ctx.f[13] = ctx.f[27];
    ctx.f[14] = ctx.f[26];
    ctx.f[15] = ctx.f[25];
    ctx.f[16] = ctx.f[24];
    ctx.f[17] = ctx.f[23];
    ctx.f[18] = ctx.f[21];
    ctx.r[10] = f32_to_u32(ctx.f[22]);
    ctx.r[11] = f32_to_u32(ctx.f[20]);
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0x088e0000u;
    ctx.r[6] = ctx.r[29] + uint32_t(20);
    ctx.r[7] = ctx.r[29] + uint32_t(24);
    ctx.r[8] = ctx.r[29] + uint32_t(28);
    ctx.r[9] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = ctx.r[2] + uint32_t(-22448);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088e0f68u; sub_088ee8f8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e0f78u; sub_088da82c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088e0f84u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_088e0fc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]); if (_take) { goto L_088e10f0; } }
    { ctx.r[4] = 0u + uint32_t(15); ctx.r[31] = 0x088e101cu; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088e10f4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088e1094; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(4); if (_take) { goto L_088e10f4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088e1070; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e10e8; } }
    { ctx.r[18] = 0u + uint32_t(2); goto L_088e10f4; }
L_088e1070:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(5); if (_take) { goto L_088e10f4; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e10e8; } }
    { ctx.r[18] = 0u + uint32_t(6); goto L_088e10f4; }
L_088e1094:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(-1); if (_take) { goto L_088e10f4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088e10c4; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e10e8; } }
    { ctx.r[18] = 0u + uint32_t(7); goto L_088e10f4; }
L_088e10c4:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(3); if (_take) { goto L_088e10f4; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e10e8; } }
    { ctx.r[18] = 0u + 0u; goto L_088e10f4; }
L_088e10e8:;
    { ctx.r[18] = ctx.r[2] | 0x00cfu; goto L_088e10f4; }
L_088e10f0:;
    ctx.r[18] = 0u + 0u;
L_088e10f4:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e10fcu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x088e1108u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x088e1114u; sub_08b5509c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_088e1144; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[18] != ctx.r[2]); /* nop */ if (_take) { goto L_088e1144; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088e113cu; sub_08b550b4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_088e1274; }
L_088e1144:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e114cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[29] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1160u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[28] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1170u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1180u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1190u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[25] = ctx.f[0]; ctx.r[31] = 0x088e119cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(10);
    { int32_t t = int32_t(ctx.f[25]); ctx.f[25] = u32_to_f32(uint32_t(t)); }
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e11b0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e11c0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.f[21] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e11d0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(13);
    { ctx.f[20] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e11e0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(14);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x088e11ecu; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(136);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e11f8u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[29];
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[28];
    ctx.f[14] = ctx.f[27];
    ctx.f[15] = ctx.f[26];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10524));
    ctx.r[6] = f32_to_u32(ctx.f[25]);
    ctx.r[10] = 0x088e0000u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[16] + 0u;
    ctx.r[10] = ctx.r[10] + uint32_t(-22448);
    ctx.r[11] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[7] = ctx.r[29] + uint32_t(20);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[24]); ctx.r[31] = 0x088e1254u; sub_088ea930(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088e1264u; sub_088da82c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088e1270u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
L_088e1274:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088e12b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x088e12f8u; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[18] = 0u + 0u; if (_take) { goto L_088e13fc; } }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088e1310u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088e13fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088e1388; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(4); if (_take) { goto L_088e13fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088e1364; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e13e4; }
    { ctx.r[18] = 0u + uint32_t(2); goto L_088e13ec; }
L_088e1364:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(5); if (_take) { goto L_088e13fc; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e13e4; }
    { ctx.r[18] = 0u + uint32_t(6); goto L_088e13f4; }
L_088e1388:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(-1); if (_take) { goto L_088e13fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088e13b8; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e13e4; }
    { ctx.r[18] = 0u + uint32_t(7); goto L_088e13dc; }
L_088e13b8:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(3); if (_take) { goto L_088e13fc; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e13e4; } }
    { ctx.r[18] = 0u + 0u; goto L_088e13fc; }
L_088e13dc:;
    { ctx.r[2] = 0x08c90000u; goto L_088e1400; }
L_088e13e4:;
    { ctx.r[18] = ctx.r[2] | 0x00cfu; goto L_088e13fc; }
L_088e13ec:;
    { ctx.r[2] = 0x08c90000u; goto L_088e1400; }
L_088e13f4:;
    { ctx.r[2] = 0x08c90000u; goto L_088e1400; }
L_088e13fc:;
    ctx.r[2] = 0x08c90000u;
L_088e1400:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0x08c90000u; if (_take) { goto L_088e1428; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[18] != ctx.r[2]); /* nop */ if (_take) { goto L_088e1428; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e1420u; sub_08b550b4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_088e14f4; }
L_088e1428:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e1430u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1444u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1454u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1464u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1474u; sub_08b5506c(ctx); }
    ctx.f[21] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x088e1480u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088e1490u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(96);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e149cu; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    ctx.f[14] = ctx.f[23];
    ctx.f[15] = ctx.f[22];
    ctx.f[16] = ctx.f[20];
    ctx.r[6] = f32_to_u32(ctx.f[21]);
    ctx.r[8] = 0x088e0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-22448);
    ctx.r[9] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e14d4u; sub_088f2544(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e14e4u; sub_088da82c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e14f0u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_088e14f4:;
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

void sub_088e1524(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = 0x08c90000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(376));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-22536));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] | 0x0018u;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5328));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_088e15c4; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(5296)); ctx.r[31] = 0x088e1594u; sub_08894f1c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088e15a0u; sub_08b5566c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x088e15acu; sub_08b55648(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088e15bcu; sub_0892b370(ctx); }
    { ctx.f[4] = u32_to_f32(0u); goto L_088e15dc; }
L_088e15c4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(140));
    { bool _take = (ctx.r[2] != 0u); ctx.f[4] = u32_to_f32(0u); if (_take) { goto L_088e15dc; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088e15d8u; sub_088dfc38(ctx); }
    ctx.f[4] = u32_to_f32(0u);
L_088e15dc:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
L_088e15e8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5552));
    if (ctx.r[2] == 0u) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_088e1658; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(5552));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[3];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[2]; if (_take) { goto L_088e1640; } }
    ctx.fcr31 = (ctx.f[3] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[3]; goto L_088e1638; }
L_088e1638:;
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); goto L_088e1654; }
L_088e1640:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[2]; goto L_088e1650; }
L_088e1650:;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
L_088e1654:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_088e1658:;
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_088e15e8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088e167c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244)); ctx.r[31] = 0x088e16a0u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088e16acu; sub_08b5566c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892af60(ctx); return; }
}

void sub_088e16d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(48)));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_088e1728; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_088e1718; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_088e1740; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088e1820; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196)); goto L_088e17a8; }
L_088e1718:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e1720u; sub_088d3b14(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); goto L_088e1798; }
L_088e1728:;
    { /* nop */ ctx.r[31] = 0x088e1730u; sub_088d32fc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); if (_take) { goto L_088e181c; } }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(48))); goto L_088e179c; }
L_088e1740:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088e1748u; sub_0892a2fc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[16] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[16]));
    g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(192)); ctx.r[31] = 0x088e1768u; sub_08929b40(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(208)); ctx.r[31] = 0x088e1778u; sub_0892c198(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[16]));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(192)); ctx.r[31] = 0x088e1794u; sub_08929b40(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
L_088e1798:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(48)));
L_088e179c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(48), uint8_t(ctx.r[2])); goto L_088e181c; }
L_088e17a8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); if (_take) { goto L_088e17e8; } }
    { /* nop */ ctx.r[31] = 0x088e17b8u; sub_088d3398(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088e17c4u; sub_08b55624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(196));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088e17dcu; sub_0892af60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(196), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
L_088e17e8:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(208));
    if (ctx.r[4] == 0u) { ctx.r[4] = 0x08bd0000u; goto L_088e1808; }
    { /* nop */ ctx.r[31] = 0x088e17fcu; sub_0892102c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(208), 0u);
    ctx.r[4] = 0x08bd0000u;
L_088e1808:;
    { ctx.r[4] = ctx.r[4] + uint32_t(19140); ctx.r[31] = 0x088e1810u; sub_088d37b4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    g_mem->write32(ctx.r[3] + uint32_t(168), ctx.r[2]);
L_088e181c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_088e1820:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088e1830(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[20] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(2432)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_088e1928; } }
    { ctx.r[2] = ctx.r[20] + 0u; goto L_088e1938; }
L_088e186c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(384));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088e1888u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25696)); if (_take) { goto L_088e1898; } }
    { ctx.r[20] = 0u + 0u; goto L_088e1924; }
L_088e1898:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(140));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088e18b0; } }
    { /* nop */ ctx.r[31] = 0x088e18b0u; sub_088e167c(ctx); }
L_088e18b0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(2434)))));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(2434), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[3] + uint32_t(1408), ctx.r[16]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(50)))));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(5252));
    ctx.r[2] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(2436), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(5252), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2432)));
    ctx.r[5] = ctx.r[19] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(384));
    g_mem->write16(ctx.r[4] + uint32_t(2432), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[5] + uint32_t(384), ctx.r[2]);
L_088e1924:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
L_088e1928:;
    ctx.r[18] = 0x08c90000u;
    { bool _take = (int32_t(ctx.r[17]) >= 0); ctx.r[19] = ctx.r[17] << 2; if (_take) { goto L_088e186c; } }
    ctx.r[2] = ctx.r[20] + 0u;
L_088e1938:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088e1958(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[5] + uint32_t(50)))));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[8] = ctx.r[2] + ctx.r[6];
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(5252));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[6] = ctx.r[5] + uint32_t(1);
    ctx.r[5] = (ctx.r[5] < uint32_t(64)) ? 1u : 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088e19a0; } }
    g_mem->write32(ctx.r[8] + uint32_t(5252), ctx.r[6]);
    { g_mem->write32(ctx.r[3] + uint32_t(2436), ctx.r[7]); sub_0892b610(ctx); return; }
L_088e19a0:;
    { /* nop */ return; }
}

void sub_088e19a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); if (_take) { goto L_088e19f8; } }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088e19f4u; sub_08b55054(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
L_088e19f8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e1a00u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x088e1a0cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1a18u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1a24u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e1a30u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e1a3cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e1a48u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[24]); ctx.f[24] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088e1a58u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(312);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1a64u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[21];
    ctx.f[15] = ctx.f[20];
    ctx.r[5] = f32_to_u32(ctx.f[24]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[9] = ctx.r[21] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1a94u; sub_088f5c00(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e1aa4u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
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
}

void sub_088e1ae4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088e1b28u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088e1b34u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088e1b40u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088e1b4cu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1b60u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1b70u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1b80u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1b90u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e1b9cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e1ba8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e1bb4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088e1bc0u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(84);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1bccu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(10528));
    { int32_t t = int32_t(ctx.f[22]); ctx.f[22] = u32_to_f32(uint32_t(t)); }
    ctx.f[12] = ctx.f[27];
    ctx.f[17] = ctx.f[21] * ctx.f[16];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23] * ctx.f[16];
    ctx.f[18] = ctx.f[20];
    ctx.r[8] = f32_to_u32(ctx.f[22]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = ctx.r[29] + uint32_t(8);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x088e1c14u; sub_088faed0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e1c24u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088e1c30u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088e1c68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088e1cacu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088e1d94; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e1cbcu; sub_08b5509c(ctx); }
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1cccu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1ce0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1cf0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1d00u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1d10u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1d20u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1d30u; sub_08b5506c(ctx); }
    ctx.f[21] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088e1d3cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x088e1d4cu; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(144);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1d58u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[20];
    ctx.r[6] = f32_to_u32(ctx.f[21]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1d8cu; sub_088fa188(ctx); }
    { ctx.r[2] = 0x08c90000u; goto L_088e1e90; }
L_088e1d94:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e1d9cu; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_088e1e8c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[5] = 0xab600000u;
    ctx.r[5] = ctx.r[5] | 0x3d96u;
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x088e1dbcu; sub_0892b994(ctx); }
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1dccu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1de0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1df0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1e00u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1e10u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1e20u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1e30u; sub_08b5506c(ctx); }
    ctx.f[21] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088e1e3cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x088e1e4cu; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(144);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1e58u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[20];
    ctx.r[6] = f32_to_u32(ctx.f[21]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1e8cu; sub_088f9fac(ctx); }
L_088e1e8c:;
    ctx.r[2] = 0x08c90000u;
L_088e1e90:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088e1e9cu; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_08b55140(ctx); return; }
}

void sub_088e1ee0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); ctx.r[31] = 0x088e1f38u; sub_08b564cc(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[3] = (int32_t(ctx.r[16]) < 14) ? 1u : 0u;
    ctx.r[2] = 0x21850000u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[22] = ctx.r[2] | 0x68e4u; if (_take) { goto L_088e1f58; } }
    { ctx.r[4] = 0u + uint32_t(13); ctx.r[31] = 0x088e1f54u; sub_08b5509c(ctx); }
    ctx.r[22] = ctx.r[2] + 0u;
L_088e1f58:;
    ctx.r[19] = ctx.r[16] + uint32_t(-14);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    { ctx.r[16] = 0u + 0u; goto L_088e1f74; }
L_088e1f68:;
    { /* nop */ ctx.r[31] = 0x088e1f70u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(-4), ctx.f[0]);
L_088e1f74:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(14);
    ctx.r[3] = (ctx.r[16] < uint32_t(5)) ? 1u : 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088e1f94; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088e1f68; } }
L_088e1f94:;
    ctx.r[16] = 0x08c90000u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e1fa0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[28] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1fb0u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1fc4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[26] = ctx.f[0]; ctx.r[31] = 0x088e1fd0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { int32_t t = int32_t(ctx.f[26]); ctx.f[26] = u32_to_f32(uint32_t(t)); }
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e1fe4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x088e1ff0u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e1ffcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e2008u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e2014u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e2020u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088e202cu; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(372);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2038u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[28];
    ctx.f[13] = ctx.f[27];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    ctx.r[5] = f32_to_u32(ctx.f[26]);
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[22] + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[11] = ctx.r[19] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[2] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088e2088u; sub_088f01b0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e2098u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088e20a4u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_088e20f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + uint32_t(-15);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]); goto L_088e215c; }
L_088e2150:;
    { /* nop */ ctx.r[31] = 0x088e2158u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(-4), ctx.f[0]);
L_088e215c:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[22])) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(15);
    ctx.r[3] = (ctx.r[16] < uint32_t(5)) ? 1u : 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088e217c; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088e2150; } }
L_088e217c:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088e2184u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088e21a4; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088e2194u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088e219cu; sub_0889242c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); goto L_088e21b0; }
L_088e21a4:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088e21acu; sub_08b564cc(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
L_088e21b0:;
    ctx.r[16] = 0x08c90000u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088e21bcu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[17] = 0u + uint32_t(1);
    { ctx.f[28] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e21d0u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e21e4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { { int32_t t = int32_t(ctx.f[0]); ctx.f[27] = u32_to_f32(uint32_t(t)); } ctx.r[31] = 0x088e21f0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2200u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x088e220cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2218u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2224u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e2230u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e223cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e2248u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(13);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088e2254u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(14);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2260u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u; if (_take) { goto L_088e232c; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088e22d4; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(4); if (_take) { goto L_088e232c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088e22b0; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e2328; } }
    { ctx.r[17] = 0u + uint32_t(2); goto L_088e232c; }
L_088e22b0:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(5); if (_take) { goto L_088e232c; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e2328; } }
    { ctx.r[17] = 0u + uint32_t(6); goto L_088e232c; }
L_088e22d4:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(-1); if (_take) { goto L_088e232c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088e2304; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e2328; } }
    { ctx.r[17] = 0u + uint32_t(7); goto L_088e232c; }
L_088e2304:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(3); if (_take) { goto L_088e232c; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e2328; } }
    { ctx.r[17] = 0u + 0u; goto L_088e232c; }
L_088e2328:;
    ctx.r[17] = ctx.r[2] | 0x00cfu;
L_088e232c:;
    { ctx.r[4] = 0u + uint32_t(372); ctx.r[31] = 0x088e2334u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[28];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    ctx.r[5] = f32_to_u32(ctx.f[27]);
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    ctx.r[9] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[17] + 0u;
    ctx.r[11] = ctx.r[22] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088e2384u; sub_088f01b0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e2394u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x088e23a0u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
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

void sub_088e23f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + uint32_t(-14);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); goto L_088e2458; }
L_088e244c:;
    { /* nop */ ctx.r[31] = 0x088e2454u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(-4), ctx.f[0]);
L_088e2458:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[21])) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + uint32_t(14);
    ctx.r[3] = (ctx.r[16] < uint32_t(5)) ? 1u : 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_088e2478; } }
    { bool _take = (ctx.r[3] != 0u); /* nop */ if (_take) { goto L_088e244c; } }
L_088e2478:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088e2480u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088e24a0; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088e2490u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2498u; sub_0889242c(ctx); }
    { ctx.r[16] = 0x08c90000u; goto L_088e24ac; }
L_088e24a0:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088e24a8u; sub_08b564cc(ctx); }
    ctx.r[16] = 0x08c90000u;
L_088e24ac:;
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x088e24b8u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[28] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e24c8u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e24dcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[26] = ctx.f[0]; ctx.r[31] = 0x088e24e8u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { int32_t t = int32_t(ctx.f[26]); ctx.f[26] = u32_to_f32(uint32_t(t)); }
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e24fcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x088e2508u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2514u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2520u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e252cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e2538u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e2544u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(13); ctx.r[31] = 0x088e2550u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(372);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e255cu; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[28];
    ctx.f[13] = ctx.f[27];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    ctx.r[5] = f32_to_u32(ctx.f[26]);
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[11] = ctx.r[21] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[2] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088e25acu; sub_088f01b0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e25bcu; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x088e25c8u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_088e2614(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088e265cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088e2668u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088e2674u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2684u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2694u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e26a4u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e26b4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e26c0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e26ccu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e26d8u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[23]); ctx.f[23] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(11); ctx.r[31] = 0x088e26e8u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(68);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e26f4u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[22];
    ctx.f[17] = ctx.f[21];
    ctx.f[18] = ctx.f[20];
    ctx.r[6] = f32_to_u32(ctx.f[23]);
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e272cu; sub_088efae8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e273cu; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088e2748u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088e2780(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x088e27c4u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x088e27d0u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x088e27dcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e27ecu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e27fcu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e280cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e281cu; sub_08b5506c(ctx); }
    ctx.f[21] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088e2828u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2834u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x088e2844u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(64);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2850u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    ctx.f[14] = ctx.f[23];
    ctx.f[15] = ctx.f[22];
    ctx.f[16] = ctx.f[20];
    ctx.r[6] = f32_to_u32(ctx.f[21]);
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2884u; sub_088ebb10(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e2894u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e28a0u; sub_08b55140(ctx); }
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

void sub_088e28d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]); ctx.r[31] = 0x088e291cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x088e2928u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x088e2934u; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(14);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[18] = 0u + 0u; if (_take) { goto L_088e2a38; } }
    { ctx.r[4] = 0u + uint32_t(13); ctx.r[31] = 0x088e294cu; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088e2a38; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088e29c4; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(4); if (_take) { goto L_088e2a38; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088e29a0; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e2a20; }
    { ctx.r[18] = 0u + uint32_t(2); goto L_088e2a28; }
L_088e29a0:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(5); if (_take) { goto L_088e2a38; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e2a20; }
    { ctx.r[18] = 0u + uint32_t(6); goto L_088e2a30; }
L_088e29c4:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(-1); if (_take) { goto L_088e2a38; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088e29f4; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e2a20; }
    { ctx.r[18] = 0u + uint32_t(7); goto L_088e2a18; }
L_088e29f4:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(3); if (_take) { goto L_088e2a38; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e2a20; } }
    { ctx.r[18] = 0u + 0u; goto L_088e2a38; }
L_088e2a18:;
    { ctx.r[2] = 0x08c90000u; goto L_088e2a3c; }
L_088e2a20:;
    { ctx.r[18] = ctx.r[2] | 0x00cfu; goto L_088e2a38; }
L_088e2a28:;
    { ctx.r[2] = 0x08c90000u; goto L_088e2a3c; }
L_088e2a30:;
    { ctx.r[2] = 0x08c90000u; goto L_088e2a3c; }
L_088e2a38:;
    ctx.r[2] = 0x08c90000u;
L_088e2a3c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_088e2a60; } }
    { bool _take = (ctx.r[18] != ctx.r[2]); /* nop */ if (_take) { goto L_088e2a60; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e2a58u; sub_08b550b4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48)); goto L_088e2b5c; }
L_088e2a60:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088e2a68u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[17] = 0x08c90000u;
    { ctx.f[27] = ctx.f[0]; ctx.r[31] = 0x088e2a78u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[26] = ctx.f[0]; ctx.r[31] = 0x088e2a84u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2a98u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(8);
    { int32_t t = int32_t(ctx.f[26]); ctx.f[26] = u32_to_f32(uint32_t(t)); }
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2aacu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2abcu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2accu; sub_08b5506c(ctx); }
    ctx.f[21] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(11); ctx.r[31] = 0x088e2ad8u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088e2ae8u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(124);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2af4u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[25];
    ctx.f[14] = ctx.f[24];
    ctx.f[15] = ctx.f[23];
    ctx.f[16] = ctx.f[22];
    ctx.f[17] = ctx.f[20];
    ctx.r[7] = f32_to_u32(ctx.f[26]);
    ctx.r[10] = f32_to_u32(ctx.f[21]);
    ctx.r[8] = 0x088e0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-22448);
    ctx.r[11] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(20);
    ctx.r[9] = ctx.r[29] + uint32_t(24);
    ctx.r[16] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x088e2b3cu; sub_088fb78c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e2b4cu; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e2b58u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
L_088e2b5c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088e2b94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]); ctx.r[31] = 0x088e2bdcu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x088e2be8u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2bf0u; sub_0889242c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2bfcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[26] = ctx.f[0]; ctx.r[31] = 0x088e2c08u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(4);
    { int32_t t = int32_t(ctx.f[26]); ctx.f[26] = u32_to_f32(uint32_t(t)); }
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2c1cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2c2cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2c3cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2c4cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[21] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2c5cu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[20] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2c6cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(128);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2c78u; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10532));
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    ctx.f[14] = ctx.f[23];
    ctx.f[15] = ctx.f[22];
    ctx.f[16] = ctx.f[21];
    ctx.f[17] = ctx.f[20];
    ctx.f[18] = ctx.f[0];
    ctx.f[19] = ctx.f[0];
    ctx.r[5] = f32_to_u32(ctx.f[26]);
    ctx.r[9] = 0x21850000u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[9] = ctx.r[9] | 0x68e4u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[10] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x088e2cd0u; sub_088ec1c8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088e2ce0u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e2cecu; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_088e2d24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]); ctx.r[31] = 0x088e2d84u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x088e2d90u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2d98u; sub_0889242c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2da4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[30] = ctx.f[0]; ctx.r[31] = 0x088e2db0u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(4);
    { int32_t t = int32_t(ctx.f[30]); ctx.f[30] = u32_to_f32(uint32_t(t)); }
    { ctx.f[29] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2dc4u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[28] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2dd4u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2de4u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2df4u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2e04u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2e14u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2e20u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2e2cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(13);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e2e38u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(14); ctx.r[31] = 0x088e2e44u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(15);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e2e50u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(16);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e2e5cu; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(128);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2e68u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[29];
    ctx.f[13] = ctx.f[28];
    ctx.f[14] = ctx.f[27];
    ctx.f[15] = ctx.f[26];
    ctx.f[16] = ctx.f[25];
    ctx.f[17] = ctx.f[24];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    ctx.r[5] = f32_to_u32(ctx.f[30]);
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[23]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[22]); ctx.r[31] = 0x088e2eb4u; sub_088ec1c8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e2ec4u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088e2ed0u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088e2f20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]); ctx.r[31] = 0x088e2f7cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x088e2f88u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2f90u; sub_0889242c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088e2f9cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[30] = ctx.f[0]; ctx.r[31] = 0x088e2fa8u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(4);
    { int32_t t = int32_t(ctx.f[30]); ctx.f[30] = u32_to_f32(uint32_t(t)); }
    { ctx.f[29] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2fbcu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[28] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2fccu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[27] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2fdcu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[26] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2fecu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e2ffcu; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e300cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x088e3018u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088e3024u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(13); ctx.r[31] = 0x088e3030u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(14);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x088e303cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(15);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088e3048u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(128);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e3054u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[29];
    ctx.f[13] = ctx.f[28];
    ctx.f[14] = ctx.f[27];
    ctx.f[15] = ctx.f[26];
    ctx.f[16] = ctx.f[25];
    ctx.f[17] = ctx.f[24];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    ctx.r[5] = f32_to_u32(ctx.f[30]);
    ctx.r[9] = 0x21850000u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[10] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[9] = ctx.r[9] | 0x68e4u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[23]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[22]); ctx.r[31] = 0x088e30a4u; sub_088ec1c8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e30b4u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x088e30c0u; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_088e310c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x088e314cu; sub_08b5509c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[18] = 0u + 0u; if (_take) { goto L_088e3250; } }
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x088e3164u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x1ed90000u;
    ctx.r[2] = ctx.r[2] | 0x1fcau;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_088e3250; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x5ecd0000u; if (_take) { goto L_088e31dc; } }
    ctx.r[2] = 0xb4ca0000u;
    ctx.r[2] = ctx.r[2] | 0x7514u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(4); if (_take) { goto L_088e3250; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x01c40000u; if (_take) { goto L_088e31b8; } }
    ctx.r[2] = 0x895f0000u;
    ctx.r[2] = ctx.r[2] | 0x72a4u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e3238; }
    { ctx.r[18] = 0u + uint32_t(2); goto L_088e3240; }
L_088e31b8:;
    ctx.r[2] = ctx.r[2] | 0xc177u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(5); if (_take) { goto L_088e3250; } }
    ctx.r[2] = 0x01f40000u;
    ctx.r[2] = ctx.r[2] | 0xff03u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e3238; }
    { ctx.r[18] = 0u + uint32_t(6); goto L_088e3248; }
L_088e31dc:;
    ctx.r[2] = ctx.r[2] | 0x97dfu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(-1); if (_take) { goto L_088e3250; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x7a670000u; if (_take) { goto L_088e320c; } }
    ctx.r[2] = 0x33310000u;
    ctx.r[2] = ctx.r[2] | 0x85deu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0x7f900000u; goto L_088e3238; }
    { ctx.r[18] = 0u + uint32_t(7); goto L_088e3230; }
L_088e320c:;
    ctx.r[2] = ctx.r[2] | 0xe768u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = 0u + uint32_t(3); if (_take) { goto L_088e3250; } }
    ctx.r[2] = 0x7f900000u;
    ctx.r[2] = ctx.r[2] | 0x00cfu;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x7f900000u; if (_take) { goto L_088e3238; } }
    { ctx.r[18] = 0u + 0u; goto L_088e3250; }
L_088e3230:;
    { ctx.r[2] = 0x08c90000u; goto L_088e3254; }
L_088e3238:;
    { ctx.r[18] = ctx.r[2] | 0x00cfu; goto L_088e3250; }
L_088e3240:;
    { ctx.r[2] = 0x08c90000u; goto L_088e3254; }
L_088e3248:;
    { ctx.r[2] = 0x08c90000u; goto L_088e3254; }
L_088e3250:;
    ctx.r[2] = 0x08c90000u;
L_088e3254:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0x08c90000u; if (_take) { goto L_088e327c; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[18] != ctx.r[2]); /* nop */ if (_take) { goto L_088e327c; } }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e3274u; sub_08b550b4(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_088e3340; }
L_088e327c:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e3284u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.f[25] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e3298u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[24] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e32a8u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24040));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[23] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e32b8u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[22] = ctx.f[0] * ctx.f[1]; ctx.r[31] = 0x088e32c8u; sub_08b5506c(ctx); }
    ctx.f[21] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x088e32d4u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x088e32e4u; sub_08b55054(ctx); }
    ctx.r[4] = 0u + uint32_t(76);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088e32f0u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[25];
    ctx.f[13] = ctx.f[24];
    ctx.f[14] = ctx.f[23];
    ctx.f[15] = ctx.f[22];
    ctx.f[16] = ctx.f[20];
    ctx.r[6] = f32_to_u32(ctx.f[21]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088e3320u; sub_088f0f40(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088e3330u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088e333cu; sub_08b55140(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_088e3340:;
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

void sub_088e3370(PspCpuContext& ctx) {
    ctx.r[6] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(50)))));
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[6] << 8;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(5252));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(2436);
    { ctx.r[7] = 0u + 0u; goto L_088e3400; }
L_088e33a0:;
    { bool _take = (ctx.r[8] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_088e33fc; } }
    ctx.r[4] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[4] + ctx.r[5];
    ctx.r[2] = ctx.r[9] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(5252), ctx.r[2]);
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[3] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(5252));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2436));
    g_mem->write32(ctx.r[3] + uint32_t(2436), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[8] + 0u; g_hle->dispatchCall(ctx, _tgt); return; }
L_088e33fc:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_088e3400:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[9])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_088e33a0; }
    { /* nop */ return; }
}

void sub_088e3414(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[11] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[12] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[13] = ctx.r[7] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[9] + 0u; if (_take) { goto L_088e3450; } }
    { /* nop */ sub_088dc0e0(ctx); return; }
L_088e3450:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[11]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[12]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[13]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->write32(ctx.r[2] + uint32_t(16), ctx.r[14]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[9]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]); return; }
}

void sub_088e34d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088e3538; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088e353c; } }
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(16)); ctx.r[31] = 0x088e352cu; sub_088dc0e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_088e3538:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088e353c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088e3548(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(296));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088e3754; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088e3574u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(10536));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(288), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(296), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(300), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(272), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(280), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    g_mem->write32(ctx.r[2] + uint32_t(276), 0u);
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_088e3610; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e35c8u; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); if (_take) { goto L_088e35f8; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e35d8u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(300), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(300));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
L_088e35f8:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e3600u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088e3638; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088e3758; }
L_088e3610:;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_088e364c; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e3624u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(300), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(300)); ctx.r[31] = 0x088e3634u; sub_089295e4(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
L_088e3638:;
    { /* nop */ ctx.r[31] = 0x088e3640u; sub_08b5506c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { g_mem->writef32(ctx.r[2] + uint32_t(292), ctx.f[0]); goto L_088e3754; }
L_088e364c:;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_088e3678; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e3660u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(272), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088e3670u; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); goto L_088e36c8; }
L_088e3678:;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[16]) < 7) ? 1u : 0u; if (_take) { goto L_088e3734; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e3688u; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); if (_take) { goto L_088e36dc; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e3698u; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(300), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(300)); ctx.r[31] = 0x088e36a8u; sub_089295e4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088e36b4u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(272), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088e36c4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
L_088e36c8:;
    g_mem->writef32(ctx.r[16] + uint32_t(280), ctx.f[0]);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088e36d4u; sub_08b5506c(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(276), ctx.f[0]); goto L_088e3754; }
L_088e36dc:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e36e4u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088e3758; } }
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088e36f4u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088e3758; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696));
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088e3708u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(272), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088e3718u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->writef32(ctx.r[16] + uint32_t(280), ctx.f[0]);
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(-25696)); ctx.r[31] = 0x088e3728u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { g_mem->writef32(ctx.r[16] + uint32_t(276), ctx.f[0]); goto L_088e3638; }
L_088e3734:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088e3758; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-6004);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_088e3754:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088e3758:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088e3768(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088e3794u; sub_088da16c(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[23] = 0u + uint32_t(1); goto L_088e37bc; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = 0u + 0u; if (_take) { goto L_088e37bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(224));
    if (ctx.r[2] == 0u) { ctx.r[19] = 0u + 0u; goto L_088e37c0; }
    ctx.r[23] = 0u + uint32_t(1);
L_088e37bc:;
    ctx.r[19] = 0u + 0u;
L_088e37c0:;
    { ctx.r[20] = 0u + 0u; goto L_088e3850; }
L_088e37c8:;
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(2436));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088e37dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_088e3838; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[20] = ctx.r[20] + uint32_t(1); ctx.r[31] = 0x088e37fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(5252));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(5252), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[2] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5252));
    ctx.r[4] = ctx.r[21] + ctx.r[3];
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2436));
    { g_mem->write32(ctx.r[4] + uint32_t(2436), ctx.r[2]); goto L_088e3850; }
L_088e3838:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(10540));
    { uint32_t _tgt = ctx.r[3]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088e384cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_088e3850:;
    ctx.r[18] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
L_088e3858:;
    ctx.r[22] = ctx.r[19] << 6;
    ctx.r[2] = ctx.r[22] + ctx.r[20];
    ctx.r[17] = ctx.r[19] << 2;
    ctx.r[21] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(5252));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[21] + ctx.r[3]; if (_take) { goto L_088e37c8; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[20] = 0u + 0u; if (_take) { goto L_088e3858; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(2434)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

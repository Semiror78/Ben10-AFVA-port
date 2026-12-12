#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b896b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89718; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b896e4; } }
L_08b896d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b896e4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b896f4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b896d0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89718:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89728u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b896d0; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b896d0; }
}

void sub_08b8973c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27560);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8974c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27560);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8975c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b897c4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89790; } }
L_08b8977c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89790:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b897a0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8977c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b897c4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b897d4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8977c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8977c; }
}

void sub_08b897e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b897f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89808(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89870; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8983c; } }
L_08b89828:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8983c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8984cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89828; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89870:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89880u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89828; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89828; }
}

void sub_08b89894(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27488);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b898a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27488);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b898b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b898c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27088);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b898d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27088);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b898e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b898f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89908(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89970; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8993c; } }
L_08b89928:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8993c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8994cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89928; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89970:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89980u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89928; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89928; }
}

void sub_08b89994(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b899fc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b899c8; } }
L_08b899b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b899c8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b899d8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b899b4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b899fc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89a0cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b899b4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b899b4; }
}

void sub_08b89a20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27088);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89a30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89a40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27088);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89a50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89a60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89a70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-26992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89a80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89ae8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89ab4; } }
L_08b89aa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89ab4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89ac4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89aa0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89ae8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89af8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89aa0; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89aa0; }
}

void sub_08b89b0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89b74; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89b40; } }
L_08b89b2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89b40:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89b50u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89b2c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89b74:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89b84u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89b2c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89b2c; }
}

void sub_08b89b98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89c00; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89bcc; } }
L_08b89bb8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89bcc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89bdcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89bb8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89c00:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89c10u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89bb8; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89bb8; }
}

void sub_08b89c24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89c8c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89c58; } }
L_08b89c44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89c58:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89c68u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89c44; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89c8c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89c9cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89c44; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89c44; }
}

void sub_08b89cb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89d18; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89ce4; } }
L_08b89cd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89ce4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89cf4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89cd0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89d18:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89d28u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89cd0; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89cd0; }
}

void sub_08b89d3c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(33); return; }
}

void sub_08b89d44(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
}

void sub_08b89d50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89db8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89d84; } }
L_08b89d70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89d84:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(224));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89d94u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89d70; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89db8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(224));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89dc8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89d70; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(0u)); goto L_08b89d70; }
}

void sub_08b89ddc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89e44; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89e10; } }
L_08b89dfc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89e10:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(224));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89e20u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89dfc; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89e44:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(224));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89e54u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89dfc; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(0u)); goto L_08b89dfc; }
}

void sub_08b89e68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89ed0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89e9c; } }
L_08b89e88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89e9c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89eacu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89e88; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89ed0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89ee0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89e88; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89e88; }
}

void sub_08b89ef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89f5c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89f28; } }
L_08b89f14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89f28:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89f38u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89f14; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89f5c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89f6cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89f14; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b89f14; }
}

void sub_08b89f80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89f90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89fa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a008; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89fd4; } }
L_08b89fc0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89fd4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89fe4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89fc0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a008:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a018u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89fc0; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b89fc0; }
}

void sub_08b8a02c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a094; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a060; } }
L_08b8a04c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a060:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a070u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a04c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a094:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a0a4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a04c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a04c; }
}

void sub_08b8a0b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8a0c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8a0d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a140; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a10c; } }
L_08b8a0f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a10c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a11cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a0f8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a140:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a150u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a0f8; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8a0f8; }
}

void sub_08b8a164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a1cc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a198; } }
L_08b8a184:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a198:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a1a8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a184; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a1cc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a1dcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a184; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a184; }
}

void sub_08b8a1f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a258; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a224; } }
L_08b8a210:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a224:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a234u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a210; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a258:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a268u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a210; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a210; }
}

void sub_08b8a27c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a2e4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a2b0; } }
L_08b8a29c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a2b0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a2c0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a29c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a2e4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a2f4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a29c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a29c; }
}

void sub_08b8a308(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a370; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a33c; } }
L_08b8a328:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a33c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a34cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a328; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a370:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a380u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a328; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a328; }
}

void sub_08b8a394(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a3fc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a3c8; } }
L_08b8a3b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a3c8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a3d8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a3b4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a3fc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a40cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a3b4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8a3b4; }
}

void sub_08b8a420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a488; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a454; } }
L_08b8a440:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a454:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a464u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a440; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a488:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a498u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a440; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8a440; }
}

void sub_08b8a4ac(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8))); return; }
}

void sub_08b8a4b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20)); return; }
}

void sub_08b8a4c0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40)); return; }
}

void sub_08b8a4c8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(44)); return; }
}

void sub_08b8a4d0(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(49))); return; }
}

void sub_08b8a4d8(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(48))); return; }
}

void sub_08b8a4e0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60)); return; }
}

void sub_08b8a4ec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b8a4f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a560; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a52c; } }
L_08b8a518:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a52c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a53cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a518; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a560:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a570u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a518; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8a518; }
}

void sub_08b8a584(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8a594(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8a5a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8a5b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8a5c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a624; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    ctx.r[6] = 0u + uint32_t(32);
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(46); if (_take) { goto L_08b8a600; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a600:;
    { /* nop */ ctx.r[31] = 0x08b8a608u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a624:;
    g_mem->write8(ctx.r[4] + uint32_t(16), uint8_t(0u));
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8a63c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a6a4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a670; } }
L_08b8a65c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a670:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a680u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a65c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a6a4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a6b4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a65c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8a65c; }
}

void sub_08b8a6c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a730; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a6fc; } }
L_08b8a6e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a6fc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a70cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a6e8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a730:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a740u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a6e8; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a6e8; }
}

void sub_08b8a754(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a7bc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a788; } }
L_08b8a774:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a788:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a798u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a774; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a7bc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a7ccu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a774; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a774; }
}

void sub_08b8a7e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a848; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a814; } }
L_08b8a800:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a814:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a824u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a800; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a848:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a858u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a800; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a800; }
}

void sub_08b8a86c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a8d4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a8a0; } }
L_08b8a88c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a8a0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a8b0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a88c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a8d4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a8e4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a88c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8a88c; }
}

void sub_08b8a8f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8a960; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8a92c; } }
L_08b8a918:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a92c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a93cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a918; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8a960:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8a970u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8a918; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8a918; }
}

void sub_08b8a984(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(76); return; }
}

void sub_08b8a98c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08b8a99c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b8a9a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23728);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23040);
    ctx.r[4] = ctx.r[4] + uint32_t(2348);
    ctx.r[5] = ctx.r[5] + uint32_t(-1708);
    g_mem->write32(ctx.r[3] + uint32_t(3284), ctx.r[2]);
    { ctx.r[6] = 0u + 0u; sub_08aee754(ctx); return; }
}

void sub_08b8a9d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-23728);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1708);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23040);
    ctx.r[4] = ctx.r[4] + uint32_t(2348);
    { g_mem->write32(ctx.r[16] + uint32_t(3284), ctx.r[2]); ctx.r[31] = 0x08b8aa10u; sub_08aee754(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8aa24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8aa8c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8aa58; } }
L_08b8aa44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8aa58:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8aa68u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8aa44; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8aa8c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8aa9cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8aa44; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8aa44; }
}

void sub_08b8aab0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b8aab8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8ab20; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(312)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8aaec; } }
L_08b8aad8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8aaec:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8aafcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8aad8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(312), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8ab20:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8ab30u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8aad8; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(312), uint8_t(0u)); goto L_08b8aad8; }
}

void sub_08b8ab44(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b8ab4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23040);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8ab5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23040);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8ab6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8abd4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8aba0; } }
L_08b8ab8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8aba0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8abb0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8ab8c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8abd4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8abe4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8ab8c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8ab8c; }
}

void sub_08b8abf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8ac60; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8ac2c; } }
L_08b8ac18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8ac2c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8ac3cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8ac18; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8ac60:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8ac70u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8ac18; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8ac18; }
}

void sub_08b8ac84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8acec; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(312)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8acb8; } }
L_08b8aca4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8acb8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8acc8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8aca4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(312), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8acec:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8acfcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8aca4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(312), uint8_t(0u)); goto L_08b8aca4; }
}

void sub_08b8ad10(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b8ad18(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b8ad20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8ad30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8ad40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8ad50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8ad60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8ad70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8ad80(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b8ad88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8ad98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8ada8(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[6] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); sub_08aece00(ctx); return; }
}

void sub_08b8adb8(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08aec128(ctx); return; }
}

void sub_08b8adc0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(-28);
    ctx.r[10] = ctx.r[10] ^ 0x0001u;
    if (ctx.r[4] == 0) { ctx.r[2] = 0u; }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[10] = (ctx.r[10] < uint32_t(1)) ? 1u : 0u; sub_08b129a0(ctx); return; }
}

void sub_08b8add8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = 0u + uint32_t(33); if (_take) { goto L_08b8ae3c; } }
    if (int32_t(ctx.r[5]) < 0) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08b8ae50; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b8ae48; } }
    { bool _take = (int32_t(ctx.r[4]) <= 0); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[4])) ? 1u : 0u; if (_take) { goto L_08b8ae14; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b8ae50; } }
L_08b8ae14:;
    ctx.r[5] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[7] + ctx.r[5];
    { ctx.r[6] = 0u + uint32_t(296); ctx.r[31] = 0x08b8ae38u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + 0u;
L_08b8ae3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8ae48:;
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b8ae14; } }
L_08b8ae50:;
    ctx.r[2] = 0u + uint32_t(37);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8ae5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8aec4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(408)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8ae90; } }
L_08b8ae7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8ae90:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8aea0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8ae7c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8aec4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8aed4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8ae7c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(0u)); goto L_08b8ae7c; }
}

void sub_08b8aee8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8af50; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(408)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8af1c; } }
L_08b8af08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8af1c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8af2cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8af08; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8af50:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8af60u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8af08; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(0u)); goto L_08b8af08; }
}

void sub_08b8af74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8afdc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(408)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8afa8; } }
L_08b8af94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8afa8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8afb8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8af94; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8afdc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8afecu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8af94; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(0u)); goto L_08b8af94; }
}

void sub_08b8b000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8b068; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(408)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8b034; } }
L_08b8b020:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8b034:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8b044u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8b020; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8b068:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8b078u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8b020; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(408), uint8_t(0u)); goto L_08b8b020; }
}

void sub_08b8b08c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-244); sub_08b187e0(ctx); return; }
}

void sub_08b8b094(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-244); sub_08b8b09c(ctx); return; }
}

void sub_08b8b09c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-23040);
    ctx.r[5] = ctx.r[5] + uint32_t(-21264);
    g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b8b0b8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-244); sub_08b8b0c0(ctx); return; }
}

void sub_08b8b0c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23040);
    ctx.r[3] = ctx.r[3] + uint32_t(-21264);
    g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08b8b0dc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(75); return; }
}

void sub_08b8b0e4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b8b0ec(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08b8b0f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8b104(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8b114(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20288);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b37e64(ctx); return; }
}

void sub_08b8b124(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20288);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b144u; sub_08b37e64(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8b158(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20344);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b37e64(ctx); return; }
}

void sub_08b8b168(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20344);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b188u; sub_08b37e64(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8b19c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20408);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b37e64(ctx); return; }
}

void sub_08b8b1ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20408);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b1ccu; sub_08b37e64(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8b1e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20464);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b37e64(ctx); return; }
}

void sub_08b8b1f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20464);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b210u; sub_08b37e64(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8b224(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3826c(ctx); return; }
}

void sub_08b8b234(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20520);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b254u; sub_08b3826c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8b268(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20576);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3826c(ctx); return; }
}

void sub_08b8b278(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20576);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b298u; sub_08b3826c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8b2ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20632);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3826c(ctx); return; }
}

void sub_08b8b2bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-20632);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b2dcu; sub_08b3826c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b8b2f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[2] + ctx.r[5]; if (_take) { goto L_08b8b314; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
L_08b8b308:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8b314:;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
L_08b8b318:;
    ctx.r[3] = ctx.r[7] & 0x00ffu;
L_08b8b31c:;
    ctx.r[2] = 0u + uint32_t(1);
L_08b8b320:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u; if (_take) { goto L_08b8b360; } }
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = (int32_t(ctx.r[3]) < 4) ? 1u : 0u; if (_take) { goto L_08b8b384; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b8b320; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08b8b350u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(0)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8b360:;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[7] = uint32_t(g_mem->read8(ctx.r[6] + uint32_t(12))); goto L_08b8b39c; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    { ctx.r[7] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12))); goto L_08b8b318; }
L_08b8b384:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[3] = ctx.r[7] & 0x00ffu; if (_take) { goto L_08b8b31c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0))))); goto L_08b8b308; }
L_08b8b39c:;
    { ctx.r[4] = ctx.r[6] + 0u; goto L_08b8b318; }
}

void sub_08b8b3a4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(36); sub_08b3aa3c(ctx); return; }
}

void sub_08b8b3ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(36); sub_08b3aa44(ctx); return; }
}

void sub_08b8b3b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15008);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b3d8u; sub_08baf31c(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(36); ctx.r[31] = 0x08b8b3e0u; sub_08b3aae0(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[4] = ctx.r[17] + uint32_t(28);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b3f4u; sub_08b36718(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08b8b424u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b42cu; sub_08b279ac(ctx); }
    sub_08b8b42c(ctx);
}

void sub_08b8b42c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8b440u; sub_08bae2fc(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19976);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8b45c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8b470u; sub_08bae2fc(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19976);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8b48c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[17] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8b4c0u; sub_08bae2fc(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19976);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b8b4dcu; sub_08b3a918(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b4e4u; sub_08b3a90c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b8b508; } }
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8b508:;
    g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[19]);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(76), ctx.r[20]); ctx.r[31] = 0x08b8b518u; sub_08baddbc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72));
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(82), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8b5c8; } }
L_08b8b568:;
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15008);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b57cu; sub_08baf31c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b584u; sub_08b3aae0(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[4] = ctx.r[17] + uint32_t(28);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b598u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b5a0u; sub_08b279ac(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; goto L_08b8b568; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08b8b5c0u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b5c8u; sub_08b279ac(ctx); }
L_08b8b5c8:;
    { /* nop */ ctx.r[31] = 0x08b8b5d0u; sub_08b3bd08(ctx); }
    sub_08b8b5d0(ctx);
}

void sub_08b8b5d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[17] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8b604u; sub_08bae2fc(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19976);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b8b620u; sub_08b3a918(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b628u; sub_08b3a90c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b8b64c; } }
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8b64c:;
    g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[19]);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(76), ctx.r[20]); ctx.r[31] = 0x08b8b65cu; sub_08baddbc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72));
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(82), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8b70c; } }
L_08b8b6ac:;
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15008);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b6c0u; sub_08baf31c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b6c8u; sub_08b3aae0(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[4] = ctx.r[17] + uint32_t(28);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b6dcu; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b6e4u; sub_08b279ac(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; goto L_08b8b6ac; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08b8b704u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b70cu; sub_08b279ac(ctx); }
L_08b8b70c:;
    { /* nop */ ctx.r[31] = 0x08b8b714u; sub_08b3bd08(ctx); }
    sub_08b8b714(ctx);
}

void sub_08b8b714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[17] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8b748u; sub_08bae2fc(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19976);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b8b764u; sub_08b3ad54(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b76cu; sub_08b3a90c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b8b790; } }
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8b790:;
    g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[19]);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(76), ctx.r[20]); ctx.r[31] = 0x08b8b7a0u; sub_08baddbc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72));
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(82), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8b850; } }
L_08b8b7f0:;
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15008);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b804u; sub_08baf31c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b80cu; sub_08b3aae0(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[4] = ctx.r[17] + uint32_t(28);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b820u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b828u; sub_08b279ac(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; goto L_08b8b7f0; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08b8b848u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b850u; sub_08b279ac(ctx); }
L_08b8b850:;
    { /* nop */ ctx.r[31] = 0x08b8b858u; sub_08b3bd08(ctx); }
    sub_08b8b858(ctx);
}

void sub_08b8b858(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[17] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8b88cu; sub_08bae2fc(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19976);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b8b8a8u; sub_08b3ad54(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b8b0u; sub_08b3a90c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b8b8d4; } }
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8b8d4:;
    g_mem->write32(ctx.r[17] + uint32_t(44), ctx.r[19]);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(76), ctx.r[20]); ctx.r[31] = 0x08b8b8e4u; sub_08baddbc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72));
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write8(ctx.r[17] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(82), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8b994; } }
L_08b8b934:;
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-15008);
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b948u; sub_08baf31c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8b950u; sub_08b3aae0(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[4] = ctx.r[17] + uint32_t(28);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b964u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b96cu; sub_08b279ac(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; goto L_08b8b934; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08b8b98cu; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8b994u; sub_08b279ac(ctx); }
L_08b8b994:;
    { /* nop */ ctx.r[31] = 0x08b8b99cu; sub_08b3bd08(ctx); }
    sub_08b8b99c(ctx);
}

void sub_08b8b99c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15008);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8b9c0u; sub_08baf31c(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(36); ctx.r[31] = 0x08b8b9c8u; sub_08b3aae0(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + uint32_t(28);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b36718(ctx); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08b8ba04u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ba0cu; sub_08b279ac(ctx); }
    sub_08b8ba0c(ctx);
}

void sub_08b8ba0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-15008);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8ba30u; sub_08baf31c(ctx); }
    { ctx.r[4] = ctx.r[17] + uint32_t(36); ctx.r[31] = 0x08b8ba38u; sub_08b3aae0(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + uint32_t(28);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b36718(ctx); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16208);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[17] + uint32_t(28); ctx.r[31] = 0x08b8ba74u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ba7cu; sub_08b279ac(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20)); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120)); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_08b8ba94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3e84c(ctx); return; }
}

void sub_08b8baa4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3e84c(ctx); return; }
}

void sub_08b8bab4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8bad4u; sub_08b3e84c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(112)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(112));
    { g_mem->write32(ctx.r[4] + uint32_t(112), ctx.r[5]); return; }
}

void sub_08b8bafc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8bb10u; sub_08b3ea70(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8bb48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8bb5cu; sub_08b3ea70(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b8bb9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu))); if (_take) { goto L_08b8bc98; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(28)))));
    ctx.r[18] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[3] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(256); if (_take) { goto L_08b8bbf8; } }
    ctx.r[2] = ctx.r[18] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(29)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
L_08b8bbf8:;
    ctx.r[2] = ctx.r[3] + ctx.r[29];
L_08b8bbfc:;
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[3] + ctx.r[29]; if (_take) { goto L_08b8bbfc; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[16] = ctx.r[17] + uint32_t(29);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(256);
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8bc2cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[17] + uint32_t(28), uint8_t(ctx.r[3]));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(256); ctx.r[31] = 0x08b8bc44u; sub_08b47104(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_08b8bc78; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8bc5cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(268));
L_08b8bc60:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
L_08b8bc78:;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[17] + uint32_t(28), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8bc90u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(268)); goto L_08b8bc60; }
L_08b8bc98:;
    { /* nop */ ctx.r[31] = 0x08b8bca0u; sub_08b33dc8(ctx); }
    sub_08b8bca0(ctx);
}

void sub_08b8bca0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(117)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8bcd0; } }
    { /* nop */ ctx.r[31] = 0x08b8bcc4u; sub_08b8bb9c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(ctx.r[2]));
L_08b8bcd0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8bce4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[4] + uint32_t(-22520);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08b8bd0cu; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b8be4c; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b8be4c; } }
L_08b8bd38:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(124), 0u); goto L_08b8bd4c; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8bd48u; sub_08b3e098(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(124), ctx.r[2]);
L_08b8bd4c:;
    ctx.r[17] = 0x08ca0000u;
    { ctx.r[4] = ctx.r[17] + uint32_t(-20676); ctx.r[31] = 0x08b8bd58u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b8be44; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b8be44; } }
L_08b8bd84:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(128), 0u); goto L_08b8bdc4; }
    { ctx.r[4] = ctx.r[17] + uint32_t(-20676); ctx.r[31] = 0x08b8bd94u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b8be70; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b8be70; } }
    g_mem->write32(ctx.r[18] + uint32_t(128), ctx.r[2]);
L_08b8bdc4:;
    ctx.r[17] = 0x08ca0000u;
    { ctx.r[4] = ctx.r[17] + uint32_t(-20672); ctx.r[31] = 0x08b8bdd0u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b8be54; } }
    ctx.r[2] = 0u + 0u;
L_08b8bdec:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(132), 0u); goto L_08b8be2c; }
    { ctx.r[4] = ctx.r[17] + uint32_t(-20672); ctx.r[31] = 0x08b8bdfcu; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b8be70; } }
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b8be70; } }
    g_mem->write32(ctx.r[18] + uint32_t(132), ctx.r[2]);
L_08b8be2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8be44:;
    { ctx.r[2] = 0u + 0u; goto L_08b8bd84; }
L_08b8be4c:;
    { ctx.r[2] = 0u + 0u; goto L_08b8bd38; }
L_08b8be54:;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b8bdec; } }
    { ctx.r[2] = 0u + 0u; goto L_08b8bdec; }
L_08b8be70:;
    { /* nop */ ctx.r[31] = 0x08b8be78u; sub_08b33dc8(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
L_08b8be7c:;
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b8be94; } }
    { /* nop */ ctx.r[31] = 0x08b8be8cu; sub_08b279ac(ctx); }
    { ctx.r[2] = 0u + uint32_t(-1); goto L_08b8be7c; }
L_08b8be94:;
    { /* nop */ ctx.r[31] = 0x08b8be9cu; sub_08b3bd08(ctx); }
    sub_08b8be9c(ctx);
}

void sub_08b8be9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8beb8u; sub_08b3ed0c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(108); ctx.r[31] = 0x08b8bec4u; sub_08b8bce4(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(120), ctx.r[16]); if (_take) { goto L_08b8befc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24344));
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8befc:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24356));
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8bf1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8bf38u; sub_08b3ea70(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(128), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(132), 0u); ctx.r[31] = 0x08b8bf6cu; sub_08b8be9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8bf8cu; sub_08b3e84c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8bf94u; sub_08b279ac(ctx); }
    sub_08b8bf94(ctx);
}

void sub_08b8bf94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8bfb0u; sub_08b3ea70(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(0u));
    g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(128), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(132), 0u); ctx.r[31] = 0x08b8bfe4u; sub_08b8be9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c004u; sub_08b3e84c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8c00cu; sub_08b279ac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b8c018(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08b8c024(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[2] = (ctx.r[2] >> 1) & 0x1u; return; }
}

void sub_08b8c030(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0005u;
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b8c040(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(108);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[19] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8c070u; sub_08b3581c(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c080u; sub_08b3ed5c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8c088u; sub_08b36718(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c094u; sub_08b8bce4(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(120));
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[16] + uint32_t(28); if (_take) { goto L_08b8c0d4; } }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8c0acu; sub_08b3581c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c0c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c0ccu; sub_08b365ac(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8c0d4u; sub_08b36718(ctx); }
L_08b8c0d4:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.r[16] = ctx.r[4] + 0u;
L_08b8c0f8:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b8c100u; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8c108u; sub_08b279ac(ctx); }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8c114u; sub_08b36718(ctx); }
    { /* nop */ goto L_08b8c0f8; }
}

void sub_08b8c11c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] | 0x0001u; if (_take) { goto L_08b8c150; } }
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[5]);
L_08b8c134:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b8c158; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8c150:;
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); goto L_08b8c134; }
L_08b8c158:;
    ctx.r[4] = 0x08c00000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(528); ctx.r[31] = 0x08b8c164u; sub_08b33dfc(ctx); }
    sub_08b8c164(ctx);
}

void sub_08b8c164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(120));
    g_mem->write32(ctx.r[4] + uint32_t(120), ctx.r[5]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b8c180u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8c194(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20)); sub_08b8c11c(ctx); return; }
}

void sub_08b8c1a0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; sub_08b8c11c(ctx); return; }
}

void sub_08b8c1ac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[3] = ctx.r[5] & ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8c1d8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8c1d8:;
    { /* nop */ ctx.r[31] = 0x08b8c1e0u; sub_08b3c460(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] & 0x0005u;
    { if (ctx.r[3] != 0) { ctx.r[2] = 0u; } return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0005u;
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b8c204(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { bool _take = (ctx.r[4] == 0u); ctx.r[6] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu))); if (_take) { goto L_08b8c28c; } }
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[2] = ctx.r[5] & 0x00ffu;
    ctx.r[16] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(285)))));
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[3] + 0u; if (_take) { goto L_08b8c258; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08b8c244:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8c258:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c268u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b8c244; } }
    g_mem->write8(ctx.r[16] + uint32_t(285), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8c28c:;
    { /* nop */ ctx.r[31] = 0x08b8c294u; sub_08b33dc8(ctx); }
    sub_08b8c294(ctx);
}

void sub_08b8c294(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { bool _take = (ctx.r[4] == ctx.r[5]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08b8c3b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(100));
    ctx.r[20] = ctx.r[17] + uint32_t(36);
    ctx.r[2] = (int32_t(ctx.r[4]) < 9) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[20] + 0u; if (_take) { goto L_08b8c478; } }
L_08b8c2d0:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(24));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08b8c2e4; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08b8c2e4u; sub_08b39c34(ctx); }
L_08b8c2e4:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b8c2f0u; sub_08b3e75c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(104));
    { bool _take = (ctx.r[4] == ctx.r[19]); /* nop */ if (_take) { goto L_08b8c310; } }
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(104), 0u); goto L_08b8c310; }
    { /* nop */ ctx.r[31] = 0x08b8c30cu; sub_0892102c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(104), 0u);
L_08b8c310:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c318u; sub_08b3e7ec(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(100));
    { bool _take = (int32_t(ctx.r[8]) > 0); g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[16]); if (_take) { goto L_08b8c3d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(112));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(117)));
    g_mem->write32(ctx.r[17] + uint32_t(104), ctx.r[20]);
    g_mem->write32(ctx.r[17] + uint32_t(100), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[4]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[17] + uint32_t(112), ctx.r[5]); if (_take) { goto L_08b8c438; } }
L_08b8c354:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(117)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(116))))); if (_take) { goto L_08b8c45c; } }
L_08b8c360:;
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(ctx.r[16]));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[17] + uint32_t(108);
    { ctx.r[5] = ctx.r[18] + uint32_t(108); ctx.r[31] = 0x08b8c374u; sub_08b3581c(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8c380u; sub_08b365ac(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8c388u; sub_08b36718(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8c394u; sub_08b8bce4(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x08b8c3a0u; sub_08b3e75c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08b8c3b4u; sub_08b8c11c(ctx); }
L_08b8c3b4:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8c3d8:;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(104));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[7] = 0u + 0u;
L_08b8c3e4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[4] = (int32_t(ctx.r[7]) < int32_t(ctx.r[8])) ? 1u : 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(8);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(8); if (_take) { goto L_08b8c3e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(112));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(117)));
    g_mem->write32(ctx.r[17] + uint32_t(104), ctx.r[20]);
    g_mem->write32(ctx.r[17] + uint32_t(100), ctx.r[8]);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[4]);
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[17] + uint32_t(112), ctx.r[5]); if (_take) { goto L_08b8c354; } }
L_08b8c438:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(32); ctx.r[31] = 0x08b8c444u; sub_08b8bb9c(ctx); }
    g_mem->write8(ctx.r[18] + uint32_t(116), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[18] + uint32_t(117), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(117)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[18] + uint32_t(116))))); if (_take) { goto L_08b8c360; } }
L_08b8c45c:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(32); ctx.r[31] = 0x08b8c468u; sub_08b8bb9c(ctx); }
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(ctx.r[2])); goto L_08b8c360; }
L_08b8c478:;
    { ctx.r[4] = ctx.r[4] << 3; ctx.r[31] = 0x08b8c480u; sub_089209e8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(100));
    { bool _take = (ctx.r[4] == 0u); ctx.r[20] = ctx.r[2] + 0u; if (_take) { goto L_08b8c2d0; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
L_08b8c494:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[4] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08b8c494; } }
    { ctx.r[19] = ctx.r[5] + 0u; goto L_08b8c2d0; }
}

void sub_08b8c4b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[5] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(117)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8c4e8; } }
    { /* nop */ ctx.r[31] = 0x08b8c4dcu; sub_08b8bb9c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(ctx.r[2]));
L_08b8c4e8:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(116)))));
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(ctx.r[17]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8c504(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8c524u; sub_08b3ea70(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19552);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(0u));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-12));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-19488);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[6]);
    ctx.r[3] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19468);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19508);
    g_mem->write32(ctx.r[17] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(128), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8c5ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[21] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[2] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[20] = ctx.r[16] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-12));
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(-12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = ctx.r[20] + ctx.r[3];
    ctx.r[7] = ctx.r[16] + ctx.r[7];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[10]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[9]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[6]);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b8c648u; sub_08b8be9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-12));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-12));
    ctx.r[8] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[8]); ctx.r[31] = 0x08b8c6a4u; sub_08b279ac(ctx); }
    sub_08b8c6a4(ctx);
}

void sub_08b8c6a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[18] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8c6dcu; sub_08b3ea70(ctx); }
    ctx.r[4] = ctx.r[20] + uint32_t(-19552);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write8(ctx.r[17] + uint32_t(116), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    g_mem->write32(ctx.r[18] + uint32_t(4), 0u);
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(-12));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19508);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    ctx.r[3] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19468);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19488);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[3]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[17] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(128), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(132), 0u); ctx.r[31] = 0x08b8c758u; sub_08b8be9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = ctx.r[20] + uint32_t(-19552);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-12));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[5] = ctx.r[18] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[6]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[18] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[9]);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b8c7c8u; sub_08b3e84c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8c7d0u; sub_08b279ac(ctx); }
    sub_08b8c7d0(ctx);
}

void sub_08b8c7d0(PspCpuContext& ctx) {
    ctx.r[9] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(-12));
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(-12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[6] = ctx.r[4] + ctx.r[6];
    ctx.r[7] = ctx.r[4] + ctx.r[7];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[10]);
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[11]); return; }
}

void sub_08b8c81c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { /* nop */ sub_08b8c83c(ctx); return; }
}

void sub_08b8c830(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { /* nop */ sub_08b8c83c(ctx); return; }
}

void sub_08b8c83c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19552);
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(-12));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    ctx.r[6] = ctx.r[4] + ctx.r[6];
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[9]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[10]);
    { g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[2]); sub_08b3e84c(ctx); return; }
}

void sub_08b8c890(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { /* nop */ sub_08b8c8b0(ctx); return; }
}

void sub_08b8c8a4(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(-8);
    { /* nop */ sub_08b8c8b0(ctx); return; }
}

void sub_08b8c8b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19552);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-12));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(-12));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[6]);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[9]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08b8c910u; sub_08b3e84c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[6] = ctx.r[4] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[3] = g_mem->read32(ctx.r[11] + uint32_t(-12));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[9] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[7]);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[11]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[9]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[10]); return; }
    ctx.r[25] = ctx.r[5] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b8c980(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    { uint32_t _tgt = ctx.r[5]; ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b8c9a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8c9b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    { uint32_t _tgt = ctx.r[5]; ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b8c9d4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0))); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b8c9f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b8ca2cu; sub_08b8bb9c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b38f14(ctx); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); return; }
}

void sub_08b8ca84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8caa4u; sub_08b3ea70(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19384);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19404);
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8caf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[5] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[16] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(117)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b8cb3c; } }
    { /* nop */ ctx.r[31] = 0x08b8cb30u; sub_08b8bb9c(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(117), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(ctx.r[2]));
L_08b8cb3c:;
    g_mem->write8(ctx.r[16] + uint32_t(116), uint8_t(ctx.r[18]));
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[8] = 0u + uint32_t(8);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[6] = 0u + uint32_t(64);
    { bool _take = (ctx.r[5] == ctx.r[8]); ctx.r[7] = ctx.r[2] + ctx.r[4]; if (_take) { goto L_08b8cb90; } }
    ctx.r[3] = 0u + uint32_t(10);
    ctx.r[4] = ctx.r[5] ^ 0x0010u;
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[6] = 0u + uint32_t(2); if (_take) { goto L_08b8cb90; } }
    ctx.r[6] = ctx.r[8] + 0u;
    if (ctx.r[4] != 0) { ctx.r[6] = 0u; }
L_08b8cb90:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[4] = 0u + uint32_t(-75);
    ctx.r[3] = ctx.r[3] & ctx.r[4];
    ctx.r[3] = ctx.r[3] | ctx.r[6];
    { g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[3]); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = ~(0u | ctx.r[5]);
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = ctx.r[3] & ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]); return; }
}

void sub_08b8cbec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-12));
    ctx.r[3] = ctx.r[17] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0005u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8cc4c; } }
L_08b8cc38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8cc4c:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(8); ctx.r[31] = 0x08b8cc70u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[5]);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    { /* nop */ ctx.r[31] = 0x08b8ccc0u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8ccf4; } }
    { /* nop */ ctx.r[31] = 0x08b8ccecu; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8cc38; }
L_08b8ccf4:;
    { /* nop */ ctx.r[31] = 0x08b8ccfcu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8cd04u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8cd0cu; sub_08b279ac(ctx); }
    sub_08b8cd0c(ctx);
}

void sub_08b8cd0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[11]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0005u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8cd68; } }
L_08b8cd54:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08b8cd58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08b8cd68:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(120));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[8]);
    ctx.r[4] = ctx.r[29] + uint32_t(80);
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[9]);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[11]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[8]; ctx.r[7] = 0u + uint32_t(8); ctx.r[31] = 0x08b8cda8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(92));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[4]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[5]); if (_take) { goto L_08b8cd54; } }
    if (ctx.r[5] != ctx.r[4]) { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8cd58; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0004u; ctx.r[31] = 0x08b8ce00u; sub_08b8c11c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8cd58; }
    { /* nop */ ctx.r[31] = 0x08b8ce10u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8ce44; } }
    { /* nop */ ctx.r[31] = 0x08b8ce3cu; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8cd58; }
L_08b8ce44:;
    { /* nop */ ctx.r[31] = 0x08b8ce4cu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ce54u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ce5cu; sub_08b279ac(ctx); }
    sub_08b8ce5c(ctx);
}

void sub_08b8ce5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = ctx.r[2] & 0x0005u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8ce98; } }
L_08b8ce84:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08b8ce88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ce98:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(8); ctx.r[31] = 0x08b8ceb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(44));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[4]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b8ce84; } }
    if (ctx.r[5] != ctx.r[4]) { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8ce88; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0004u; ctx.r[31] = 0x08b8cf08u; sub_08b8c11c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8ce88; }
    { /* nop */ ctx.r[31] = 0x08b8cf18u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8cf4c; } }
    { /* nop */ ctx.r[31] = 0x08b8cf44u; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8ce88; }
L_08b8cf4c:;
    { /* nop */ ctx.r[31] = 0x08b8cf54u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8cf5cu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8cf64u; sub_08b279ac(ctx); }
    sub_08b8cf64(ctx);
}

void sub_08b8cf64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[7]);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[8]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-12));
    { ctx.r[4] = ctx.r[3] + ctx.r[4]; ctx.r[31] = 0x08b8cfa0u; sub_08b8be9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ ctx.r[31] = 0x08b8cfb4u; sub_08b279ac(ctx); }
    sub_08b8cfb4(ctx);
}

void sub_08b8cfb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b8cfdcu; sub_08b3ea70(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19384);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19404);
    g_mem->write8(ctx.r[18] + uint32_t(116), uint8_t(0u));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(112), 0u);
    g_mem->write8(ctx.r[18] + uint32_t(117), uint8_t(0u));
    g_mem->write32(ctx.r[18] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[18] + uint32_t(128), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(132), 0u); ctx.r[31] = 0x08b8d020u; sub_08b8be9c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8d050u; sub_08b3e84c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d058u; sub_08b279ac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); return; }
}

void sub_08b8d078(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { /* nop */ sub_08b8d08c(ctx); return; }
}

void sub_08b8d08c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19404);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19640);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]);
    { g_mem->write32(ctx.r[2] + uint32_t(4), 0u); sub_08b3e84c(ctx); return; }
}

void sub_08b8d0b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { /* nop */ sub_08b8d0c8(ctx); return; }
}

void sub_08b8d0c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-19404);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19640);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); ctx.r[31] = 0x08b8d0fcu; sub_08b3e84c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); return; }
}

void sub_08b8d130(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[4] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08b8d18c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(112));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b8d184; } }
    { /* nop */ ctx.r[31] = 0x08b8d180u; sub_08ba7538(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08b8d184:;
    if (ctx.r[17] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-12)); goto L_08b8d1f0; }
L_08b8d18c:;
    ctx.r[5] = 0u + 0u;
L_08b8d190:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    if (ctx.r[3] != 0u) { ctx.r[5] = ctx.r[5] | 0x0004u; goto L_08b8d1b0; }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b8d1d0; } }
    ctx.r[5] = ctx.r[5] | 0x0004u;
L_08b8d1b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[3] | ctx.r[5];
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b8c11c(ctx); return; }
L_08b8d1d0:;
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8d1f0:;
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = ctx.r[2] & 0x1000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b8d190; } }
    ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8d304; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
L_08b8d220:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(124));
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b8d2fc; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08b8d190; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[3] = ctx.r[3] & 0x0008u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b8d190; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b8d25c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b8d2d0; } }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08b8d274:;
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8d298; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8d2e8; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8d298:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = ctx.r[3] & 0x00ffu; if (_take) { goto L_08b8d2c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    ctx.r[4] = ctx.r[4] & 0x0008u;
    if (ctx.r[4] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b8d25c; }
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8d18c; }
L_08b8d2c4:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(2); goto L_08b8d190; }
L_08b8d2d0:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8d2e0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b8d274; }
L_08b8d2e8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8d2f4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8d298; }
L_08b8d2fc:;
    { /* nop */ ctx.r[31] = 0x08b8d304u; sub_08b33dc8(ctx); }
L_08b8d304:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8d310u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b8d220; }
}

void sub_08b8d31c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[4] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08b8d378; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(112));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b8d370; } }
    { /* nop */ ctx.r[31] = 0x08b8d36cu; sub_08ba7538(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08b8d370:;
    if (ctx.r[17] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-12)); goto L_08b8d3dc; }
L_08b8d378:;
    ctx.r[5] = 0u + 0u;
L_08b8d37c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    if (ctx.r[3] != 0u) { ctx.r[5] = ctx.r[5] | 0x0004u; goto L_08b8d39c; }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b8d3bc; } }
    ctx.r[5] = ctx.r[5] | 0x0004u;
L_08b8d39c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[3] | ctx.r[5];
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b8c11c(ctx); return; }
L_08b8d3bc:;
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8d3dc:;
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = ctx.r[2] & 0x1000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b8d37c; } }
    ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8d4f0; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
L_08b8d40c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-12));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(124));
    { bool _take = (ctx.r[19] == 0u); ctx.r[2] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b8d4e8; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08b8d37c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[3] = ctx.r[3] & 0x0008u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b8d37c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b8d448:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b8d4bc; } }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08b8d460:;
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8d484; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8d4d4; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8d484:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = ctx.r[3] & 0x00ffu; if (_take) { goto L_08b8d4b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    ctx.r[4] = ctx.r[4] & 0x0008u;
    if (ctx.r[4] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b8d448; }
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8d378; }
L_08b8d4b0:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = 0u + uint32_t(2); goto L_08b8d37c; }
L_08b8d4bc:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8d4ccu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b8d460; }
L_08b8d4d4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8d4e0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8d484; }
L_08b8d4e8:;
    { /* nop */ ctx.r[31] = 0x08b8d4f0u; sub_08b33dc8(ctx); }
L_08b8d4f0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8d4fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b8d40c; }
}

void sub_08b8d508(PspCpuContext& ctx) {
L_08b8d508:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b8d548u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8d5f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[5] = ctx.r[17] + ctx.r[3];
    ctx.r[18] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[18]) <= 0); ctx.r[2] = 0x7fff0000u; if (_take) { goto L_08b8d720; } }
L_08b8d56c:;
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(108); ctx.r[31] = 0x08b8d57cu; sub_08b3581c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d584u; sub_08b3e098(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x08b8d590u; sub_08b36718(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8d734; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8d5b8:;
    ctx.r[20] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[20]) > 0); ctx.r[22] = 0u + 0u; if (_take) { goto L_08b8d668; } }
L_08b8d5c4:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(2); if (_take) { goto L_08b8d5d4; } }
    ctx.r[6] = 0u + 0u;
L_08b8d5d4:;
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(0u));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
L_08b8d5e8:;
    { bool _take = (ctx.r[22] != 0u); ctx.r[3] = ctx.r[6] + 0u; if (_take) { goto L_08b8d638; } }
L_08b8d5f0:;
    ctx.r[6] = ctx.r[3] | 0x0004u;
L_08b8d5f4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[6]; ctx.r[31] = 0x08b8d60cu; sub_08b8c11c(ctx); }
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
L_08b8d638:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8d5f4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8d668:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu))); if (_take) { goto L_08b8d728; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[3] = ctx.r[5] & 0x00ffu;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    ctx.r[4] = ctx.r[4] & 0x0008u;
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_08b8d69c; } }
    ctx.r[22] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; goto L_08b8d5d4; }
L_08b8d69c:;
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[22] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_08b8d75c; } }
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_08b8d6c4:;
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8d6e8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8d748; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8d6e8:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[20])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b8d5c4; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu))); if (_take) { goto L_08b8d72c; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[4] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[3] = ctx.r[3] & 0x0008u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08b8d69c; } }
    { ctx.r[6] = 0u + 0u; goto L_08b8d5d4; }
L_08b8d720:;
    { ctx.r[18] = ctx.r[2] | 0xffffu; goto L_08b8d56c; }
L_08b8d728:;
    ctx.r[22] = 0u + 0u;
L_08b8d72c:;
    { ctx.r[6] = 0u + uint32_t(2); goto L_08b8d5d4; }
L_08b8d734:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d740u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8d5b8; }
L_08b8d748:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d754u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8d6e8; }
L_08b8d75c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d76cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b8d6c4; }
    ctx.r[18] = ctx.r[4] + 0u;
L_08b8d778:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8d780u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8d7c8; } }
    { /* nop */ ctx.r[31] = 0x08b8d7acu; sub_08b3b43c(ctx); }
    { ctx.r[6] = 0u + 0u; goto L_08b8d5e8; }
    ctx.r[18] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d7c0u; sub_08b36718(ctx); }
    { /* nop */ goto L_08b8d778; }
L_08b8d7c8:;
    { /* nop */ ctx.r[31] = 0x08b8d7d0u; sub_08b3c460(ctx); }
    { ctx.r[18] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8d7d8u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8d7e0u; sub_08b279ac(ctx); }
    { /* nop */ goto L_08b8d508; }
    { /* nop */ goto L_08b8d508; }
}

void sub_08b8d7f0(PspCpuContext& ctx) {
L_08b8d7f0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d818u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8d838; } }
L_08b8d824:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8d838:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b8d8b8; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
L_08b8d864:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8d888; } }
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8d888:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0006u; ctx.r[31] = 0x08b8d8a0u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8d8b8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8d8c8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08b8d864; }
    { /* nop */ ctx.r[31] = 0x08b8d8d8u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8d90c; } }
    { /* nop */ ctx.r[31] = 0x08b8d904u; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8d824; }
L_08b8d90c:;
    { /* nop */ ctx.r[31] = 0x08b8d914u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8d91cu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8d924u; sub_08b279ac(ctx); }
    { /* nop */ goto L_08b8d7f0; }
    { /* nop */ goto L_08b8d7f0; }
}

void sub_08b8d934(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8d954u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(-1); if (_take) { goto L_08b8d994; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b8d998; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8d988u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b8d9a8; } }
L_08b8d994:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08b8d998:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8d9a8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0001u; ctx.r[31] = 0x08b8d9c0u; sub_08b8c11c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ ctx.r[31] = 0x08b8d9e0u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8da14; } }
    { /* nop */ ctx.r[31] = 0x08b8da0cu; sub_08b3b43c(ctx); }
    { ctx.r[5] = 0u + uint32_t(-1); goto L_08b8d994; }
L_08b8da14:;
    { /* nop */ ctx.r[31] = 0x08b8da1cu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8da24u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8da2cu; sub_08b279ac(ctx); }
    sub_08b8da2c(ctx);
}

void sub_08b8da2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8da50u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8da9c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12)); goto L_08b8dab4; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_08b8dad8; } }
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(-1)));
L_08b8da90:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8daac; } }
L_08b8da9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8daac:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
L_08b8dab4:;
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0001u; ctx.r[31] = 0x08b8dac4u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8dad8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08b8dae8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8da90; }
    { /* nop */ ctx.r[31] = 0x08b8daf8u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8db2c; } }
    { /* nop */ ctx.r[31] = 0x08b8db24u; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8da9c; }
L_08b8db2c:;
    { /* nop */ ctx.r[31] = 0x08b8db34u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8db3cu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8db44u; sub_08b279ac(ctx); }
    sub_08b8db44(ctx);
}

void sub_08b8db44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8db70u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8dbc8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12)); goto L_08b8dc00; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[17] & 0xFFu))); if (_take) { goto L_08b8dbdc; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_08b8dbac:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[5] & 0x00ffu; ctx.r[31] = 0x08b8dbb8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08b8dbbc:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8dbf8; } }
L_08b8dbc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8dbdc:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(-1)))));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b8dbac; }
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(-1))); goto L_08b8dbbc; }
L_08b8dbf8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
L_08b8dc00:;
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0001u; ctx.r[31] = 0x08b8dc10u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ ctx.r[31] = 0x08b8dc30u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8dc64; } }
    { /* nop */ ctx.r[31] = 0x08b8dc5cu; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8dbc8; }
L_08b8dc64:;
    { /* nop */ ctx.r[31] = 0x08b8dc6cu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8dc74u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8dc7cu; sub_08b279ac(ctx); }
    sub_08b8dc7c(ctx);
}

void sub_08b8dc7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[6]);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); ctx.r[31] = 0x08b8dcacu; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08b8dd24; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = ctx.r[3] - ctx.r[2];
    if (ctx.r[6] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b8dd38; }
    { bool _take = (int32_t(ctx.r[6]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]); if (_take) { goto L_08b8dd50; } }
L_08b8dce4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[5] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[3] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    if (ctx.r[5] == 0) { ctx.r[7] = ctx.r[3]; }
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8dd1cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08b8dd24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8dd38:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8dd44u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[6]) > 0); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]); if (_take) { goto L_08b8dce4; } }
L_08b8dd50:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[6] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08b8dd24; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0002u; ctx.r[31] = 0x08b8dd74u; sub_08b8c11c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08b8dd24; }
    { /* nop */ ctx.r[31] = 0x08b8dd84u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8ddb8; } }
    { /* nop */ ctx.r[31] = 0x08b8ddb0u; sub_08b3b43c(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08b8dd24; }
L_08b8ddb8:;
    { /* nop */ ctx.r[31] = 0x08b8ddc0u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ddc8u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ddd0u; sub_08b279ac(ctx); }
    sub_08b8ddd0(ctx);
}

void sub_08b8ddd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8de04u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8de2c; }
L_08b8de10:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08b8de14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8de2c:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8de4cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[18] == ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08b8de10; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0006u; ctx.r[31] = 0x08b8de6cu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ ctx.r[31] = 0x08b8de90u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8dec4; } }
    { /* nop */ ctx.r[31] = 0x08b8debcu; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8de14; }
L_08b8dec4:;
    { /* nop */ ctx.r[31] = 0x08b8deccu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ded4u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8dedcu; sub_08b279ac(ctx); }
    sub_08b8dedc(ctx);
}

void sub_08b8dedc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[17] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8df08u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8df2c; }
    ctx.r[2] = ctx.r[17] + 0u;
L_08b8df18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8df2c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b8df8c; }
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8df50:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8df18; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0002u; ctx.r[31] = 0x08b8df74u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8df8c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8df98u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08b8df50; }
    { /* nop */ ctx.r[31] = 0x08b8dfa8u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8dfdc; } }
    { ctx.r[17] = 0u + uint32_t(-1); ctx.r[31] = 0x08b8dfd4u; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08b8df18; }
L_08b8dfdc:;
    { /* nop */ ctx.r[31] = 0x08b8dfe4u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8dfecu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8dff4u; sub_08b279ac(ctx); }
    sub_08b8dff4(ctx);
}

void sub_08b8dff4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8e018u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8e034; } }
L_08b8e024:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e034:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b8e0b0; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
L_08b8e060:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b8e084; } }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e084:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0002u; ctx.r[31] = 0x08b8e09cu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e0b0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8e0c0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08b8e060; }
    { /* nop */ ctx.r[31] = 0x08b8e0d0u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8e104; } }
    { /* nop */ ctx.r[31] = 0x08b8e0fcu; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b8e024; }
L_08b8e104:;
    { /* nop */ ctx.r[31] = 0x08b8e10cu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8e114u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8e11cu; sub_08b279ac(ctx); }
    sub_08b8e11c(ctx);
}

void sub_08b8e11c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8e158u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8e1dc; }
    ctx.r[3] = 0u + 0u;
L_08b8e168:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b8e1b4; } }
    ctx.r[3] = ctx.r[3] | 0x0004u;
L_08b8e178:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8e190u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8e1b4:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8e178; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8e1dc:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[16] & 0x00ffu; if (_take) { goto L_08b8e308; } }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8e200:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[16] & 0xFFu))); if (_take) { goto L_08b8e2b8; } }
L_08b8e20c:;
    { bool _take = (ctx.r[20] == ctx.r[16]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8e168; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu))); if (_take) { goto L_08b8e2c0; } }
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[19] + uint32_t(20), ctx.r[2]);
L_08b8e23c:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b8e2b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08b8e2dc; } }
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[2]);
L_08b8e270:;
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8e29c; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08b8e2f4; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8e298:;
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
L_08b8e29c:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu))); if (_take) { goto L_08b8e2b8; } }
    { ctx.r[16] = ctx.r[3] + 0u; goto L_08b8e20c; }
L_08b8e2b0:;
    if (ctx.r[16] != ctx.r[5]) { ctx.r[3] = 0u + 0u; goto L_08b8e168; }
L_08b8e2b8:;
    { ctx.r[3] = 0u + uint32_t(2); goto L_08b8e168; }
L_08b8e2c0:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b8e2d4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08b8e23c; }
L_08b8e2dc:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8e2ecu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8e270; }
L_08b8e2f4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8e300u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8e298; }
L_08b8e308:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b8e318u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b8e200; }
    { /* nop */ ctx.r[31] = 0x08b8e328u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8e35c; } }
    { /* nop */ ctx.r[31] = 0x08b8e354u; sub_08b3b43c(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08b8e168; }
L_08b8e35c:;
    { /* nop */ ctx.r[31] = 0x08b8e364u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8e36cu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8e374u; sub_08b279ac(ctx); }
    sub_08b8e374(ctx);
}

void sub_08b8e374(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b8e3a0u; sub_08b8bb9c(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b8e11c(ctx); return; }
}

void sub_08b8e3c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8e404u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8e498; }
L_08b8e410:;
    ctx.r[3] = 0u + 0u;
L_08b8e414:;
    if (int32_t(ctx.r[19]) > 0) { g_mem->write8(ctx.r[20] + uint32_t(0), uint8_t(0u)); goto L_08b8e41c; }
L_08b8e41c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b8e46c; } }
    ctx.r[3] = ctx.r[3] | 0x0004u;
L_08b8e42c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8e444u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8e46c:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8e42c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8e498:;
    ctx.r[21] = ctx.r[17] & 0x00ffu;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8e5a0; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8e4c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b8e564; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = 0u + uint32_t(2); goto L_08b8e414; }
    { bool _take = (ctx.r[3] == ctx.r[21]); ctx.r[18] = ctx.r[20] + uint32_t(1); if (_take) { goto L_08b8e410; } }
L_08b8e4e4:;
    g_mem->write8(ctx.r[18] + uint32_t(-1), uint8_t(ctx.r[3]));
    ctx.r[20] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08b8e574; } }
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08b8e514:;
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8e538; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8e58c; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8e538:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b8e564; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = 0u + uint32_t(2); goto L_08b8e414; }
    { bool _take = (ctx.r[21] != ctx.r[3]); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08b8e4e4; } }
    { ctx.r[3] = 0u + 0u; goto L_08b8e414; }
L_08b8e564:;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_08b8e414; }
    { ctx.r[3] = 0u + uint32_t(2); goto L_08b8e414; }
L_08b8e574:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8e584u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8e514; }
L_08b8e58c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8e598u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8e538; }
L_08b8e5a0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8e5acu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8e4c0; }
    { /* nop */ ctx.r[31] = 0x08b8e5bcu; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8e5f0; } }
    { /* nop */ ctx.r[31] = 0x08b8e5e8u; sub_08b3b43c(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08b8e414; }
L_08b8e5f0:;
    { /* nop */ ctx.r[31] = 0x08b8e5f8u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8e600u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8e608u; sub_08b279ac(ctx); }
    sub_08b8e608(ctx);
}

void sub_08b8e608(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b8e63cu; sub_08b8bb9c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b8e3c0(ctx); return; }
}

void sub_08b8e664(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8e690u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8e6f8; } }
L_08b8e69c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b8e6dc; } }
    ctx.r[3] = ctx.r[3] | 0x0004u;
L_08b8e6ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8e6c4u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e6dc:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8e6ac; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e6f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b8e744; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
L_08b8e724:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08b8e69c; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[5])); goto L_08b8e69c; }
L_08b8e744:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8e754u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08b8e724; }
    { /* nop */ ctx.r[31] = 0x08b8e764u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8e798; } }
    { /* nop */ ctx.r[31] = 0x08b8e790u; sub_08b3b43c(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08b8e69c; }
L_08b8e798:;
    { /* nop */ ctx.r[31] = 0x08b8e7a0u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8e7a8u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8e7b0u; sub_08b279ac(ctx); }
    sub_08b8e7b0(ctx);
}

void sub_08b8e7b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[17] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8e7dcu; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8e844; } }
L_08b8e7e8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b8e828; } }
    ctx.r[3] = ctx.r[3] | 0x0004u;
L_08b8e7f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8e810u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e828:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8e7f8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e844:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b8e88c; } }
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
L_08b8e870:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08b8e7e8; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); goto L_08b8e7e8; }
L_08b8e88c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8e89cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08b8e870; }
    { /* nop */ ctx.r[31] = 0x08b8e8acu; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8e8e0; } }
    { ctx.r[17] = 0u + uint32_t(-1); ctx.r[31] = 0x08b8e8d8u; sub_08b3b43c(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08b8e7e8; }
L_08b8e8e0:;
    { /* nop */ ctx.r[31] = 0x08b8e8e8u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8e8f0u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8e8f8u; sub_08b279ac(ctx); }
    sub_08b8e8f8(ctx);
}

void sub_08b8e8f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b8e920u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b8e984; } }
    if (ctx.r[16] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b8e958; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x08b8e94cu; sub_08b39a34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8e970; } }
L_08b8e954:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08b8e958:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0004u; ctx.r[31] = 0x08b8e96cu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
L_08b8e970:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8e984:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8e954; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ ctx.r[31] = 0x08b8e9a8u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    ctx.r[3] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8e9dc; } }
    { /* nop */ ctx.r[31] = 0x08b8e9d4u; sub_08b3b43c(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08b8e970; }
L_08b8e9dc:;
    { /* nop */ ctx.r[31] = 0x08b8e9e4u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8e9ecu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8e9f4u; sub_08b279ac(ctx); }
    sub_08b8e9f4(ctx);
}

void sub_08b8e9f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ea1cu; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ea90; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8ead4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8ea74u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8ea88:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8eaa4; } }
L_08b8ea90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8eaa4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8eabcu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ead4:;
    { /* nop */ ctx.r[31] = 0x08b8eadcu; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8eae4u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8eb18; } }
    { /* nop */ ctx.r[31] = 0x08b8eb10u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8ea88; }
L_08b8eb18:;
    { /* nop */ ctx.r[31] = 0x08b8eb20u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8eb28u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8eb30u; sub_08b279ac(ctx); }
    sub_08b8eb30(ctx);
}

void sub_08b8eb30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8eb58u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ebcc; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8ec10; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8ebb0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8ebc4:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ebe0; } }
L_08b8ebcc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ebe0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8ebf8u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ec10:;
    { /* nop */ ctx.r[31] = 0x08b8ec18u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8ec20u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8ec54; } }
    { /* nop */ ctx.r[31] = 0x08b8ec4cu; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8ebc4; }
L_08b8ec54:;
    { /* nop */ ctx.r[31] = 0x08b8ec5cu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ec64u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ec6cu; sub_08b279ac(ctx); }
    sub_08b8ec6c(ctx);
}

void sub_08b8ec6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ec94u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ed08; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8ed4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8ececu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8ed00:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ed1c; } }
L_08b8ed08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ed1c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8ed34u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ed4c:;
    { /* nop */ ctx.r[31] = 0x08b8ed54u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8ed5cu; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8ed90; } }
    { /* nop */ ctx.r[31] = 0x08b8ed88u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8ed00; }
L_08b8ed90:;
    { /* nop */ ctx.r[31] = 0x08b8ed98u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8eda0u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8eda8u; sub_08b279ac(ctx); }
    sub_08b8eda8(ctx);
}

void sub_08b8eda8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8edd0u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ee44; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8ee88; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8ee28u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8ee3c:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ee58; } }
L_08b8ee44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ee58:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8ee70u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ee88:;
    { /* nop */ ctx.r[31] = 0x08b8ee90u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8ee98u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8eecc; } }
    { /* nop */ ctx.r[31] = 0x08b8eec4u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8ee3c; }
L_08b8eecc:;
    { /* nop */ ctx.r[31] = 0x08b8eed4u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8eedcu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8eee4u; sub_08b279ac(ctx); }
    sub_08b8eee4(ctx);
}

void sub_08b8eee4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8ef0cu; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ef80; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8efc4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8ef64u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8ef78:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8ef94; } }
L_08b8ef80:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8ef94:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8efacu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8efc4:;
    { /* nop */ ctx.r[31] = 0x08b8efccu; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8efd4u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f008; } }
    { /* nop */ ctx.r[31] = 0x08b8f000u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8ef78; }
L_08b8f008:;
    { /* nop */ ctx.r[31] = 0x08b8f010u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f018u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f020u; sub_08b279ac(ctx); }
    sub_08b8f020(ctx);
}

void sub_08b8f020(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f048u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f0bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f100; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8f0a0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8f0b4:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f0d0; } }
L_08b8f0bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f0d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8f0e8u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f100:;
    { /* nop */ ctx.r[31] = 0x08b8f108u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f110u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f144; } }
    { /* nop */ ctx.r[31] = 0x08b8f13cu; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f0b4; }
L_08b8f144:;
    { /* nop */ ctx.r[31] = 0x08b8f14cu; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f154u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f15cu; sub_08b279ac(ctx); }
    sub_08b8f15c(ctx);
}

void sub_08b8f15c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f184u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f1f8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f23c; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8f1dcu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8f1f0:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f20c; } }
L_08b8f1f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f20c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8f224u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f23c:;
    { /* nop */ ctx.r[31] = 0x08b8f244u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f24cu; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f280; } }
    { /* nop */ ctx.r[31] = 0x08b8f278u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f1f0; }
L_08b8f280:;
    { /* nop */ ctx.r[31] = 0x08b8f288u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f290u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f298u; sub_08b279ac(ctx); }
    sub_08b8f298(ctx);
}

void sub_08b8f298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f2c0u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f334; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f378; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8f318u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8f32c:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f348; } }
L_08b8f334:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f348:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8f360u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f378:;
    { /* nop */ ctx.r[31] = 0x08b8f380u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f388u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f3bc; } }
    { /* nop */ ctx.r[31] = 0x08b8f3b4u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f32c; }
L_08b8f3bc:;
    { /* nop */ ctx.r[31] = 0x08b8f3c4u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f3ccu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f3d4u; sub_08b279ac(ctx); }
    sub_08b8f3d4(ctx);
}

void sub_08b8f3d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f3fcu; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f470; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f4b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8f454u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8f468:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f484; } }
L_08b8f470:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f484:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8f49cu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f4b4:;
    { /* nop */ ctx.r[31] = 0x08b8f4bcu; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f4c4u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f4f8; } }
    { /* nop */ ctx.r[31] = 0x08b8f4f0u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f468; }
L_08b8f4f8:;
    { /* nop */ ctx.r[31] = 0x08b8f500u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f508u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f510u; sub_08b279ac(ctx); }
    sub_08b8f510(ctx);
}

void sub_08b8f510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f538u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f5d8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f5f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(28);
    ctx.r[6] = ctx.r[29] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08b8f590u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = ctx.r[6] & 0x0004u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]); if (_take) { goto L_08b8f5ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_08b8f5b4:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f5d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[6]; ctx.r[31] = 0x08b8f5d4u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
L_08b8f5d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08b8f5ec:;
    ctx.r[6] = ctx.r[6] | 0x0004u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]); goto L_08b8f5b4; }
L_08b8f5f8:;
    { /* nop */ ctx.r[31] = 0x08b8f600u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f608u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f63c; } }
    { /* nop */ ctx.r[31] = 0x08b8f634u; sub_08b3b43c(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f5b4; }
L_08b8f63c:;
    { /* nop */ ctx.r[31] = 0x08b8f644u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f64cu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f654u; sub_08b279ac(ctx); }
    sub_08b8f654(ctx);
}

void sub_08b8f654(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f67cu; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f6f0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f734; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8f6d4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8f6e8:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f704; } }
L_08b8f6f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f704:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8f71cu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f734:;
    { /* nop */ ctx.r[31] = 0x08b8f73cu; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f744u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f778; } }
    { /* nop */ ctx.r[31] = 0x08b8f770u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f6e8; }
L_08b8f778:;
    { /* nop */ ctx.r[31] = 0x08b8f780u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f788u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f790u; sub_08b279ac(ctx); }
    sub_08b8f790(ctx);
}

void sub_08b8f790(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f7b8u; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f83c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f8a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(28);
    ctx.r[6] = ctx.r[29] + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08b8f810u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = ctx.r[6] & 0x0004u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]); if (_take) { goto L_08b8f850; } }
    ctx.r[6] = ctx.r[6] | 0x0004u;
L_08b8f830:;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
L_08b8f834:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f878; } }
L_08b8f83c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08b8f850:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < -32768) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = ctx.r[6] | 0x0004u; goto L_08b8f830; }
    ctx.r[2] = 0u + uint32_t(32767);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = ctx.r[6] | 0x0004u; goto L_08b8f830; }
    { g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[3])); goto L_08b8f834; }
L_08b8f878:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[6]; ctx.r[31] = 0x08b8f890u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08b8f8a8:;
    { /* nop */ ctx.r[31] = 0x08b8f8b0u; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f8b8u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8f8ec; } }
    { /* nop */ ctx.r[31] = 0x08b8f8e4u; sub_08b3b43c(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f834; }
L_08b8f8ec:;
    { /* nop */ ctx.r[31] = 0x08b8f8f4u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8f8fcu; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f904u; sub_08b279ac(ctx); }
    sub_08b8f904(ctx);
}

void sub_08b8f904(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8f92cu; sub_08b8d31c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f9a0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[7] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b8f9e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(120));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b8f984u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b8f998:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b8f9b4; } }
L_08b8f9a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f9b4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | ctx.r[3]; ctx.r[31] = 0x08b8f9ccu; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b8f9e4:;
    { /* nop */ ctx.r[31] = 0x08b8f9ecu; sub_08b33dc8(ctx); }
    { /* nop */ ctx.r[31] = 0x08b8f9f4u; sub_08b3b374(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-12));
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08b8fa28; } }
    { /* nop */ ctx.r[31] = 0x08b8fa20u; sub_08b3b43c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08b8f998; }
L_08b8fa28:;
    { /* nop */ ctx.r[31] = 0x08b8fa30u; sub_08b3c460(ctx); }
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8fa38u; sub_08b3b43c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8fa40u; sub_08b279ac(ctx); }
    sub_08b8fa40(ctx);
}

void sub_08b8fa40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[5] = ctx.r[17] + ctx.r[5];
    { ctx.r[5] = ctx.r[5] + uint32_t(108); ctx.r[31] = 0x08b8fa70u; sub_08b3581c(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8fa78u; sub_08b3e098(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b8fa84u; sub_08b36718(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(120));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8fb98; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b8faac:;
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24)); goto L_08b8faec; }
L_08b8fab8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-12));
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = ctx.r[5] | 0x0002u; ctx.r[31] = 0x08b8fad0u; sub_08b8c11c(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
L_08b8fad4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8faec:;
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    ctx.r[4] = ctx.r[4] & 0x0008u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8fb6c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b8fb1c:;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_08b8fb24:;
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_08b8fb48; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b8fbac; }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
L_08b8fb48:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = ctx.r[4] & 0x00ffu; if (_take) { goto L_08b8fab8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    ctx.r[3] = ctx.r[3] & 0x0008u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_08b8fad4; } }
L_08b8fb6c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b8fb1c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8fb90u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b8fb24; }
L_08b8fb98:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8fba4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b8faac; }
L_08b8fbac:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8fbb8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b8fb48; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b8fbccu; sub_08b36718(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b8fbd4u; sub_08b279ac(ctx); }
    sub_08b8fbd4(ctx);
}

void sub_08b8fbd4(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu))); return; }
}

void sub_08b8fbdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = ctx.r[6] - ctx.r[5]; ctx.r[31] = 0x08b8fbf8u; sub_08b47198(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fc0c(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu))); return; }
}

void sub_08b8fc14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[6] = ctx.r[6] - ctx.r[5]; ctx.r[31] = 0x08b8fc30u; sub_08b47198(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fc44(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8fc5cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fc68(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8fc80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fc8c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8fca8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fcbc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8fcd8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fcec(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8fd08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fd1c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8fd38u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b8fd60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8fd78u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] & 0x00ffu;
    ctx.r[5] = (ctx.r[2] >> 8) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[3] = (ctx.r[3] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[4] = (ctx.r[2] >> 16) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff0000u) | ((ctx.r[4] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] >> 24) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff000000u) | ((ctx.r[2] & 0xffu) << 24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[3] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[4] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b8fdd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8fde8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] & 0x00ffu;
    ctx.r[5] = (ctx.r[2] >> 8) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[3] = (ctx.r[3] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[4] = (ctx.r[2] >> 16) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff0000u) | ((ctx.r[4] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] >> 24) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff000000u) | ((ctx.r[2] & 0xffu) << 24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[3] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[4] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b8fe40(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(17))))); return; }
}

void sub_08b8fe4c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(18))))); return; }
}

void sub_08b8fe58(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44)); return; }
}

void sub_08b8fe64(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[3] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fea0(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(52));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[3] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8fedc(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8fef4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8ff00(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8ff18u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8ff24(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ff40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8ff54(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ff70u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8ff84(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ffa0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8ffb4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b8ffd0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b8fff8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b90010u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] & 0x00ffu;
    ctx.r[5] = (ctx.r[2] >> 8) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[3] = (ctx.r[3] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[4] = (ctx.r[2] >> 16) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff0000u) | ((ctx.r[4] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] >> 24) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff000000u) | ((ctx.r[2] & 0xffu) << 24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[3] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[4] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b90068(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b90080u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[2] & 0x00ffu;
    ctx.r[5] = (ctx.r[2] >> 8) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[3] = (ctx.r[3] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[4] = (ctx.r[2] >> 16) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff0000u) | ((ctx.r[4] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] >> 24) & 0xffu;
    ctx.r[3] = (ctx.r[3] & ~0xff000000u) | ((ctx.r[2] & 0xffu) << 24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[3] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[4] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b900d8(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(17))))); return; }
}

void sub_08b900e4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(18))))); return; }
}

void sub_08b900f0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44)); return; }
}

void sub_08b900fc(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[3] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b90138(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(52));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(3)));
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[5] & 0xffu) << 8);
    ctx.r[2] = (ctx.r[2] & ~0xff0000u) | ((ctx.r[6] & 0xffu) << 16);
    ctx.r[2] = (ctx.r[2] & ~0xff000000u) | ((ctx.r[3] & 0xffu) << 24);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b90174(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17032);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(67)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b901e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b901ac; } }
    { /* nop */ ctx.r[31] = 0x08b901acu; sub_0892102c(ctx); }
L_08b901ac:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b901c0; } }
    { /* nop */ ctx.r[31] = 0x08b901c0u; sub_0892102c(ctx); }
L_08b901c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b901d4; } }
    { /* nop */ ctx.r[31] = 0x08b901d4u; sub_0892102c(ctx); }
L_08b901d4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b901e8; } }
    { /* nop */ ctx.r[31] = 0x08b901e8u; sub_0892102c(ctx); }
L_08b901e8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
}

void sub_08b901fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17032);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(67)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b90270; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90234; } }
    { /* nop */ ctx.r[31] = 0x08b90234u; sub_0892102c(ctx); }
L_08b90234:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90248; } }
    { /* nop */ ctx.r[31] = 0x08b90248u; sub_0892102c(ctx); }
L_08b90248:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b9025c; } }
    { /* nop */ ctx.r[31] = 0x08b9025cu; sub_0892102c(ctx); }
L_08b9025c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90270; } }
    { /* nop */ ctx.r[31] = 0x08b90270u; sub_0892102c(ctx); }
L_08b90270:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
}

void sub_08b90284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17032);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(67)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b902f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b902bc; } }
    { /* nop */ ctx.r[31] = 0x08b902bcu; sub_0892102c(ctx); }
L_08b902bc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b902d0; } }
    { /* nop */ ctx.r[31] = 0x08b902d0u; sub_0892102c(ctx); }
L_08b902d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b902e4; } }
    { /* nop */ ctx.r[31] = 0x08b902e4u; sub_0892102c(ctx); }
L_08b902e4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b902f8; } }
    { /* nop */ ctx.r[31] = 0x08b902f8u; sub_0892102c(ctx); }
L_08b902f8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b90300u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b90314(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(67)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b90388; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b9034c; } }
    { /* nop */ ctx.r[31] = 0x08b9034cu; sub_0892102c(ctx); }
L_08b9034c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90360; } }
    { /* nop */ ctx.r[31] = 0x08b90360u; sub_0892102c(ctx); }
L_08b90360:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90374; } }
    { /* nop */ ctx.r[31] = 0x08b90374u; sub_0892102c(ctx); }
L_08b90374:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90388; } }
    { /* nop */ ctx.r[31] = 0x08b90388u; sub_0892102c(ctx); }
L_08b90388:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
}

void sub_08b9039c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(67)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b90410; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b903d4; } }
    { /* nop */ ctx.r[31] = 0x08b903d4u; sub_0892102c(ctx); }
L_08b903d4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b903e8; } }
    { /* nop */ ctx.r[31] = 0x08b903e8u; sub_0892102c(ctx); }
L_08b903e8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b903fc; } }
    { /* nop */ ctx.r[31] = 0x08b903fcu; sub_0892102c(ctx); }
L_08b903fc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90410; } }
    { /* nop */ ctx.r[31] = 0x08b90410u; sub_0892102c(ctx); }
L_08b90410:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
}

void sub_08b90424(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(67)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b90498; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b9045c; } }
    { /* nop */ ctx.r[31] = 0x08b9045cu; sub_0892102c(ctx); }
L_08b9045c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90470; } }
    { /* nop */ ctx.r[31] = 0x08b90470u; sub_0892102c(ctx); }
L_08b90470:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90484; } }
    { /* nop */ ctx.r[31] = 0x08b90484u; sub_0892102c(ctx); }
L_08b90484:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90498; } }
    { /* nop */ ctx.r[31] = 0x08b90498u; sub_0892102c(ctx); }
L_08b90498:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b904a0u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b904b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17584);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b39f3c(ctx); return; }
}

void sub_08b904c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17584);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b39f3c(ctx); return; }
}

void sub_08b904d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b904f4u; sub_08b39f3c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b90508(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b39e08(ctx); return; }
}

void sub_08b90518(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b39e08(ctx); return; }
}

void sub_08b90528(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17528);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b90548u; sub_08b39e08(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b9055c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[12] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    ctx.r[7] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[14] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[13]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[14]); ctx.r[31] = 0x08b905a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b905b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[12] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    ctx.r[7] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[14] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[13]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[14]); ctx.r[31] = 0x08b90600u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90614(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b90624(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b90634(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17472);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b90654u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b90668(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[8] = uint32_t(int32_t(int8_t(ctx.r[8] & 0xFFu)));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[12] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[12]); ctx.r[31] = 0x08b90698u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b906c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[8] = uint32_t(int32_t(int8_t(ctx.r[8] & 0xFFu)));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[11]); ctx.r[31] = 0x08b906f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b90718(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17448);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b90728(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17448);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b90738(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17448);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b90758u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b9076c(PspCpuContext& ctx) {
L_08b9076c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = ctx.r[9] - ctx.r[8];
    ctx.r[18] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(0)))));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[8] + 0u; if (_take) { goto L_08b907d4; } }
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[9] = ctx.r[9] - ctx.r[3]; if (_take) { goto L_08b907d4; } }
    ctx.r[6] = ctx.r[7] ^ 0x0001u;
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[7] = ctx.r[7] - ctx.r[6];
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[17] + ctx.r[6]; ctx.r[31] = 0x08b907c4u; goto L_08b9076c; }
L_08b907c4:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[18]));
    ctx.r[6] = ctx.r[16] - ctx.r[3];
L_08b907d4:;
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[9] = ctx.r[16] + 0u;
L_08b907dc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(0)));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[8] != ctx.r[9]); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b907dc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08b907c4u: goto L_08b907c4; default: return; } }
}

void sub_08b9080c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b90824u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b90830(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b90848u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b90854(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b90870u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b90884(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b908a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b908b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b908d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b908e4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(36))))); return; }
}

void sub_08b908f0(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(37))))); return; }
}

void sub_08b908fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17000);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(100)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b9095c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90934; } }
    { /* nop */ ctx.r[31] = 0x08b90934u; sub_0892102c(ctx); }
L_08b90934:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90948; } }
    { /* nop */ ctx.r[31] = 0x08b90948u; sub_0892102c(ctx); }
L_08b90948:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b9095c; } }
    { /* nop */ ctx.r[31] = 0x08b9095cu; sub_0892102c(ctx); }
L_08b9095c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
}

void sub_08b90970(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17000);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(100)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b909d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b909a8; } }
    { /* nop */ ctx.r[31] = 0x08b909a8u; sub_0892102c(ctx); }
L_08b909a8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b909bc; } }
    { /* nop */ ctx.r[31] = 0x08b909bcu; sub_0892102c(ctx); }
L_08b909bc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b909d0; } }
    { /* nop */ ctx.r[31] = 0x08b909d0u; sub_0892102c(ctx); }
L_08b909d0:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
}

void sub_08b909e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17000);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(100)));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b90a44; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90a1c; } }
    { /* nop */ ctx.r[31] = 0x08b90a1cu; sub_0892102c(ctx); }
L_08b90a1c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90a30; } }
    { /* nop */ ctx.r[31] = 0x08b90a30u; sub_0892102c(ctx); }
L_08b90a30:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b90a44; } }
    { /* nop */ ctx.r[31] = 0x08b90a44u; sub_0892102c(ctx); }
L_08b90a44:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b90a4cu; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b90a60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3a2b4(ctx); return; }
}

void sub_08b90a70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3a2b4(ctx); return; }
}

void sub_08b90a80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17424);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b90aa0u; sub_08b3a2b4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b90ab4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90af8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90b0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90b50u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90b64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90ba8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90bbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90c00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90c14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90c58u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90c6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90cb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90cc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(32));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90d08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90d1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90d60u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90d74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90db8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90dcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(44));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90e10u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90e24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b90e68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b90e7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b90e8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b90e9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17384);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b90ebcu; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b90ed0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[8] = ctx.r[8] & 0x00ffu;
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[10]); ctx.r[31] = 0x08b90f00u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b90f28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(12));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[10]); ctx.r[31] = 0x08b90f54u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b90f7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(16));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[10]); ctx.r[31] = 0x08b90fa8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b90fd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(20));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[11]); ctx.r[31] = 0x08b90ffcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b91024(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(24));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[11]); ctx.r[31] = 0x08b91050u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b91078(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(28));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[11]); ctx.r[31] = 0x08b910a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b910cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(32));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[11]); ctx.r[31] = 0x08b910f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b91120(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(36));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[10]); ctx.r[31] = 0x08b9114cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b91174(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[11] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[9] + 0u;
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[9] = ctx.r[4] + ctx.r[10];
    ctx.r[8] = ctx.r[10] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[11] + 0u; ctx.r[31] = 0x08b911b4u; sub_08b9076c(ctx); }
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b911d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b911e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b911f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17320);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b91210u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(12));
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(16));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(20));
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(24));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(28));
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]); return; }
    { /* nop */ return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(32));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(36));
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(44));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(48));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(52));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(56));
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(60));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(64));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(68));
    { g_mem->write32(ctx.r[5] + uint32_t(24), ctx.r[2]); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(72));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(76));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(80));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(84));
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(88));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(92));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(96));
    { g_mem->write32(ctx.r[5] + uint32_t(24), ctx.r[2]); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(100));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(104));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(108));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(112));
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(116));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(120));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(124));
    g_mem->write32(ctx.r[5] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(128));
    g_mem->write32(ctx.r[5] + uint32_t(28), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(132));
    g_mem->write32(ctx.r[5] + uint32_t(32), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(136));
    g_mem->write32(ctx.r[5] + uint32_t(36), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(140));
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(144));
    { g_mem->write32(ctx.r[5] + uint32_t(44), ctx.r[3]); return; }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(148));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(152));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(156));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(160));
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(164));
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(168));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(172));
    g_mem->write32(ctx.r[5] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(176));
    g_mem->write32(ctx.r[5] + uint32_t(28), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(180));
    g_mem->write32(ctx.r[5] + uint32_t(32), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(184));
    g_mem->write32(ctx.r[5] + uint32_t(36), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(188));
    g_mem->write32(ctx.r[5] + uint32_t(40), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(192));
    { g_mem->write32(ctx.r[5] + uint32_t(44), ctx.r[3]); return; }
}

void sub_08b913dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17744);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x08b91404u; sub_08b35640(ctx); }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b91424; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b91424; }
    { /* nop */ ctx.r[31] = 0x08b91420u; sub_0892102c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b91424:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b9143c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b9143cu; g_hle->dispatchCall(ctx, _tgt); }
L_08b9143c:;
    { ctx.r[4] = ctx.r[17] + uint32_t(12); ctx.r[31] = 0x08b91444u; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91468u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91470u; sub_08b279ac(ctx); }
    sub_08b91470(ctx);
}

void sub_08b91470(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17744);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x08b91498u; sub_08b35640(ctx); }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b914b8; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b914b8; }
    { /* nop */ ctx.r[31] = 0x08b914b4u; sub_0892102c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b914b8:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b914d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b914d0u; g_hle->dispatchCall(ctx, _tgt); }
L_08b914d0:;
    { ctx.r[4] = ctx.r[17] + uint32_t(12); ctx.r[31] = 0x08b914d8u; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b914fcu; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91504u; sub_08b279ac(ctx); }
    sub_08b91504(ctx);
}

void sub_08b91504(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17744);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x08b9152cu; sub_08b35640(ctx); }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b9154c; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b9154c; }
    { /* nop */ ctx.r[31] = 0x08b91548u; sub_0892102c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b9154c:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b91564; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b91564u; g_hle->dispatchCall(ctx, _tgt); }
L_08b91564:;
    { ctx.r[4] = ctx.r[17] + uint32_t(12); ctx.r[31] = 0x08b9156cu; sub_08b3afa0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91574u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91598u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b915a0u; sub_08b279ac(ctx); }
    sub_08b915a0(ctx);
}

void sub_08b915a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17760);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b915b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17760);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b915c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17760);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b915e0u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b915f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[9] = uint32_t(int32_t(int8_t(ctx.r[9] & 0xFFu)));
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[12] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(8));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[3]));
    ctx.r[10] = uint32_t(int32_t(int8_t(ctx.r[10] & 0xFFu)));
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[12]); ctx.r[31] = 0x08b91628u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { ctx.r[3] = ctx.r[5] + 0u; return; }
}

void sub_08b91650(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17272);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b91660(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17272);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b91670(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17272);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b91690u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b916b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b916fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b91710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b91754u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b91768(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(20));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b917acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b917c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(24));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b91804u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b91818(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[13] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[13]); ctx.r[31] = 0x08b9185cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b91870(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17224);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b91880(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17224);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b91890(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17224);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b918b0u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b918c4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b918f4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b91910u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b91934(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17616);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b9195cu; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91980u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91988u; sub_08b279ac(ctx); }
    sub_08b91988(ctx);
}

void sub_08b91988(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17616);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b919b0u; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b919d4u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b919dcu; sub_08b279ac(ctx); }
    sub_08b919dc(ctx);
}

void sub_08b919dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17616);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b91a04u; sub_08b3afa0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91a0cu; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91a30u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91a38u; sub_08b279ac(ctx); }
    sub_08b91a38(ctx);
}

void sub_08b91a38(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b91a40(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b91a48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17144);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b91934(ctx); return; }
}

void sub_08b91a58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17144);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b91934(ctx); return; }
}

void sub_08b91a68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17144);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b91a88u; sub_08b91934(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b91a9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17928);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3e3d4(ctx); return; }
}

void sub_08b91aac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17928);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3e3d4(ctx); return; }
}

void sub_08b91abc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17928);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b91adcu; sub_08b3e3d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b91af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08b91b14u; sub_08b3db74(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17112);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91b30u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b91b50; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08b91b3c:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b91b50:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91b5cu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08b91b3c; } }
    ctx.r[18] = ctx.r[17] + uint32_t(8);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b91b70u; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b91b80u; sub_08b3af68(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91ba4u; sub_08b3dd14(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91bacu; sub_08b279ac(ctx); }
    sub_08b91bac(ctx);
}

void sub_08b91bac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08b91bd0u; sub_08b3db74(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17112);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91becu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b91c0c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08b91bf8:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b91c0c:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91c18u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08b91bf8; } }
    ctx.r[18] = ctx.r[17] + uint32_t(8);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b91c2cu; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b91c3cu; sub_08b3af68(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91c60u; sub_08b3dd14(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91c68u; sub_08b279ac(ctx); }
    sub_08b91c68(ctx);
}

void sub_08b91c68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17112);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3dd14(ctx); return; }
}

void sub_08b91c78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17112);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3dd14(ctx); return; }
}

void sub_08b91c88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b91ca8u; sub_08b3dd14(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b91cbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]); ctx.r[31] = 0x08b91cf0u; sub_08b3afa8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91d14u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91d1cu; sub_08b279ac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b91d30(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b91d4cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b91d74(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b91d9cu; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91dc0u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91dc8u; sub_08b279ac(ctx); }
    sub_08b91dc8(ctx);
}

void sub_08b91dc8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b91df0u; sub_08b3afa0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b3564c(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91e14u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91e1cu; sub_08b279ac(ctx); }
    sub_08b91e1c(ctx);
}

void sub_08b91e1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b91e44u; sub_08b3afa0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91e4cu; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b91e70u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b91e78u; sub_08b279ac(ctx); }
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b91ea0; } }
    ctx.r[2] = 0u + 0u;
L_08b91e88:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    ctx.r[2] = mips_rotr(ctx.r[2], 25);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[2] = ctx.r[3] + ctx.r[2]; if (_take) { goto L_08b91e88; } }
    ctx.r[3] = ctx.r[2] + 0u;
L_08b91ea0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b91ea8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20680); ctx.r[31] = 0x08b91ec4u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b91efc; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b91efc; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b91efc:;
    { /* nop */ ctx.r[31] = 0x08b91f04u; sub_08b33dc8(ctx); }
    sub_08b91f04(ctx);
}

void sub_08b91f04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20652); ctx.r[31] = 0x08b91f20u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b91f58; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b91f58; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b91f58:;
    { /* nop */ ctx.r[31] = 0x08b91f60u; sub_08b33dc8(ctx); }
    sub_08b91f60(ctx);
}

void sub_08b91f60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20656); ctx.r[31] = 0x08b91f7cu; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b91fb4; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b91fb4; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b91fb4:;
    { /* nop */ ctx.r[31] = 0x08b91fbcu; sub_08b33dc8(ctx); }
    sub_08b91fbc(ctx);
}

void sub_08b91fbc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20668); ctx.r[31] = 0x08b91fd8u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92010; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b92010; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92010:;
    { /* nop */ ctx.r[31] = 0x08b92018u; sub_08b33dc8(ctx); }
    sub_08b92018(ctx);
}

void sub_08b92018(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-22524); ctx.r[31] = 0x08b92034u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b9206c; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b9206c; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b9206c:;
    { /* nop */ ctx.r[31] = 0x08b92074u; sub_08b33dc8(ctx); }
    sub_08b92074(ctx);
}

void sub_08b92074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20696); ctx.r[31] = 0x08b92090u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b920c8; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b920c8; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b920c8:;
    { /* nop */ ctx.r[31] = 0x08b920d0u; sub_08b33dc8(ctx); }
    sub_08b920d0(ctx);
}

void sub_08b920d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20676); ctx.r[31] = 0x08b920ecu; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92124; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b92124; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92124:;
    { /* nop */ ctx.r[31] = 0x08b9212cu; sub_08b33dc8(ctx); }
    sub_08b9212c(ctx);
}

void sub_08b9212c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20672); ctx.r[31] = 0x08b92148u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92180; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b92180; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92180:;
    { /* nop */ ctx.r[31] = 0x08b92188u; sub_08b33dc8(ctx); }
    sub_08b92188(ctx);
}

void sub_08b92188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20664); ctx.r[31] = 0x08b921a4u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b921dc; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b921dc; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b921dc:;
    { /* nop */ ctx.r[31] = 0x08b921e4u; sub_08b33dc8(ctx); }
    sub_08b921e4(ctx);
}

void sub_08b921e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20660); ctx.r[31] = 0x08b92200u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92238; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b92238; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92238:;
    { /* nop */ ctx.r[31] = 0x08b92240u; sub_08b33dc8(ctx); }
    sub_08b92240(ctx);
}

void sub_08b92240(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20684); ctx.r[31] = 0x08b9225cu; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92294; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b92294; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92294:;
    { /* nop */ ctx.r[31] = 0x08b9229cu; sub_08b33dc8(ctx); }
    sub_08b9229c(ctx);
}

void sub_08b9229c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20688); ctx.r[31] = 0x08b922b8u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b922f0; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b922f0; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b922f0:;
    { /* nop */ ctx.r[31] = 0x08b922f8u; sub_08b33dc8(ctx); }
    sub_08b922f8(ctx);
}

void sub_08b922f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20692); ctx.r[31] = 0x08b92314u; sub_08b3567c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b9234c; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08b9234c; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b9234c:;
    { /* nop */ ctx.r[31] = 0x08b92354u; sub_08b33dc8(ctx); }
    sub_08b92354(ctx);
}

void sub_08b92354(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-22520); ctx.r[31] = 0x08b92370u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b923ac; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b923ac; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b923ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b923d4; } }
    { /* nop */ ctx.r[31] = 0x08b923d4u; sub_08b279ac(ctx); }
L_08b923d4:;
    { /* nop */ ctx.r[31] = 0x08b923dcu; sub_08b3bd08(ctx); }
    sub_08b923dc(ctx);
}

void sub_08b923dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-22524); ctx.r[31] = 0x08b923f8u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92434; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b92434; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92434:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b9245c; } }
    { /* nop */ ctx.r[31] = 0x08b9245cu; sub_08b279ac(ctx); }
L_08b9245c:;
    { /* nop */ ctx.r[31] = 0x08b92464u; sub_08b3bd08(ctx); }
    sub_08b92464(ctx);
}

void sub_08b92464(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20696); ctx.r[31] = 0x08b92480u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b924bc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b924bc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b924bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b924e4; } }
    { /* nop */ ctx.r[31] = 0x08b924e4u; sub_08b279ac(ctx); }
L_08b924e4:;
    { /* nop */ ctx.r[31] = 0x08b924ecu; sub_08b3bd08(ctx); }
    sub_08b924ec(ctx);
}

void sub_08b924ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20668); ctx.r[31] = 0x08b92508u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92544; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b92544; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92544:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b9256c; } }
    { /* nop */ ctx.r[31] = 0x08b9256cu; sub_08b279ac(ctx); }
L_08b9256c:;
    { /* nop */ ctx.r[31] = 0x08b92574u; sub_08b3bd08(ctx); }
    sub_08b92574(ctx);
}

void sub_08b92574(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20676); ctx.r[31] = 0x08b92590u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b925cc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b925cc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b925cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b925f4; } }
    { /* nop */ ctx.r[31] = 0x08b925f4u; sub_08b279ac(ctx); }
L_08b925f4:;
    { /* nop */ ctx.r[31] = 0x08b925fcu; sub_08b3bd08(ctx); }
    sub_08b925fc(ctx);
}

void sub_08b925fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20672); ctx.r[31] = 0x08b92618u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92654; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b92654; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92654:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b9267c; } }
    { /* nop */ ctx.r[31] = 0x08b9267cu; sub_08b279ac(ctx); }
L_08b9267c:;
    { /* nop */ ctx.r[31] = 0x08b92684u; sub_08b3bd08(ctx); }
    sub_08b92684(ctx);
}

void sub_08b92684(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20652); ctx.r[31] = 0x08b926a0u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b926dc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b926dc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b926dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b92704; } }
    { /* nop */ ctx.r[31] = 0x08b92704u; sub_08b279ac(ctx); }
L_08b92704:;
    { /* nop */ ctx.r[31] = 0x08b9270cu; sub_08b3bd08(ctx); }
    sub_08b9270c(ctx);
}

void sub_08b9270c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20664); ctx.r[31] = 0x08b92728u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92764; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b92764; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92764:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b9278c; } }
    { /* nop */ ctx.r[31] = 0x08b9278cu; sub_08b279ac(ctx); }
L_08b9278c:;
    { /* nop */ ctx.r[31] = 0x08b92794u; sub_08b3bd08(ctx); }
    sub_08b92794(ctx);
}

void sub_08b92794(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20660); ctx.r[31] = 0x08b927b0u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b927ec; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b927ec; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b927ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b92814; } }
    { /* nop */ ctx.r[31] = 0x08b92814u; sub_08b279ac(ctx); }
L_08b92814:;
    { /* nop */ ctx.r[31] = 0x08b9281cu; sub_08b3bd08(ctx); }
    sub_08b9281c(ctx);
}

void sub_08b9281c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20680); ctx.r[31] = 0x08b92838u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92874; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b92874; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92874:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b9289c; } }
    { /* nop */ ctx.r[31] = 0x08b9289cu; sub_08b279ac(ctx); }
L_08b9289c:;
    { /* nop */ ctx.r[31] = 0x08b928a4u; sub_08b3bd08(ctx); }
    sub_08b928a4(ctx);
}

void sub_08b928a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20684); ctx.r[31] = 0x08b928c0u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b928fc; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b928fc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b928fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b92924; } }
    { /* nop */ ctx.r[31] = 0x08b92924u; sub_08b279ac(ctx); }
L_08b92924:;
    { /* nop */ ctx.r[31] = 0x08b9292cu; sub_08b3bd08(ctx); }
    sub_08b9292c(ctx);
}

void sub_08b9292c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20688); ctx.r[31] = 0x08b92948u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92984; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b92984; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92984:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b929ac; } }
    { /* nop */ ctx.r[31] = 0x08b929acu; sub_08b279ac(ctx); }
L_08b929ac:;
    { /* nop */ ctx.r[31] = 0x08b929b4u; sub_08b3bd08(ctx); }
    sub_08b929b4(ctx);
}

void sub_08b929b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08ca0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(-20692); ctx.r[31] = 0x08b929d0u; sub_08b3567c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); if (_take) { goto L_08b92a0c; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b92a0c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b92a0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b92a34; } }
    { /* nop */ ctx.r[31] = 0x08b92a34u; sub_08b279ac(ctx); }
L_08b92a34:;
    { /* nop */ ctx.r[31] = 0x08b92a3cu; sub_08b3bd08(ctx); }
    sub_08b92a3c(ctx);
}

void sub_08b92a3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17880);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b92a4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17880);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b92a6cu; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b92a80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-16984);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b92a90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-16984);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b92ab0u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b92ac4(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[7] & 0x004au;
    ctx.r[2] = 0u + uint32_t(64);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08b92b28; } }
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xcccc0000u; if (_take) { goto L_08b92b24; } }
    ctx.r[8] = ctx.r[2] | 0xcccdu;
    ctx.r[7] = ctx.r[4] + 0u;
L_08b92ae8:;
    { uint64_t p = uint64_t(ctx.r[5]) * uint64_t(ctx.r[8]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.r[4] = ctx.hi;
    ctx.r[4] = ctx.r[4] >> 3;
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[4] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[5] - ctx.r[2];
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] != 0u); g_mem->write8(ctx.r[7] + uint32_t(0), uint8_t(ctx.r[3])); if (_take) { goto L_08b92ae8; } }
    { ctx.r[2] = ctx.r[9] - ctx.r[7]; return; }
L_08b92b24:;
    ctx.r[2] = 0u + uint32_t(64);
L_08b92b28:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[7] & 0x4000u; if (_take) { goto L_08b92b68; } }
    ctx.r[3] = 0u + uint32_t(20);
    ctx.r[4] = 0u + uint32_t(4);
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[4]; }
    ctx.r[6] = ctx.r[3] + ctx.r[6];
    ctx.r[7] = ctx.r[9] + 0u;
L_08b92b44:;
    ctx.r[2] = ctx.r[5] & 0x000fu;
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] >> 4;
    { bool _take = (ctx.r[5] != 0u); g_mem->write8(ctx.r[7] + uint32_t(0), uint8_t(ctx.r[3])); if (_take) { goto L_08b92b44; } }
    { ctx.r[2] = ctx.r[9] - ctx.r[7]; return; }
L_08b92b68:;
    ctx.r[7] = ctx.r[9] + 0u;
L_08b92b6c:;
    ctx.r[2] = ctx.r[5] & 0x0007u;
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] >> 3;
    { bool _take = (ctx.r[5] != 0u); g_mem->write8(ctx.r[7] + uint32_t(0), uint8_t(ctx.r[3])); if (_take) { goto L_08b92b6c; } }
    { ctx.r[2] = ctx.r[9] - ctx.r[7]; return; }
}

void sub_08b92b90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[3] = ctx.r[9] & 0x004au;
    ctx.r[2] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); if (_take) { goto L_08b92c44; } }
    ctx.r[2] = 0u + uint32_t(8);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08b92c40; } }
L_08b92bd4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08b92be8u; sub_08b22bf0(ctx); }
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(4)));
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[6] = 0u + uint32_t(10);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08b92c0cu; sub_08b225e0(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[3] + 0u; if (_take) { goto L_08b92bd4; } }
    ctx.r[2] = ctx.r[20] - ctx.r[18];
L_08b92c20:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b92c40:;
    ctx.r[2] = 0u + uint32_t(64);
L_08b92c44:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[9] & 0x4000u; if (_take) { goto L_08b92c9c; } }
    ctx.r[3] = 0u + uint32_t(20);
    ctx.r[4] = 0u + uint32_t(4);
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[4]; }
    ctx.r[8] = ctx.r[3] + ctx.r[19];
    ctx.r[18] = ctx.r[20] + 0u;
L_08b92c60:;
    ctx.r[4] = ctx.r[16] & 0x000fu;
    ctx.r[4] = ctx.r[8] + ctx.r[4];
    ctx.r[5] = ctx.r[17] << 28;
    ctx.r[2] = ctx.r[16] >> 4;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[5] | ctx.r[2];
    ctx.r[3] = ctx.r[17] >> 4;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[17] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[6])); if (_take) { goto L_08b92c60; } }
    { ctx.r[2] = ctx.r[20] - ctx.r[18]; goto L_08b92c20; }
L_08b92c9c:;
    ctx.r[18] = ctx.r[20] + 0u;
L_08b92ca0:;
    ctx.r[4] = ctx.r[16] & 0x0007u;
    ctx.r[4] = ctx.r[19] + ctx.r[4];
    ctx.r[5] = ctx.r[17] << 29;
    ctx.r[2] = ctx.r[16] >> 3;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[5] | ctx.r[2];
    ctx.r[3] = ctx.r[17] >> 3;
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[17] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[6])); if (_take) { goto L_08b92ca0; } }
    { ctx.r[2] = ctx.r[20] - ctx.r[18]; goto L_08b92c20; }
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); return; }
}

void sub_08b92ce4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[8] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[19] = ctx.r[11] + 0u;
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { bool _take = (ctx.r[18] == 0u); ctx.r[17] = ctx.r[18] - ctx.r[10]; if (_take) { goto L_08b92d78; } }
L_08b92d28:;
    { ctx.r[9] = ctx.r[17] + ctx.r[8]; ctx.r[31] = 0x08b92d30u; sub_08b9076c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[16] = ctx.r[2] - ctx.r[16]; if (_take) { goto L_08b92d58; } }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[6] = ctx.r[6] - ctx.r[17]; ctx.r[31] = 0x08b92d4cu; sub_08b47198(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = ctx.r[3] - ctx.r[17];
    ctx.r[16] = ctx.r[16] + ctx.r[3];
L_08b92d58:;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b92d78:;
    { ctx.r[17] = g_mem->read32(ctx.r[11] + uint32_t(0)); goto L_08b92d28; }
}

void sub_08b92d80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[30]);
    ctx.r[7] = uint32_t(int32_t(int8_t(ctx.r[7] & 0xFFu)));
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + uint32_t(108);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[20] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(4)));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[8]);
    g_mem->write8(ctx.r[29] + uint32_t(20), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[7]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]); ctx.r[31] = 0x08b92de0u; sub_08b3e098(ctx); }
    { bool _take = (ctx.r[17] != ctx.r[20]); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08b92e18; } }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20))); goto L_08b92ee8; }
L_08b92df0:;
    ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_08b92df4:;
    ctx.r[2] = 0u + uint32_t(37);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[19] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08b92e60; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
L_08b92e04:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0))))); if (_take) { goto L_08b92f2c; } }
L_08b92e0c:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_08b92e10:;
    if (ctx.r[20] == ctx.r[17]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20))); goto L_08b92ee8; }
L_08b92e18:;
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[2] = ctx.r[5] & 0x00ffu;
    ctx.r[16] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(285)))));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[3] + 0u; if (_take) { goto L_08b92df0; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b92e44u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); if (_take) { goto L_08b92df4; } }
    g_mem->write8(ctx.r[16] + uint32_t(285), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(37);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20))); if (_take) { goto L_08b92e04; } }
    ctx.r[19] = ctx.r[17] + uint32_t(1);
L_08b92e60:;
    if (ctx.r[20] == ctx.r[19]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20))); goto L_08b92ee8; }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(1)))));
    ctx.r[2] = ctx.r[5] & 0x00ffu;
    ctx.r[16] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(285)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[3] + 0u; if (_take) { goto L_08b92fa0; } }
L_08b92e80:;
    ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_08b92e84:;
    ctx.r[2] = 0u + uint32_t(69);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(79); if (_take) { goto L_08b92f70; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[9] = ctx.r[16] + 0u; if (_take) { goto L_08b92f70; } }
    ctx.r[17] = ctx.r[19] + 0u;
    ctx.r[10] = 0u + 0u;
L_08b92ea0:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[30] + 0u; ctx.r[31] = 0x08b92ec0u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(36)));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write8(ctx.r[29] + uint32_t(20), uint8_t(ctx.r[4]));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    { bool _take = (ctx.r[20] != ctx.r[17]); g_mem->write8(ctx.r[29] + uint32_t(12), uint8_t(ctx.r[4])); if (_take) { goto L_08b92e18; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20)));
L_08b92ee8:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[22] + 0u;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[3] = ctx.r[23] + 0u;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08b92f2c:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu))); if (_take) { goto L_08b92fec; } }
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[5]));
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
L_08b92f58:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08b92e10; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[29] + uint32_t(20), uint8_t(ctx.r[2])); goto L_08b92e0c; }
L_08b92f70:;
    ctx.r[17] = ctx.r[17] + uint32_t(2);
    if (ctx.r[20] == ctx.r[17]) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(20))); goto L_08b92ee8; }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[2] = ctx.r[5] & 0x00ffu;
    ctx.r[19] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(285)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[3] + 0u; if (_take) { goto L_08b92fc4; } }
    ctx.r[9] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
L_08b92f98:;
    { ctx.r[10] = ctx.r[16] + 0u; goto L_08b92ea0; }
L_08b92fa0:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b92fb4u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(285), uint8_t(ctx.r[2])); goto L_08b92e80; }
    { ctx.r[16] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); goto L_08b92e84; }
L_08b92fc4:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b92fd8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); if (_take) { goto L_08b92f98; } }
    ctx.r[10] = ctx.r[16] + 0u;
    { g_mem->write8(ctx.r[19] + uint32_t(285), uint8_t(ctx.r[2])); goto L_08b92ea0; }
L_08b92fec:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[5] & 0x00ffu; ctx.r[31] = 0x08b92ffcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_08b92f58; }
}

void sub_08b93004(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17272);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b93014(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17272);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b93024(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17272);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b93044u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b93058(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17224);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b93068(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17224);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b3564c(ctx); return; }
}

void sub_08b93078(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-17224);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b93098u; sub_08b3564c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b930ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    ctx.r[4] = ctx.r[7] + uint32_t(108);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[22] = ctx.r[3] + 0u;
    ctx.r[16] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[8]);
    ctx.r[19] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[9]); ctx.r[31] = 0x08b93108u; sub_08b3e098(ctx); }
    ctx.r[30] = ctx.r[2] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), 0u); if (_take) { goto L_08b932a4; } }
L_08b93124:;
    if (ctx.r[17] == ctx.r[21]) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_08b93370; }
    ctx.r[18] = ctx.r[17] + 0u;
L_08b93130:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[20] = ctx.r[16] + 0u; if (_take) { goto L_08b932b4; } }
L_08b93138:;
    if (ctx.r[16] == ctx.r[21]) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(8)); goto L_08b93348; }
    ctx.r[20] = ctx.r[16] + 0u;
L_08b93144:;
    ctx.r[2] = ctx.r[16] + uint32_t(1);
    { bool _take = (ctx.r[17] != ctx.r[21]); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08b9320c; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b93218; } }
L_08b93158:;
    ctx.r[2] = 0u + uint32_t(2);
L_08b9315c:;
    { bool _take = (ctx.r[23] == ctx.r[2]); ctx.r[17] = ctx.r[18] + 0u; if (_take) { goto L_08b93310; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[23] == ctx.r[2]); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b93304; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_08b9317c:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[16] = 0u + uint32_t(-1); if (_take) { goto L_08b93190; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[16] = ctx.r[18] + 0u; if (_take) { goto L_08b933f0; } }
L_08b93190:;
    if (ctx.r[22] == 0u) { ctx.r[20] = 0u + uint32_t(-1); goto L_08b931a4; }
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[20] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(8)); goto L_08b93320; }
L_08b931a4:;
    ctx.r[2] = ctx.r[20] + uint32_t(1);
L_08b931a8:;
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08b932bc; } }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[19]); goto L_08b931d0; }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08b931c0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[19]);
L_08b931d0:;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08b9320c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08b9315c; } }
    ctx.r[2] = 0u + uint32_t(4);
L_08b93218:;
    if (ctx.r[23] == ctx.r[2]) { ctx.r[2] = 0u + uint32_t(2); goto L_08b9315c; }
    { bool _take = (ctx.r[19] == 0u); ctx.r[5] = 0u + uint32_t(-1); if (_take) { goto L_08b93230; } }
    { bool _take = (ctx.r[18] == ctx.r[21]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu))); if (_take) { goto L_08b933c4; } }
L_08b93230:;
    ctx.r[2] = ctx.r[5] & 0x00ffu;
    ctx.r[16] = ctx.r[2] + ctx.r[30];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(285)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b93398; } }
L_08b93244:;
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
L_08b93248:;
    ctx.r[2] = ctx.r[4] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08b93158; } }
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(-48);
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); if (_take) { goto L_08b93294; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b93420; } }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]);
    ctx.r[18] = 0u + uint32_t(-1);
L_08b93294:;
    ctx.r[23] = ctx.r[23] + uint32_t(1);
L_08b93298:;
    ctx.r[16] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[19] != 0u); ctx.r[17] = ctx.r[18] + 0u; if (_take) { goto L_08b93124; } }
L_08b932a4:;
    ctx.r[18] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[22] != 0u); ctx.r[17] = 0u + uint32_t(-1); if (_take) { goto L_08b93138; } }
    ctx.r[20] = ctx.r[16] + 0u;
L_08b932b4:;
    { ctx.r[16] = 0u + uint32_t(-1); goto L_08b93144; }
L_08b932bc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b931c0; } }
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08b93304:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(-1900);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
L_08b93310:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { g_mem->write32(ctx.r[3] + uint32_t(20), ctx.r[5]); goto L_08b9317c; }
L_08b93320:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_08b93464; }
    ctx.r[20] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93334:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[20] != ctx.r[2]) { ctx.r[2] = ctx.r[20] + uint32_t(1); goto L_08b931a8; }
    { ctx.r[20] = 0u + uint32_t(-1); goto L_08b931a4; }
L_08b93348:;
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_08b93450; }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b9335c:;
    if (ctx.r[16] != ctx.r[21]) { ctx.r[20] = ctx.r[16] + 0u; goto L_08b93144; }
    ctx.r[20] = 0u + uint32_t(-1);
    { ctx.r[22] = 0u + 0u; goto L_08b93144; }
L_08b93370:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b9343c; }
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93384:;
    if (ctx.r[17] != ctx.r[21]) { ctx.r[18] = ctx.r[17] + 0u; goto L_08b93130; }
    ctx.r[19] = 0u + 0u;
    { ctx.r[18] = 0u + uint32_t(-1); goto L_08b93130; }
L_08b93398:;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x08b933acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(42);
    if (ctx.r[4] != ctx.r[2]) { g_mem->write8(ctx.r[16] + uint32_t(285), uint8_t(ctx.r[4])); goto L_08b93244; }
    { ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu))); goto L_08b93248; }
L_08b933c4:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b9348c; }
    ctx.r[18] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b933dc:;
    { bool _take = (ctx.r[18] != ctx.r[21]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu))); if (_take) { goto L_08b93230; } }
    ctx.r[19] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); goto L_08b93230; }
L_08b933f0:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b93478; }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93408:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[17] = ctx.r[16] + 0u; if (_take) { goto L_08b93190; } }
    ctx.r[19] = 0u + 0u;
    { ctx.r[17] = 0u + uint32_t(-1); goto L_08b93190; }
L_08b93420:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = 0u + uint32_t(-1); ctx.r[31] = 0x08b93434u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[23] = ctx.r[23] + uint32_t(1); goto L_08b93298; }
L_08b9343c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b93448u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08b93384; }
L_08b93450:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08b9345cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b9335c; }
L_08b93464:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08b93470u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08b93334; }
L_08b93478:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b93484u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b93408; }
L_08b9348c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b93498u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08b933dc; }
}

void sub_08b934a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    ctx.r[4] = ctx.r[11] + uint32_t(108);
    ctx.r[30] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[9]);
    ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { ctx.r[21] = g_mem->read32(ctx.r[6] + uint32_t(4)); ctx.r[31] = 0x08b934f8u; sub_08b3e098(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[30] == ctx.r[2]); ctx.r[3] = ctx.r[30] ^ 0x0004u; if (_take) { goto L_08b93514; } }
    ctx.r[20] = 0u + uint32_t(1000);
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != 0) { ctx.r[20] = ctx.r[2]; }
L_08b93514:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[29] + uint32_t(24), 0u); if (_take) { goto L_08b93644; } }
L_08b93530:;
    if (ctx.r[16] == ctx.r[19]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b936d0; }
    ctx.r[18] = ctx.r[16] + 0u;
L_08b9353c:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b93554; } }
    if (ctx.r[21] == ctx.r[19]) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8)); goto L_08b936a8; }
    ctx.r[2] = ctx.r[21] + 0u;
L_08b93554:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[16] != ctx.r[19]); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08b93650; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08b9365c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08b9356c:;
    ctx.r[2] = (ctx.r[3] < ctx.r[30]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08b9365c; } }
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = 0u + uint32_t(-1); if (_take) { goto L_08b93588; } }
    { bool _take = (ctx.r[18] == ctx.r[19]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu))); if (_take) { goto L_08b93768; } }
L_08b93588:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] & 0x00ffu;
    ctx.r[16] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(285)))));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b9373c; } }
L_08b935a0:;
    ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu)));
L_08b935a4:;
    ctx.r[2] = ctx.r[4] + uint32_t(-48);
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b93658; } }
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[3] = ctx.r[5] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(-48);
    { int64_t p = int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    ctx.r[3] = ctx.lo;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08b93658; } }
    ctx.r[2] = ctx.r[20] + ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x66660000u; if (_take) { goto L_08b93658; } }
    ctx.r[3] = ctx.r[3] | 0x6667u;
    { int64_t p = int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[20]) >> 31);
    ctx.r[2] = ctx.hi;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2);
    { bool _take = (ctx.r[17] == 0u); ctx.r[20] = ctx.r[2] - ctx.r[3]; if (_take) { goto L_08b93630; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b93794; } }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[18] = 0u + uint32_t(-1);
L_08b93630:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08b93634:;
    ctx.r[16] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[17] != 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[4]); if (_take) { goto L_08b93530; } }
L_08b93644:;
    ctx.r[18] = ctx.r[16] + 0u;
    { ctx.r[16] = 0u + uint32_t(-1); goto L_08b9353c; }
L_08b93650:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08b9356c; } }
L_08b93658:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08b9365c:;
    { bool _take = (ctx.r[30] == ctx.r[4]); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(96)); if (_take) { goto L_08b936f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[18] + 0u;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08b936a8:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b937c4; } }
    ctx.r[21] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b936bc:;
    if (ctx.r[21] != ctx.r[19]) { ctx.r[2] = ctx.r[21] + 0u; goto L_08b93554; }
    ctx.r[2] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); goto L_08b93554; }
L_08b936d0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b937b0; }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b936e4:;
    if (ctx.r[16] != ctx.r[19]) { ctx.r[18] = ctx.r[16] + 0u; goto L_08b9353c; }
    ctx.r[17] = 0u + 0u;
    { ctx.r[18] = 0u + uint32_t(-1); goto L_08b9353c; }
L_08b936f8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[3] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08b9373c:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + uint32_t(42); ctx.r[31] = 0x08b93750u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(42);
    if (ctx.r[4] != ctx.r[2]) { g_mem->write8(ctx.r[16] + uint32_t(285), uint8_t(ctx.r[4])); goto L_08b935a0; }
    { ctx.r[4] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu))); goto L_08b935a4; }
L_08b93768:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b937e0; }
    ctx.r[18] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93780:;
    { bool _take = (ctx.r[18] != ctx.r[19]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[18] & 0xFFu))); if (_take) { goto L_08b93588; } }
    ctx.r[17] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); goto L_08b93588; }
L_08b93794:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = 0u + uint32_t(-1); ctx.r[31] = 0x08b937a8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28)); goto L_08b93634; }
L_08b937b0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b937bcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b936e4; }
L_08b937c4:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b937d8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[21] = ctx.r[2] + 0u; goto L_08b936bc; }
L_08b937e0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b937ecu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08b93780; }
}

void sub_08b937f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[30]);
    ctx.r[4] = ctx.r[10] + uint32_t(108);
    ctx.r[30] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[30] + uint32_t(36), ctx.r[7]);
    g_mem->write32(ctx.r[30] + uint32_t(40), ctx.r[8]);
    g_mem->write32(ctx.r[30] + uint32_t(44), ctx.r[11]);
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[19] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { ctx.r[21] = g_mem->read32(ctx.r[6] + uint32_t(4)); ctx.r[31] = 0x08b93854u; sub_08b3e098(ctx); }
    g_mem->write32(ctx.r[30] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = ctx.r[22] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(30);
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[29] = ctx.r[29] - ctx.r[2];
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[30] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[30] + uint32_t(60), ctx.r[3]);
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[30] + uint32_t(48), ctx.r[29]); if (_take) { goto L_08b93890; } }
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[18] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[23] = ctx.r[16] + 0u; if (_take) { goto L_08b93d50; } }
L_08b93890:;
    g_mem->write32(ctx.r[30] + uint32_t(24), 0u);
    { bool _take = (ctx.r[17] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b938b0; } }
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[21] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b93cb8; }
L_08b938a8:;
    g_mem->write32(ctx.r[30] + uint32_t(24), ctx.r[17]);
    ctx.r[3] = ctx.r[21] + 0u;
L_08b938b0:;
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(-1);
L_08b938b8:;
    { bool _take = (ctx.r[18] != ctx.r[3]); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08b9391c; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[19] + 0u; if (_take) { goto L_08b93924; } }
L_08b938c8:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(44));
L_08b938cc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_08b938d8:;
    ctx.r[29] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[30] + uint32_t(56), ctx.r[23]);
    g_mem->write32(ctx.r[30] + uint32_t(60), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(60));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
L_08b9391c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[19] + 0u; if (_take) { goto L_08b938c8; } }
L_08b93924:;
    { bool _take = (ctx.r[23] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b93938; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[19] & 0xFFu))); if (_take) { goto L_08b93ce4; } }
L_08b93938:;
    { bool _take = (ctx.r[22] == 0u); ctx.r[20] = ctx.r[3] + 0u; if (_take) { goto L_08b93b74; } }
    ctx.r[16] = g_mem->read32(ctx.r[30] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[30] + uint32_t(48));
    ctx.r[18] = 0u + 0u;
    { g_mem->write32(ctx.r[30] + uint32_t(28), 0u); goto L_08b9397c; }
L_08b93954:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b93964u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[20] == ctx.r[2]); ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28)); if (_take) { goto L_08b93998; } }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    { bool _take = (ctx.r[22] == ctx.r[18]); ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(28)); if (_take) { goto L_08b939b4; } }
L_08b9397c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(32));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b93954; } }
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28));
L_08b93998:;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[18]);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[30] + uint32_t(28), ctx.r[3]);
    { bool _take = (ctx.r[22] != ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08b9397c; } }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(28));
L_08b939b4:;
    ctx.r[22] = ctx.r[21] + 0u;
    ctx.r[2] = (ctx.r[4] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[30] + uint32_t(16), 0u); if (_take) { goto L_08b93b80; } }
    ctx.r[22] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[30] + uint32_t(16), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(48));
L_08b939d0:;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(40));
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08b939f0u; sub_0890de18(ctx); }
    g_mem->write32(ctx.r[30] + uint32_t(4), ctx.r[2]);
L_08b939f4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(40));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08b93a14u; sub_0890de18(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(4));
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[30] + uint32_t(4);
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[3] = ctx.r[30]; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28));
    ctx.r[4] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[30] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08b939f4; } }
    { bool _take = (ctx.r[23] == 0u); ctx.r[16] = ctx.r[19] + 0u; if (_take) { goto L_08b93a60; } }
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b93e9c; } }
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[2]);
    ctx.r[16] = 0u + uint32_t(-1);
L_08b93a60:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[30] + uint32_t(16), ctx.r[4]); if (_take) { goto L_08b938c8; } }
    { bool _take = (ctx.r[23] == 0u); ctx.r[17] = 0u + uint32_t(-1); if (_take) { goto L_08b93a90; } }
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[16] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8)); goto L_08b93d94; }
    ctx.r[17] = ctx.r[16] + 0u;
L_08b93a90:;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b93aa8; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[22] == ctx.r[2]); ctx.r[3] = ctx.r[22] + 0u; if (_take) { goto L_08b93df8; } }
L_08b93aa8:;
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[17] != ctx.r[3]); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08b93d40; } }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(44)); goto L_08b938cc; }
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28));
L_08b93ac4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(48));
    ctx.r[21] = 0u + uint32_t(-1);
    ctx.r[17] = ctx.r[2] + ctx.r[3];
    { ctx.r[16] = ctx.r[3] + 0u; goto L_08b93b08; }
L_08b93ae4:;
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->write32(ctx.r[30] + uint32_t(28), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = (ctx.r[20] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08b93b5c; } }
L_08b93b08:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(40));
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { bool _take = (ctx.r[23] == 0u); ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0))))); if (_take) { goto L_08b93b3c; } }
    { bool _take = (ctx.r[4] == ctx.r[21]); ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[4] & 0xFFu))); if (_take) { goto L_08b93d14; } }
L_08b93b3c:;
    { bool _take = (ctx.r[18] != ctx.r[5]); ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(28)); if (_take) { goto L_08b93ae4; } }
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (ctx.r[20] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08b93b08; } }
L_08b93b5c:;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28));
    ctx.r[2] = (ctx.r[3] < uint32_t(2)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(48)); goto L_08b939d0; }
    { ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(28)); goto L_08b93b84; }
L_08b93b74:;
    ctx.r[22] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[30] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[30] + uint32_t(16), 0u);
L_08b93b80:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(28));
L_08b93b84:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[16] = ctx.r[19] + 0u; if (_take) { goto L_08b938c8; } }
    { bool _take = (ctx.r[23] == 0u); ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(48)); if (_take) { goto L_08b93bb8; } }
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b93ef8; } }
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[2]);
    ctx.r[19] = 0u + uint32_t(-1);
L_08b93bb4:;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(48));
L_08b93bb8:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(16));
    ctx.r[16] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(40));
    ctx.r[18] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[20] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b93be4u; sub_0890de18(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + ctx.r[18]; if (_take) { goto L_08b93c9c; } }
    g_mem->write32(ctx.r[30] + uint32_t(20), ctx.r[17]);
    ctx.r[19] = ctx.r[22] + 0u;
L_08b93bfc:;
    { bool _take = (ctx.r[23] == 0u); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b93e2c; } }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8)); goto L_08b93dc0; }
    ctx.r[17] = ctx.r[16] + 0u;
L_08b93c10:;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b93c28; } }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[3] = ctx.r[19] + 0u; if (_take) { goto L_08b93e38; } }
L_08b93c28:;
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[16] == ctx.r[3]); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08b93d84; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_08b93c9c; } }
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(20));
L_08b93c44:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[23] == 0u); ctx.r[22] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0))))); if (_take) { goto L_08b93c5c; } }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[17] & 0xFFu))); if (_take) { goto L_08b93e6c; } }
L_08b93c5c:;
    { bool _take = (ctx.r[22] != ctx.r[2]); /* nop */ if (_take) { goto L_08b93c9c; } }
    { bool _take = (ctx.r[23] == 0u); ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(20)); if (_take) { goto L_08b93c8c; } }
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b93f40; } }
    g_mem->write32(ctx.r[23] + uint32_t(8), ctx.r[2]);
    ctx.r[16] = 0u + uint32_t(-1);
L_08b93c88:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(20));
L_08b93c8c:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[20] != ctx.r[21]); g_mem->write32(ctx.r[30] + uint32_t(20), ctx.r[4]); if (_take) { goto L_08b93bfc; } }
L_08b93c9c:;
    { bool _take = (ctx.r[20] != ctx.r[21]); ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(44)); if (_take) { goto L_08b938cc; } }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_08b938d8; }
L_08b93cb8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b93ee4; }
    ctx.r[21] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93ccc:;
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[21] != ctx.r[2]); g_mem->write32(ctx.r[30] + uint32_t(24), 0u); if (_take) { goto L_08b938a8; } }
    { ctx.r[2] = ctx.r[3] + uint32_t(1); goto L_08b938b8; }
L_08b93ce4:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b93f10; }
    ctx.r[19] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93cfc:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[3] = uint32_t(int32_t(int8_t(ctx.r[19] & 0xFFu))); if (_take) { goto L_08b93938; } }
    ctx.r[23] = 0u + 0u;
    { ctx.r[3] = 0u + uint32_t(-1); goto L_08b93938; }
L_08b93d14:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b93ebc; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93d2c:;
    if (ctx.r[2] == ctx.r[21]) { ctx.r[19] = 0u + uint32_t(-1); goto L_08b93dec; }
    ctx.r[19] = ctx.r[2] + 0u;
    { ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu))); goto L_08b93b3c; }
L_08b93d40:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(44)); goto L_08b938cc; }
    { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(28)); goto L_08b93ac4; }
L_08b93d50:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b93ed0; }
    ctx.r[18] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93d68:;
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[23] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[19] = ctx.r[18] + 0u; if (_take) { goto L_08b93890; } }
    ctx.r[19] = 0u + uint32_t(-1);
    { ctx.r[23] = 0u + 0u; goto L_08b93890; }
L_08b93d84:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(20)); if (_take) { goto L_08b93c44; } }
    { ctx.r[16] = ctx.r[17] + 0u; goto L_08b93c9c; }
L_08b93d94:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b93f58; }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93da8:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[17] = ctx.r[16] + 0u; goto L_08b93a90; }
    ctx.r[17] = 0u + uint32_t(-1);
    { ctx.r[23] = 0u + 0u; goto L_08b93a90; }
L_08b93dc0:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b93f9c; }
    ctx.r[16] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93dd4:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[17] = ctx.r[16] + 0u; goto L_08b93c10; }
    ctx.r[17] = 0u + uint32_t(-1);
    { ctx.r[23] = 0u + 0u; goto L_08b93c10; }
L_08b93dec:;
    ctx.r[23] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); goto L_08b93b3c; }
L_08b93df8:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(24)); if (_take) { goto L_08b93f24; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93e14:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[22] = ctx.r[3] + 0u; if (_take) { goto L_08b93aa8; } }
    ctx.r[22] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[30] + uint32_t(24), 0u); goto L_08b93aa8; }
L_08b93e2c:;
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[16] = 0u + uint32_t(-1); goto L_08b93c10; }
L_08b93e38:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(24)); if (_take) { goto L_08b93f6c; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93e54:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[19] = ctx.r[3] + 0u; if (_take) { goto L_08b93c28; } }
    ctx.r[19] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[30] + uint32_t(24), 0u); goto L_08b93c28; }
L_08b93e6c:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(12));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b93f88; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
L_08b93e84:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[16] = 0u + uint32_t(-1); goto L_08b93eb4; }
    ctx.r[16] = ctx.r[3] + 0u;
    { ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu))); goto L_08b93c5c; }
L_08b93e9c:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93eacu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = 0u + uint32_t(-1); goto L_08b93a60; }
L_08b93eb4:;
    { ctx.r[23] = 0u + 0u; goto L_08b93c5c; }
L_08b93ebc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93ec8u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ goto L_08b93d2c; }
L_08b93ed0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b93edcu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08b93d68; }
L_08b93ee4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b93ef0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[21] = ctx.r[2] + 0u; goto L_08b93ccc; }
L_08b93ef8:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93f08u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = 0u + uint32_t(-1); goto L_08b93bb4; }
L_08b93f10:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93f1cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_08b93cfc; }
L_08b93f24:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b93f38u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b93e14; }
L_08b93f40:;
    ctx.r[3] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93f50u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = 0u + uint32_t(-1); goto L_08b93c88; }
L_08b93f58:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93f64u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b93da8; }
L_08b93f6c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b93f80u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b93e54; }
L_08b93f88:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93f94u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = ctx.r[2] + 0u; goto L_08b93e84; }
L_08b93f9c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[23] + 0u; ctx.r[31] = 0x08b93fa8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b93dd4; }
}

void sub_08b93fb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17672);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b93fecu; sub_08b39ce8(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17584);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94008u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b94024; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b94014:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b94024:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94030u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b94014; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b94048u; sub_08b3af68(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b94058u; sub_08b39ce8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b94060u; sub_08b3afa0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94080u; sub_08b39f3c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94088u; sub_08b279ac(ctx); }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94094u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b9409cu; sub_08b279ac(ctx); }
    sub_08b9409c(ctx);
}

void sub_08b9409c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17672);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b940d8u; sub_08b39ce8(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17584);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b940f4u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b94110; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b94100:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b94110:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b9411cu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b94100; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b94134u; sub_08b3af68(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b94144u; sub_08b39ce8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b9414cu; sub_08b3afa0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b9416cu; sub_08b39f3c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94174u; sub_08b279ac(ctx); }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94180u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94188u; sub_08b279ac(ctx); }
    sub_08b94188(ctx);
}

void sub_08b94188(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17728);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b941c4u; sub_08b3a070(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17528);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b941e0u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b941fc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b941ec:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b941fc:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94208u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b941ec; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b94220u; sub_08b3af68(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b94230u; sub_08b3a070(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b94238u; sub_08b3afa0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94258u; sub_08b39e08(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94260u; sub_08b279ac(ctx); }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b9426cu; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94274u; sub_08b279ac(ctx); }
    sub_08b94274(ctx);
}

void sub_08b94274(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17728);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b942b0u; sub_08b3a070(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17528);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b942ccu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b942e8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b942d8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b942e8:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b942f4u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b942d8; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b9430cu; sub_08b3af68(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b9431cu; sub_08b3a070(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b94324u; sub_08b3afa0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94344u; sub_08b39e08(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b9434cu; sub_08b279ac(ctx); }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94358u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94360u; sub_08b279ac(ctx); }
    sub_08b94360(ctx);
}

void sub_08b94360(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17832);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b94398u; sub_08b3a190(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17424);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b943b4u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b943d0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b943c0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b943d0:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b943dcu; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b943c0; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b943f4u; sub_08b3af68(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08b94400u; sub_08b3a190(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b94408u; sub_08b3afa0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94428u; sub_08b3a2b4(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94430u; sub_08b279ac(ctx); }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b9443cu; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94444u; sub_08b279ac(ctx); }
    sub_08b94444(ctx);
}

void sub_08b94444(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17832);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b9447cu; sub_08b3a190(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17424);
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(548);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94498u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08b944b4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b944a4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b944b4:;
    ctx.r[5] = ctx.r[5] + uint32_t(552);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b944c0u; sub_08b4aa34(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b944a4; } }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b944d8u; sub_08b3af68(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08b944e4u; sub_08b3a190(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b944ecu; sub_08b3afa0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b9450cu; sub_08b3a2b4(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94514u; sub_08b279ac(ctx); }
    ctx.r[17] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94520u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94528u; sub_08b279ac(ctx); }
    ctx.r[2] = 0x08c20000u;
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17248);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17248);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17184);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[6] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17184);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]); return; }
}

void sub_08b94588(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = (0u < ctx.r[5]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17672);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b945c0u; sub_08b39ce8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b945e0u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b945e8u; sub_08b279ac(ctx); }
    sub_08b945e8(ctx);
}

void sub_08b945e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = (0u < ctx.r[5]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17672);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08b94620u; sub_08b39ce8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94640u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94648u; sub_08b279ac(ctx); }
    sub_08b94648(ctx);
}

void sub_08b94648(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17672);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b94680u; sub_08b39ce8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b946a0u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b946a8u; sub_08b279ac(ctx); }
    sub_08b946a8(ctx);
}

void sub_08b946a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = (0u < ctx.r[6]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17672);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b946e0u; sub_08b39ce8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b94700u; sub_08b3564c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b94708u; sub_08b279ac(ctx); }
    sub_08b94708(ctx);
}

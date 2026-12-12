#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b7cb48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(27408);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b7cb78; } }
    { /* nop */ ctx.r[31] = 0x08b7cb78u; sub_08a62084(ctx); }
L_08b7cb78:;
    { ctx.r[4] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08b7cb80u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(22);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7cbb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(27408);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b7cbe0; } }
    { /* nop */ ctx.r[31] = 0x08b7cbe0u; sub_08a62084(ctx); }
L_08b7cbe0:;
    { ctx.r[4] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08b7cbe8u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7cc04(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b7cc0c(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b7cc78; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x08b7cc78u; sub_08a52414(ctx); }
L_08b7cc78:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b7cd34; } }
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b7ccd0; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b7ccb4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] != ctx.r[17]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b7ccb4; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b7ccd0:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[4] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b7cd08; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b7ccf0:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[18] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b7ccf0; } }
L_08b7cd08:;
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
L_08b7cd34:;
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[2] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b7ccd0; } }
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b7cd5c:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b7cd5c; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b7ccd0; }
}

void sub_08b7cd7c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b7cd84(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); return; }
}

void sub_08b7cd8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08b7cdd4; } }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08b7cdb4:;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b7cdc8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[5] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b7cdb4; }
L_08b7cdd4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7cde8(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { ctx.r[6] = 0u + 0u; sub_08b7f990(ctx); return; }
}

void sub_08b7cdf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b7ce1cu; sub_08b7efb8(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08b7ce50; }
L_08b7ce24:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(32)); ctx.r[31] = 0x08b7ce30u; sub_08b7f028(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b7ce40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b7ce4cu; sub_08b7f068(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08b7ce50:;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b7ce5cu; sub_08b7f3ec(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b7ce24; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7ce88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08b7cecc; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7f47c(ctx); return; }
L_08b7cecc:;
    { /* nop */ ctx.r[31] = 0x08b7ced4u; sub_08a62688(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7f47c(ctx); return; }
}

void sub_08b7cef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = 0x80000000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b7cf2cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[3]) > 0); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b7cf68; } }
L_08b7cf38:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b7cf54; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b7cf54u; sub_08a5d770(ctx); }
L_08b7cf54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7cf68:;
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08b7cf70:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[7]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b7cf90u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b7cf70; } }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08b7cf38; }
}

void sub_08b7cfac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(12);
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b7cfd4u; sub_08b7efb8(ctx); }
    { ctx.r[18] = ctx.r[2] + 0u; goto L_08b7d010; }
L_08b7cfdc:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(1);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x08b7cffcu; sub_08b7f028(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b7d00cu; sub_08b7f068(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
L_08b7d010:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b7d01cu; sub_08b7f3ec(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b7d04c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08b7cfdc; } }
    { /* nop */ ctx.r[31] = 0x08b7d044u; sub_08a524cc(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b7cfdc; }
L_08b7d04c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7d068(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x08b7d08cu; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(22);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7d0bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x08b7d0e0u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(22);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b7d110(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x08b7d134u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7d150(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x08b7d174u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7d190(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b7d1b0u; sub_08b7de64(ctx); }
    ctx.r[3] = ctx.r[2] << 3;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x08b7d1ccu; sub_08b7d8c0(ctx); }
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08b7d200; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[2] << 3;
L_08b7d1e4:;
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[2] = ctx.r[2] << 3; if (_take) { goto L_08b7d1e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[16]);
L_08b7d200:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7d214(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] << 3;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = ctx.r[3] + ctx.r[19];
    ctx.r[17] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[7] = ctx.r[17] + 0u; if (_take) { goto L_08b7d2a4; } }
    ctx.r[19] = ctx.r[17] << 3;
    ctx.r[2] = ctx.r[3] + ctx.r[19];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[4]);
L_08b7d270:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[2] = ctx.r[8] + 0u;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7d2a4:;
    { /* nop */ ctx.r[31] = 0x08b7d2acu; sub_08b7de64(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = ctx.r[4] << 3;
    { bool _take = (ctx.r[18] == ctx.r[4]); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_08b7d33c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    if (ctx.r[18] == ctx.r[4]) { ctx.r[7] = ctx.r[4] + 0u; goto L_08b7d334; }
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[5] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = ctx.r[8] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[7]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7d334:;
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]); goto L_08b7d270; }
L_08b7d33c:;
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[17]); goto L_08b7d270; }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    { /* nop */ return; }
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[6]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[8]);
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[9]); return; }
    ctx.r[2] = (int32_t(ctx.r[4]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(64); if (_take) { goto L_08b7d41c; } }
    ctx.r[3] = 0u + uint32_t(4);
    ctx.r[3] = ctx.r[3] << 1;
L_08b7d40c:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[3] << 1; goto L_08b7d40c; }
    ctx.r[3] = ctx.r[3] << 4;
L_08b7d41c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    { /* nop */ return; }
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[6]);
    { g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[7]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3160));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(64));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = ctx.r[5] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[8]);
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[9]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ~(0u | ctx.r[2]);
    { ctx.r[2] = ctx.r[2] >> 31; return; }
}

void sub_08b7d51c(PspCpuContext& ctx) {
    ctx.r[2] = (int32_t(ctx.r[4]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(128); if (_take) { goto L_08b7d540; } }
    ctx.r[3] = 0u + uint32_t(4);
    ctx.r[3] = ctx.r[3] << 1;
L_08b7d530:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = ctx.r[3] << 1; goto L_08b7d530; }
    ctx.r[3] = ctx.r[3] << 5;
L_08b7d540:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[5]) < 0); /* nop */ if (_take) { goto L_08b7d568; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08b7d570; }
L_08b7d568:;
    { ctx.r[2] = 0u + 0u; return; }
L_08b7d570:;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_08b7d568; } }
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_08b7d580:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b7d5b0; } }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[8] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_08b7d5a8; } }
    { bool _take = (ctx.r[9] == ctx.r[3]); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08b7d580; } }
L_08b7d5a8:;
    { /* nop */ return; }
L_08b7d5b0:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[5] << 4; if (_take) { goto L_08b7d5e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[6] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08b7d5ec; }
L_08b7d5e4:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08b7d5ec:;
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(16); if (_take) { goto L_08b7d5e4; } }
L_08b7d5f4:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_08b7d5e4; } }
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[8] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(16); if (_take) { goto L_08b7d5e4; } }
    { bool _take = (ctx.r[9] == ctx.r[4]); ctx.r[2] = ctx.r[5] + 0u; if (_take) { goto L_08b7d5f4; } }
    { /* nop */ return; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[7]) < 0); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b7d644; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[6] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08b7d650; } }
L_08b7d644:;
    ctx.r[4] = 0u + 0u;
L_08b7d648:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
L_08b7d650:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08b7d648; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08b7d650; } }
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b7d6a8; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[6] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08b7d6b0; } }
L_08b7d6a8:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08b7d6b0:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b7d6a8; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08b7d6b0; } }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    ctx.r[6] = ctx.r[6] >> 3;
    ctx.r[3] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[6]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); if (_take) { goto L_08b7d714; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(-1);
L_08b7d6fc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { bool _take = (ctx.r[6] != ctx.r[5]); g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]); if (_take) { goto L_08b7d6fc; } }
L_08b7d714:;
    { /* nop */ return; }
    ctx.r[6] = ctx.r[6] >> 3;
    ctx.r[3] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[6]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); if (_take) { goto L_08b7d758; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(-1);
L_08b7d740:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { bool _take = (ctx.r[6] != ctx.r[5]); g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]); if (_take) { goto L_08b7d740; } }
L_08b7d758:;
    { /* nop */ return; }
}

void sub_08b7d760(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = ctx.r[2] + uint32_t(1);
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08b7d794; }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(-1);
L_08b7d778:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { bool _take = (ctx.r[6] != ctx.r[5]); g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[7]); if (_take) { goto L_08b7d778; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
L_08b7d794:;
    ctx.r[2] = (ctx.r[2] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08b7d7a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[6] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[10] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = ctx.r[5] & ctx.r[3];
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[8] == ctx.r[10]); ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(4)); if (_take) { goto L_08b7d824; } }
L_08b7d7d8:;
    { bool _take = (ctx.r[8] == ctx.r[6]); /* nop */ if (_take) { goto L_08b7d814; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_08b7d7e4:;
    ctx.r[3] = ctx.r[5] & ctx.r[3];
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[8] != ctx.r[2]); /* nop */ if (_take) { goto L_08b7d7d8; } }
    { bool _take = (ctx.r[9] != ctx.r[2]); /* nop */ if (_take) { goto L_08b7d7d8; } }
    { ctx.r[2] = ctx.r[5] + uint32_t(1); return; }
L_08b7d814:;
    if (ctx.r[9] != ctx.r[7]) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08b7d7e4; }
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08b7d824:;
    { bool _take = (ctx.r[9] != ctx.r[10]); /* nop */ if (_take) { goto L_08b7d7d8; } }
    { ctx.r[2] = ctx.r[5] + uint32_t(1); return; }
}

void sub_08b7d834(PspCpuContext& ctx) {
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[6] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[13] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.lo;
    ctx.r[12] = ctx.r[13] & ctx.r[3];
    ctx.r[2] = ctx.r[12] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[10] == ctx.r[5]); ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(4)); if (_take) { goto L_08b7d894; } }
L_08b7d86c:;
    { bool _take = (ctx.r[10] == ctx.r[6]); /* nop */ if (_take) { goto L_08b7d8a4; } }
    ctx.r[2] = ctx.r[12] + uint32_t(1);
L_08b7d878:;
    ctx.r[12] = ctx.r[13] & ctx.r[2];
    ctx.r[3] = ctx.r[12] << 4;
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[10] != ctx.r[5]); ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(4)); if (_take) { goto L_08b7d86c; } }
L_08b7d894:;
    { bool _take = (ctx.r[11] != ctx.r[5]); ctx.r[3] = ctx.r[9] + 0u; if (_take) { goto L_08b7d86c; } }
    { ctx.r[2] = ctx.r[8] + 0u; return; }
L_08b7d8a4:;
    if (ctx.r[11] != ctx.r[7]) { ctx.r[2] = ctx.r[12] + uint32_t(1); goto L_08b7d878; }
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[9] + 0u;
    { ctx.r[2] = ctx.r[8] + 0u; return; }
}

void sub_08b7d8c0(PspCpuContext& ctx) {
    ctx.r[12] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[9] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[11] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[3] = ctx.r[9] + ctx.r[7];
    ctx.r[4] = ctx.r[7] & ctx.r[3];
    ctx.r[2] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[11];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[5]); ctx.r[2] = ctx.r[9] + uint32_t(1); if (_take) { goto L_08b7d92c; } }
    ctx.r[2] = ctx.r[7] + ctx.r[4];
L_08b7d910:;
    ctx.r[4] = ctx.r[7] & ctx.r[2];
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[11];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[2] = ctx.r[7] + ctx.r[4]; if (_take) { goto L_08b7d910; } }
    ctx.r[2] = ctx.r[9] + uint32_t(1);
L_08b7d92c:;
    ctx.r[6] = ctx.r[7] & ctx.r[2];
    ctx.r[10] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[10] + ctx.r[11];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[13] = ctx.r[7] & ctx.r[3]; if (_take) { goto L_08b7da1c; } }
    ctx.r[2] = 0x9e370000u;
    ctx.r[15] = ctx.r[2] | 0x79b1u;
    { ctx.r[14] = 0u + uint32_t(-1); goto L_08b7d988; }
L_08b7d95c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u; if (_take) { goto L_08b7d96c; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[9] << 3; if (_take) { goto L_08b7d9cc; } }
L_08b7d96c:;
    ctx.r[2] = ctx.r[6] + uint32_t(1);
L_08b7d970:;
    ctx.r[6] = ctx.r[2] & ctx.r[7];
    ctx.r[10] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[10] + ctx.r[11];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[8] == ctx.r[14]); /* nop */ if (_take) { goto L_08b7da1c; } }
L_08b7d988:;
    ctx.r[2] = ctx.r[8] >> 4;
L_08b7d98c:;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[15])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = (ctx.r[6] < ctx.r[13]) ? 1u : 0u;
    ctx.r[5] = (ctx.r[6] < ctx.r[9]) ? 1u : 0u;
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[7] & ctx.r[2];
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = (ctx.r[9] < ctx.r[2]) ? 1u : 0u; if (_take) { goto L_08b7d9b0; } }
    if (ctx.r[4] != 0u) { ctx.r[2] = ctx.r[6] + uint32_t(1); goto L_08b7d970; }
L_08b7d9b0:;
    { bool _take = (ctx.r[5] != 0u); /* nop */ if (_take) { goto L_08b7d95c; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = (ctx.r[2] < ctx.r[13]) ? 1u : 0u; if (_take) { goto L_08b7d9c8; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08b7d970; } }
L_08b7d9c8:;
    ctx.r[3] = ctx.r[9] << 3;
L_08b7d9cc:;
    ctx.r[2] = ctx.r[11] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[8]);
    ctx.r[9] = ctx.r[6] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[2] = ctx.r[10] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[2] = ctx.r[10] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[14]);
    ctx.r[2] = ctx.r[6] + uint32_t(1);
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[11] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[6] = ctx.r[2] & ctx.r[7];
    ctx.r[10] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[10] + ctx.r[11];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[8] != ctx.r[14]); ctx.r[2] = ctx.r[8] >> 4; if (_take) { goto L_08b7d98c; } }
L_08b7da1c:;
    { /* nop */ return; }
    ctx.r[6] = ctx.r[6] >> 4;
    ctx.r[3] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[6]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); if (_take) { goto L_08b7da68; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[9] = 0u + uint32_t(-1);
L_08b7da4c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[8]);
    { bool _take = (ctx.r[6] != ctx.r[5]); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[9]); if (_take) { goto L_08b7da4c; } }
L_08b7da68:;
    { /* nop */ return; }
}

void sub_08b7da70(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[6] >> 4;
    ctx.r[3] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[6]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); if (_take) { goto L_08b7dab4; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(-1);
    ctx.r[9] = 0u + uint32_t(-1);
L_08b7da98:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[8]);
    { bool _take = (ctx.r[6] != ctx.r[5]); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[9]); if (_take) { goto L_08b7da98; } }
L_08b7dab4:;
    { /* nop */ return; }
}

void sub_08b7dabc(PspCpuContext& ctx) {
    ctx.r[13] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[13] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[13] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[10] = g_mem->read32(ctx.r[13] + uint32_t(8));
    ctx.r[12] = g_mem->read32(ctx.r[13] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + ctx.r[10];
    ctx.r[9] = ctx.r[10] & ctx.r[2];
    ctx.r[3] = ctx.r[9] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[12];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08b7db34; }
    ctx.r[2] = ctx.r[10] + ctx.r[9];
L_08b7db14:;
    ctx.r[9] = ctx.r[10] & ctx.r[2];
    ctx.r[3] = ctx.r[9] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[12];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = ctx.r[10] + ctx.r[9]; if (_take) { goto L_08b7db14; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
L_08b7db34:;
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[2] = ctx.r[10] + ctx.r[9]; if (_take) { goto L_08b7db14; } }
    ctx.r[2] = ctx.r[5] + uint32_t(1);
    ctx.r[8] = ctx.r[10] & ctx.r[2];
    ctx.r[11] = ctx.r[8] << 4;
    ctx.r[2] = ctx.r[11] + ctx.r[12];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[9] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[14] = ctx.r[10] & ctx.r[3]; if (_take) { goto L_08b7dc50; } }
    ctx.r[2] = 0x9e370000u;
L_08b7db68:;
    ctx.r[9] = ctx.r[5] + 0u;
    ctx.r[15] = ctx.r[2] | 0x79b1u;
    ctx.r[24] = 0u + uint32_t(-1);
    ctx.r[25] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[6] >> 4;
L_08b7db7c:;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[15])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = (ctx.r[8] < ctx.r[14]) ? 1u : 0u;
    ctx.r[2] = ctx.lo;
    ctx.r[5] = ctx.r[10] & ctx.r[2];
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = (ctx.r[9] < ctx.r[5]) ? 1u : 0u; if (_take) { goto L_08b7db9c; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = ctx.r[8] + uint32_t(1); if (_take) { goto L_08b7dbc0; } }
L_08b7db9c:;
    ctx.r[2] = (ctx.r[8] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b7dbf0; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = ctx.r[8] + uint32_t(1); if (_take) { goto L_08b7dbc0; } }
    ctx.r[2] = (ctx.r[8] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[9] << 4; if (_take) { goto L_08b7dc08; } }
L_08b7dbbc:;
    ctx.r[2] = ctx.r[8] + uint32_t(1);
L_08b7dbc0:;
    ctx.r[8] = ctx.r[2] & ctx.r[10];
    ctx.r[11] = ctx.r[8] << 4;
    ctx.r[2] = ctx.r[11] + ctx.r[12];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[6] != ctx.r[2]) { ctx.r[2] = ctx.r[6] >> 4; goto L_08b7db7c; }
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[2] = ctx.r[6] >> 4; if (_take) { goto L_08b7db7c; } }
    { /* nop */ return; }
L_08b7dbf0:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[9] << 4; if (_take) { goto L_08b7dc08; } }
    ctx.r[2] = (ctx.r[5] < ctx.r[14]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[8] + uint32_t(1); if (_take) { goto L_08b7dbc0; } }
    ctx.r[3] = ctx.r[9] << 4;
L_08b7dc08:;
    ctx.r[2] = ctx.r[12] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
    ctx.r[9] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[7]);
    ctx.r[6] = g_mem->read32(ctx.r[13] + uint32_t(0));
    ctx.r[2] = ctx.r[11] + ctx.r[6];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[13] + uint32_t(0));
    ctx.r[2] = ctx.r[11] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[24]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[25]);
    ctx.r[12] = g_mem->read32(ctx.r[13] + uint32_t(0));
    { ctx.r[10] = g_mem->read32(ctx.r[13] + uint32_t(8)); goto L_08b7dbbc; }
L_08b7dc50:;
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[2] = 0x9e370000u; if (_take) { goto L_08b7db68; } }
    { /* nop */ return; }
}

void sub_08b7dc60(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[8] = ctx.r[2] + uint32_t(1);
    if (int32_t(ctx.r[8]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08b7dc9c; }
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[7] = 0u + uint32_t(-1);
L_08b7dc7c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
    { bool _take = (ctx.r[8] != ctx.r[5]); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[7]); if (_take) { goto L_08b7dc7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
L_08b7dc9c:;
    ctx.r[2] = (ctx.r[2] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[7]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b7dd44; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_08b7dcc8:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08b7dcc8; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = 0u + 0u;
    ctx.r[8] = ctx.r[4] + 0u;
L_08b7dce0:;
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x9e370000u; if (_take) { goto L_08b7dd34; } }
    ctx.r[3] = ctx.r[6] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[5] = ctx.r[7] & ctx.r[3];
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[6] == ctx.r[3]) { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_08b7dd38; }
    ctx.r[2] = ctx.r[5] + uint32_t(1);
L_08b7dd1c:;
    ctx.r[5] = ctx.r[7] & ctx.r[2];
    ctx.r[3] = ctx.r[5] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[2] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b7dd1c; } }
L_08b7dd34:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_08b7dd38:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[9])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[8] + uint32_t(8); if (_take) { goto L_08b7dce0; } }
L_08b7dd44:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ~(0u | ctx.r[2]);
    { ctx.r[2] = ctx.r[2] >> 31; return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[8]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b7de08; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_08b7dd7c:;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08b7dd7c; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[10] = 0u + 0u;
    ctx.r[9] = ctx.r[4] + 0u;
L_08b7dd94:;
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[7] = g_mem->read32(ctx.r[9] + uint32_t(4)); if (_take) { goto L_08b7de10; } }
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[6] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[5] = ctx.r[8] & ctx.r[3];
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[3] == ctx.r[6]) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4)); goto L_08b7de44; }
    ctx.r[2] = ctx.r[5] + uint32_t(1);
L_08b7ddd4:;
    ctx.r[5] = ctx.r[8] & ctx.r[2];
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[6]); ctx.r[2] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b7ddd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[2] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b7ddd4; } }
L_08b7ddf8:;
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[10])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[9] + uint32_t(16); if (_take) { goto L_08b7dd94; } }
L_08b7de08:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08b7de10:;
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[2] = 0x9e370000u; if (_take) { goto L_08b7ddf8; } }
    ctx.r[3] = ctx.r[6] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[5] = ctx.r[8] & ctx.r[3];
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[3] != ctx.r[6]) { ctx.r[2] = ctx.r[5] + uint32_t(1); goto L_08b7ddd4; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08b7de44:;
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[2] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b7ddd4; } }
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[10])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[9] + uint32_t(16); if (_take) { goto L_08b7dd94; } }
    { /* nop */ goto L_08b7de08; }
}

void sub_08b7de64(PspCpuContext& ctx) {
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[5] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.lo;
    ctx.r[6] = ctx.r[7] & ctx.r[3];
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); /* nop */ if (_take) { goto L_08b7ded4; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08b7decc; } }
    ctx.r[2] = ctx.r[6] + uint32_t(1);
L_08b7dea8:;
    ctx.r[6] = ctx.r[7] & ctx.r[2];
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08b7ded4; } }
    if (ctx.r[5] != ctx.r[3]) { ctx.r[2] = ctx.r[6] + uint32_t(1); goto L_08b7dea8; }
L_08b7decc:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
L_08b7ded4:;
    { ctx.r[2] = ctx.r[7] + uint32_t(1); return; }
}

void sub_08b7dedc(PspCpuContext& ctx) {
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[5] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.lo;
    ctx.r[8] = ctx.r[9] & ctx.r[3];
    ctx.r[2] = ctx.r[8] << 3;
    ctx.r[3] = ctx.r[2] + ctx.r[4];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[2] = ctx.r[6] + 0u; if (_take) { goto L_08b7df38; } }
    { /* nop */ goto L_08b7df48; }
L_08b7df1c:;
    ctx.r[8] = ctx.r[9] & ctx.r[2];
    ctx.r[3] = ctx.r[8] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[2] = ctx.r[6] + 0u; if (_take) { goto L_08b7df48; } }
L_08b7df38:;
    if (ctx.r[5] != ctx.r[7]) { ctx.r[2] = ctx.r[8] + uint32_t(1); goto L_08b7df1c; }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[6] + 0u;
L_08b7df48:;
    { /* nop */ return; }
}

void sub_08b7df50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b7df64u; sub_08b7d7a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7df80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b7df94u; sub_08b7d7a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b7dfb8; } }
    { /* nop */ ctx.r[31] = 0x08b7dfb4u; sub_08b7dabc(ctx); }
    ctx.r[3] = 0u + 0u;
L_08b7dfb8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7dfcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b7dfe0u; sub_08b7de64(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7dffc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b7e010u; sub_08b7de64(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b7e034; } }
    { /* nop */ ctx.r[31] = 0x08b7e030u; sub_08b7d8c0(ctx); }
    ctx.r[3] = 0u + 0u;
L_08b7e034:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-3160));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(64));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = ctx.r[5] + uint32_t(8); g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(29); sub_08a5e174(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); sub_08a5e814(ctx); return; }
}

void sub_08b7e094(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0x08c90000u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] << 3;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[21] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[19] = ctx.r[2] + uint32_t(1);
    { ctx.r[22] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08b7e0e8u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[21] = (ctx.r[21] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0); if (_take) { goto L_08b7e114; } }
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(-1);
L_08b7e0fc:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { bool _take = (ctx.r[16] != ctx.r[4]); g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[5]); if (_take) { goto L_08b7e0fc; } }
L_08b7e114:;
    ctx.r[2] = ctx.r[16] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[19]) <= 0); g_mem->write32(ctx.r[17] + uint32_t(4), 0u); if (_take) { goto L_08b7e154; } }
    ctx.r[16] = ctx.r[22] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[20] = 0u + uint32_t(-1);
L_08b7e130:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[20]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b7e14c; } }
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08b7e14cu; sub_08b7e2c4(ctx); }
L_08b7e14c:;
    { bool _take = (ctx.r[19] != ctx.r[18]); ctx.r[16] = ctx.r[16] + uint32_t(8); if (_take) { goto L_08b7e130; } }
L_08b7e154:;
    { bool _take = (ctx.r[21] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08b7e184; } }
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b7e184:;
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[19] << 3;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08a5d770(ctx); return; }
}

void sub_08b7e1bc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[6] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = (int32_t(ctx.r[6]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08b7e1e0; } }
    ctx.r[5] = ctx.r[5] << 1;
L_08b7e1d4:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b7e1d4; }
L_08b7e1e0:;
    { /* nop */ sub_08b7e094(ctx); return; }
}

void sub_08b7e1e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + uint32_t(2);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b7e2b0; } }
L_08b7e220:;
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[17] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.lo;
    ctx.r[6] = ctx.r[7] & ctx.r[3];
    ctx.r[5] = ctx.r[6] << 3;
    ctx.r[4] = ctx.r[5] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[3]); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b7e270; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08b7e298; }
L_08b7e258:;
    ctx.r[6] = ctx.r[7] & ctx.r[2];
    ctx.r[5] = ctx.r[6] << 3;
    ctx.r[4] = ctx.r[8] + ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.r[2] = 0u + uint32_t(-1); if (_take) { goto L_08b7e294; } }
L_08b7e270:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08b7e258; } }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
L_08b7e294:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08b7e298:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b7e2b0:;
    ctx.r[5] = ctx.r[7] << 1;
    { ctx.r[5] = ctx.r[5] + uint32_t(2); ctx.r[31] = 0x08b7e2bcu; sub_08b7e094(ctx); }
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08b7e220; }
}

void sub_08b7e2c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[8] << 1;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b7e3c4; } }
L_08b7e2f8:;
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[17] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.lo;
    ctx.r[5] = ctx.r[7] & ctx.r[3];
    ctx.r[6] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[6] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b7e350; } }
L_08b7e32c:;
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b7e388; } }
    ctx.r[5] = ctx.r[7] & ctx.r[2];
    ctx.r[6] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[6] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b7e32c; } }
L_08b7e350:;
    ctx.r[2] = ctx.r[3] + ctx.r[8];
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b7e388:;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + ctx.r[8];
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b7e3c4:;
    ctx.r[5] = ctx.r[7] << 1;
    { ctx.r[5] = ctx.r[5] + uint32_t(2); ctx.r[31] = 0x08b7e3d0u; sub_08b7e094(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08b7e2f8; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08b7e428; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(29); if (_take) { goto L_08b7e430; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[9]);
L_08b7e428:;
    { /* nop */ return; }
L_08b7e430:;
    { /* nop */ sub_08a5d604(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(29); sub_08a5e174(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); sub_08a5e814(ctx); return; }
}

void sub_08b7e45c(PspCpuContext& ctx) {
L_08b7e45c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0x08c90000u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[21] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[19] = ctx.r[2] + uint32_t(1);
    { ctx.r[22] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08b7e4b0u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[21] = (ctx.r[21] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0); if (_take) { goto L_08b7e4e4; } }
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[7] = 0u + uint32_t(-1);
L_08b7e4c8:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
    { bool _take = (ctx.r[16] != ctx.r[4]); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[7]); if (_take) { goto L_08b7e4c8; } }
L_08b7e4e4:;
    ctx.r[2] = ctx.r[16] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[19]) <= 0); g_mem->write32(ctx.r[17] + uint32_t(4), 0u); if (_take) { goto L_08b7e530; } }
    ctx.r[16] = ctx.r[22] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[20] = 0u + uint32_t(-1);
L_08b7e500:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[20] == ctx.r[2]); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_08b7e560; } }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08b7e520:;
    { ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b7e528u; sub_08b7e710(ctx); }
L_08b7e528:;
    { bool _take = (ctx.r[19] != ctx.r[18]); ctx.r[16] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b7e500; } }
L_08b7e530:;
    { bool _take = (ctx.r[21] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08b7e570; } }
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b7e560:;
    if (ctx.r[20] != ctx.r[3]) { ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08b7e520; }
    { /* nop */ goto L_08b7e528; }
L_08b7e570:;
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[19] << 4;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08a5d770(ctx); return; }
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[6] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = (int32_t(ctx.r[6]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08b7e5cc; } }
    ctx.r[5] = ctx.r[5] << 1;
L_08b7e5c0:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b7e5c0; }
L_08b7e5cc:;
    { /* nop */ goto L_08b7e45c; }
}

void sub_08b7e5d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + uint32_t(2);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_08b7e6fc; } }
L_08b7e61c:;
    ctx.r[2] = 0x9e370000u;
    ctx.r[3] = ctx.r[16] >> 4;
    ctx.r[2] = ctx.r[2] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.lo;
    ctx.r[7] = ctx.r[5] & ctx.r[3];
    ctx.r[6] = ctx.r[7] << 4;
    ctx.r[4] = ctx.r[6] + ctx.r[9];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4)); if (_take) { goto L_08b7e6ec; } }
    ctx.r[8] = 0u + uint32_t(-1);
L_08b7e650:;
    { bool _take = (ctx.r[2] == ctx.r[8]); ctx.r[2] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08b7e69c; } }
L_08b7e658:;
    ctx.r[7] = ctx.r[5] & ctx.r[2];
    ctx.r[6] = ctx.r[7] << 4;
    ctx.r[4] = ctx.r[9] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[8] = 0u + uint32_t(-1); if (_take) { goto L_08b7e650; } }
    { bool _take = (ctx.r[17] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b7e650; } }
L_08b7e67c:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7e69c:;
    { bool _take = (ctx.r[3] != ctx.r[8]); /* nop */ if (_take) { goto L_08b7e658; } }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[20]);
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[21]);
    ctx.r[2] = ctx.r[7] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7e6ec:;
    if (ctx.r[3] != ctx.r[17]) { ctx.r[8] = 0u + uint32_t(-1); goto L_08b7e650; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08b7e67c; }
L_08b7e6fc:;
    ctx.r[5] = ctx.r[5] << 1;
    { ctx.r[5] = ctx.r[5] + uint32_t(2); ctx.r[31] = 0x08b7e708u; sub_08b7e45c(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_08b7e61c; }
}

void sub_08b7e710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[10] << 1;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_08b7e85c; } }
L_08b7e754:;
    ctx.r[3] = 0x9e370000u;
    ctx.r[2] = ctx.r[16] >> 4;
    ctx.r[3] = ctx.r[3] | 0x79b1u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.lo;
    ctx.r[7] = ctx.r[5] & ctx.r[2];
    ctx.r[8] = ctx.r[7] << 4;
    ctx.r[2] = ctx.r[8] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[6]); /* nop */ if (_take) { goto L_08b7e7b4; } }
L_08b7e78c:;
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[2] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08b7e808; } }
L_08b7e794:;
    ctx.r[7] = ctx.r[5] & ctx.r[2];
    ctx.r[8] = ctx.r[7] << 4;
    ctx.r[2] = ctx.r[8] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] != ctx.r[6]); /* nop */ if (_take) { goto L_08b7e78c; } }
L_08b7e7b4:;
    { bool _take = (ctx.r[3] != ctx.r[6]); /* nop */ if (_take) { goto L_08b7e78c; } }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[3] + ctx.r[10];
    ctx.r[4] = ctx.r[4] + ctx.r[8];
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[8];
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[20]);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[21]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7e808:;
    { bool _take = (ctx.r[3] != ctx.r[17]); /* nop */ if (_take) { goto L_08b7e794; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + ctx.r[10];
    ctx.r[4] = ctx.r[4] + ctx.r[8];
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[8];
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[20]);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[21]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7e85c:;
    ctx.r[5] = ctx.r[5] << 1;
    { ctx.r[5] = ctx.r[5] + uint32_t(2); ctx.r[31] = 0x08b7e868u; sub_08b7e45c(ctx); }
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_08b7e754; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[7] = 0u + uint32_t(24); if (_take) { goto L_08b7e8a0; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { ctx.r[6] = ctx.r[6] << 4; sub_08a5d770(ctx); return; }
L_08b7e8a0:;
    { /* nop */ return; }
}

void sub_08b7e8a8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[7] = 0u + uint32_t(24); if (_take) { goto L_08b7e8d4; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { ctx.r[6] = ctx.r[6] << 4; sub_08a5d770(ctx); return; }
L_08b7e8d4:;
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[7] = 0u + uint32_t(24); if (_take) { goto L_08b7e908; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { ctx.r[6] = ctx.r[6] << 3; sub_08a5d770(ctx); return; }
L_08b7e908:;
    { /* nop */ return; }
}

void sub_08b7e910(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[7] = 0u + uint32_t(24); if (_take) { goto L_08b7e93c; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { ctx.r[6] = ctx.r[6] << 3; sub_08a5d770(ctx); return; }
L_08b7e93c:;
    { /* nop */ return; }
}

void sub_08b7e944(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[8] + 0u; ctx.r[31] = 0x08b7e960u; sub_08b7d7a0(ctx); }
    ctx.r[5] = ctx.r[2] << 4;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08b7e990; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[5] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
L_08b7e990:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7e9a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08b7e9c4u; sub_08b7de64(ctx); }
    ctx.r[4] = ctx.r[2] << 3;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b7e9ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
L_08b7e9ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7ea04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08b7ea28u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7d760(ctx); return; }
}

void sub_08b7ea4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08b7ea70u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7d760(ctx); return; }
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (int32_t(ctx.r[3]) < 5) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[17] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(4), 0u); if (_take) { goto L_08b7eae0; } }
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[5] << 1;
L_08b7eacc:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b7eacc; }
    ctx.r[17] = ctx.r[5] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] << 3;
L_08b7eae0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b7eaf0u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7d760(ctx); return; }
}

void sub_08b7eb10(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (int32_t(ctx.r[3]) < 5) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[17] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(4), 0u); if (_take) { goto L_08b7eb5c; } }
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[5] << 1;
L_08b7eb48:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b7eb48; }
    ctx.r[17] = ctx.r[5] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] << 3;
L_08b7eb5c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b7eb6cu; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7d760(ctx); return; }
}

void sub_08b7eb8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08b7ebb0u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7dc60(ctx); return; }
}

void sub_08b7ebd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08b7ebf8u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7dc60(ctx); return; }
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (int32_t(ctx.r[3]) < 5) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(64);
    ctx.r[17] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(4), 0u); if (_take) { goto L_08b7ec68; } }
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[5] << 1;
L_08b7ec54:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b7ec54; }
    ctx.r[17] = ctx.r[5] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] << 4;
L_08b7ec68:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ec78u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7dc60(ctx); return; }
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (int32_t(ctx.r[3]) < 5) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(64);
    ctx.r[17] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(4), 0u); if (_take) { goto L_08b7ece4; } }
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[5] = ctx.r[5] << 1;
L_08b7ecd0:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b7ecd0; }
    ctx.r[17] = ctx.r[5] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] << 4;
L_08b7ece4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b7ecf4u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b7dc60(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = (int32_t(ctx.r[4]) < 17) ? 1u : 0u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08b7ed68; } }
L_08b7ed34:;
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[6] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08b7ee1c; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]); return; }
L_08b7ed68:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(13); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(15); if (_take) { goto L_08b7ed34; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(16); if (_take) { goto L_08b7ed34; } }
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08b7ed34; }
L_08b7ee1c:;
    ctx.r[4] = ctx.r[8] + 0u;
    { ctx.r[6] = 0u + uint32_t(29); sub_08a5d510(ctx); return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08b7ee74; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(29); if (_take) { goto L_08b7ee7c; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[9]);
L_08b7ee74:;
    { /* nop */ return; }
L_08b7ee7c:;
    { /* nop */ sub_08a5d604(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = (int32_t(ctx.r[4]) < 17) ? 1u : 0u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08b7eed8; } }
L_08b7eea4:;
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[6] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08b7ef8c; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]); return; }
L_08b7eed8:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(13); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(15); if (_take) { goto L_08b7eea4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(16); if (_take) { goto L_08b7eea4; } }
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08b7eea4; }
L_08b7ef8c:;
    ctx.r[4] = ctx.r[8] + 0u;
    { ctx.r[6] = 0u + uint32_t(29); sub_08a5d510(ctx); return; }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08b7efb8(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[7]) < 0); ctx.r[3] = 0u + uint32_t(-1); if (_take) { goto L_08b7efd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08b7efe4; } }
L_08b7efd8:;
    ctx.r[4] = 0u + 0u;
L_08b7efdc:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
L_08b7efe4:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08b7efdc; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08b7efe4; } }
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b7f00c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4)); return; }
}

void sub_08b7f028(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); return; }
}

void sub_08b7f048(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[6]); return; }
}

void sub_08b7f068(PspCpuContext& ctx) {
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b7f098; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08b7f0a0; } }
L_08b7f098:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_08b7f0a0:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b7f098; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08b7f0a0; } }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b7f0c8(PspCpuContext& ctx) {
    ctx.r[11] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[8] = g_mem->read32(ctx.r[11] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[11] + uint32_t(0));
    ctx.r[3] = ctx.r[5] + ctx.r[8];
    ctx.r[6] = ctx.r[8] & ctx.r[3];
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[4]); ctx.r[2] = ctx.r[5] + uint32_t(1); if (_take) { goto L_08b7f130; } }
    ctx.r[2] = ctx.r[8] + ctx.r[6];
L_08b7f114:;
    ctx.r[6] = ctx.r[8] & ctx.r[2];
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[10];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[2] = ctx.r[8] + ctx.r[6]; if (_take) { goto L_08b7f114; } }
    ctx.r[2] = ctx.r[5] + uint32_t(1);
L_08b7f130:;
    ctx.r[7] = ctx.r[8] & ctx.r[2];
    ctx.r[12] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[12] + ctx.r[10];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[9] == ctx.r[2]); ctx.r[13] = ctx.r[8] & ctx.r[3]; if (_take) { goto L_08b7f250; } }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[14] = 0u + uint32_t(-1); goto L_08b7f188; }
L_08b7f15c:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = (ctx.r[7] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08b7f16c; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_08b7f1c0; } }
L_08b7f16c:;
    ctx.r[2] = ctx.r[7] + uint32_t(1);
L_08b7f170:;
    ctx.r[7] = ctx.r[2] & ctx.r[8];
    ctx.r[12] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[12] + ctx.r[10];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[9] == ctx.r[14]); /* nop */ if (_take) { goto L_08b7f250; } }
L_08b7f188:;
    ctx.r[3] = ctx.r[9] & ctx.r[8];
L_08b7f18c:;
    ctx.r[2] = (ctx.r[7] < ctx.r[13]) ? 1u : 0u;
    ctx.r[5] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u; if (_take) { goto L_08b7f1a4; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08b7f170; } }
L_08b7f1a4:;
    { bool _take = (ctx.r[5] != 0u); /* nop */ if (_take) { goto L_08b7f15c; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = (ctx.r[3] < ctx.r[13]) ? 1u : 0u; if (_take) { goto L_08b7f1bc; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08b7f170; } }
L_08b7f1bc:;
    ctx.r[2] = ctx.r[6] << 2;
L_08b7f1c0:;
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[9]);
    ctx.r[3] = g_mem->read32(ctx.r[11] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[11] + uint32_t(0));
    ctx.r[2] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[6] + ctx.r[3];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[11] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
    ctx.r[2] = ctx.r[12] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[14]);
    ctx.r[2] = ctx.r[7] + uint32_t(1);
    ctx.r[8] = g_mem->read32(ctx.r[11] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[11] + uint32_t(0));
    ctx.r[7] = ctx.r[2] & ctx.r[8];
    ctx.r[12] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[12] + ctx.r[10];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[9] != ctx.r[14]); ctx.r[3] = ctx.r[9] & ctx.r[8]; if (_take) { goto L_08b7f18c; } }
L_08b7f250:;
    { /* nop */ return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b7f260(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_08b7f34c; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_08b7f294:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08b7f294; }
    ctx.r[20] = 0u + 0u;
    ctx.r[21] = 0u + uint32_t(-1);
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b7f2ac:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[17] == ctx.r[21]); ctx.r[2] = ctx.r[20] + ctx.r[6]; if (_take) { goto L_08b7f33c; } }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[16] = ctx.r[17] & ctx.r[6];
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[16] + ctx.r[6];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[7] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b7f318; } }
L_08b7f2f0:;
    ctx.r[2] = ctx.r[16] + uint32_t(1);
    ctx.r[16] = ctx.r[2] & ctx.r[6];
L_08b7f2f8:;
    ctx.r[2] = ctx.r[16] + ctx.r[6];
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[7] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b7f2f0; } }
L_08b7f318:;
    { ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(4)); ctx.r[31] = 0x08b7f320u; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08b7f338; } }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { ctx.r[16] = ctx.r[2] & ctx.r[6]; goto L_08b7f2f8; }
L_08b7f338:;
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8));
L_08b7f33c:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[20])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b7f2ac; }
L_08b7f34c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7f374(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b7f3b0; } }
    ctx.r[6] = 0u + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_08b7f38c:;
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b7f38c; }
L_08b7f3b0:;
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[8]);
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[9]); return; }
}

void sub_08b7f3ec(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { ctx.r[2] = ctx.r[2] ^ 0x0001u; return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[9] = ctx.r[4] + 0u; if (_take) { goto L_08b7f448; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[10] = ctx.r[8] + uint32_t(48);
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(29); if (_take) { goto L_08b7f450; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[9]);
L_08b7f448:;
    { /* nop */ return; }
L_08b7f450:;
    { /* nop */ sub_08a5d604(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = 0u + uint32_t(29); sub_08a5e174(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); sub_08a5e814(ctx); return; }
}

void sub_08b7f47c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[5] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08b7f4dc; } }
    ctx.r[3] = ctx.r[19] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b7f4bc:;
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[4] = ctx.r[2] + ctx.r[5];
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(1)))));
    { bool _take = (ctx.r[5] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b7f4bc; } }
    ctx.r[20] = ctx.r[4] + 0u;
    ctx.r[20] = (ctx.r[20] & ~0x80000000u) | ((0u & 0x1u) << 31);
L_08b7f4dc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b7f5d4; }
L_08b7f4f4:;
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[16] = ctx.r[5] & ctx.r[20];
    ctx.r[17] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[7] + ctx.r[17];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    if (ctx.r[6] == ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08b7f54c; }
    ctx.r[2] = ctx.r[16] + ctx.r[5];
L_08b7f518:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    { bool _take = (ctx.r[20] == ctx.r[6]); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08b7f5b4; } }
    ctx.r[2] = ctx.r[16] + uint32_t(1);
    ctx.r[16] = ctx.r[2] & ctx.r[5];
L_08b7f530:;
    ctx.r[17] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[7] + ctx.r[17];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[6] != ctx.r[3]); ctx.r[2] = ctx.r[16] + ctx.r[5]; if (_take) { goto L_08b7f518; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08b7f54c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[2]);
L_08b7f554:;
    ctx.r[2] = ctx.r[7] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[20]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[19]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[21]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7f5b4:;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08b7f5bcu; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08b7f5e8; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { ctx.r[16] = ctx.r[2] & ctx.r[5]; goto L_08b7f530; }
L_08b7f5d4:;
    ctx.r[5] = ctx.r[5] + uint32_t(2);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b7f5e0u; sub_08b7f5f0(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_08b7f4f4; }
L_08b7f5e8:;
    { ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08b7f554; }
}

void sub_08b7f5f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[3] = 0x08c90000u;
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[5] = ctx.r[5] - ctx.r[17];
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-3164));
    ctx.r[30] = g_mem->read32(ctx.r[21] + uint32_t(0));
    { ctx.r[20] = ctx.r[2] + uint32_t(1); ctx.r[31] = 0x08b7f650u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(255); ctx.r[31] = 0x08b7f664u; sub_08a52954(ctx); }
    ctx.r[22] = ctx.r[20] << 2;
    g_mem->write32(ctx.r[21] + uint32_t(8), ctx.r[16]);
    { bool _take = (int32_t(ctx.r[20]) <= 0); g_mem->write32(ctx.r[21] + uint32_t(4), 0u); if (_take) { goto L_08b7f6b8; } }
    ctx.r[2] = ctx.r[20] << 3;
    ctx.r[18] = ctx.r[30] + ctx.r[2];
    ctx.r[16] = ctx.r[30] + 0u;
    ctx.r[17] = ctx.r[30] + ctx.r[22];
    ctx.r[19] = 0u + 0u;
    ctx.r[23] = 0u + uint32_t(-1);
L_08b7f68c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == ctx.r[23]); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_08b7f6ac; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x08b7f6acu; sub_08b7f47c(ctx); }
L_08b7f6ac:;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[20] != ctx.r[19]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08b7f68c; } }
L_08b7f6b8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[20] << 4;
    ctx.r[6] = ctx.r[6] - ctx.r[22];
    ctx.r[5] = ctx.r[30] + 0u;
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
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08a5d770(ctx); return; }
}

void sub_08b7f700(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[5] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[19]) < 0); ctx.r[20] = ctx.r[5] + 0u; if (_take) { goto L_08b7f788; } }
    ctx.r[17] = ctx.r[19] << 2;
    ctx.r[16] = ctx.r[19] << 3;
    ctx.r[18] = 0u + 0u;
    ctx.r[22] = 0u + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_08b7f748:;
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = ctx.r[2] + ctx.r[16];
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[5] == ctx.r[22]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08b7f77c; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(8)); ctx.r[31] = 0x08b7f77cu; sub_08b7f47c(ctx); }
L_08b7f77c:;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[18])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_08b7f748; }
L_08b7f788:;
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

void sub_08b7f7b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    { bool _take = (ctx.r[5] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08b7f808; } }
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b7f7e8:;
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[4] = ctx.r[2] + ctx.r[5];
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(1)))));
    { bool _take = (ctx.r[5] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08b7f7e8; } }
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[18] = (ctx.r[18] & ~0x80000000u) | ((0u & 0x1u) << 31);
L_08b7f808:;
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[16] = ctx.r[7] & ctx.r[18];
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[20] = 0u + uint32_t(-1); if (_take) { goto L_08b7f894; } }
    { ctx.r[2] = ctx.r[7] + ctx.r[16]; goto L_08b7f854; }
L_08b7f834:;
    ctx.r[3] = ctx.r[16] + uint32_t(1);
    ctx.r[16] = ctx.r[3] & ctx.r[7];
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[20]); ctx.r[2] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08b7f898; } }
    ctx.r[2] = ctx.r[7] + ctx.r[16];
L_08b7f854:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { bool _take = (ctx.r[18] != ctx.r[5]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b7f834; } }
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x08b7f86cu; sub_08a528c0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08b7f8b8; } }
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[16] = ctx.r[3] & ctx.r[7];
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[5] != ctx.r[20]); ctx.r[2] = ctx.r[7] + ctx.r[16]; if (_take) { goto L_08b7f854; } }
L_08b7f894:;
    ctx.r[2] = ctx.r[7] + uint32_t(1);
L_08b7f898:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b7f8b8:;
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08b7f898; }
}

void sub_08b7f8c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b7f8d8u; sub_08b7f7b0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b7f8e8u; sub_08b7f3ec(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b7f908; } }
    { /* nop */ ctx.r[31] = 0x08b7f904u; sub_08b7f0c8(ctx); }
    ctx.r[3] = 0u + 0u;
L_08b7f908:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7f920(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b7f940u; sub_08b7f7b0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b7f950u; sub_08b7f3ec(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b7f974; } }
    { /* nop */ ctx.r[31] = 0x08b7f96cu; sub_08b7f028(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0u + 0u;
L_08b7f974:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7f990(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b7f9a4u; sub_08b7f920(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7f9b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b7f9dcu; sub_08b7f7b0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b7f9ecu; sub_08b7f3ec(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08b7fa20; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b7f028(ctx); return; }
    ctx.r[4] = ctx.r[17] + 0u;
L_08b7fa20:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b7fa28u; sub_08b7f47c(ctx); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7fa48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b7fa5cu; sub_08b7f7b0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b7fa68u; sub_08b7f3ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7fa78(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = ctx.r[3] << 1;
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[6] + uint32_t(3);
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); sub_08a5d770(ctx); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = ctx.r[3] << 1;
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = ctx.r[6] + uint32_t(3);
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); sub_08a5d770(ctx); return; }
}

void sub_08b7fad0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(192);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08b7faf4u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(255);
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x08b7fb08u; sub_08a52954(ctx); }
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7fb24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = 0u + uint32_t(192);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x08b7fb48u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(255);
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x08b7fb5cu; sub_08a52954(ctx); }
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b7fb78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[7] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[6] = ctx.r[2] << 1;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + uint32_t(3);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08b7fbbcu; sub_08a5d770(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[5] = ctx.r[2] << 1;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[5] = ctx.r[5] + uint32_t(3);
    ctx.r[5] = ctx.r[5] << 2;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164)); ctx.r[31] = 0x08b7fbe8u; sub_08a5dff8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[3] << 1;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    { ctx.r[6] = ctx.r[6] + uint32_t(3); ctx.r[31] = 0x08b7fc08u; sub_08a52944(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = (int32_t(ctx.r[4]) < 17) ? 1u : 0u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08b7fc78; } }
L_08b7fc44:;
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[6] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08b7fd2c; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]); return; }
L_08b7fc78:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 49) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 65) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 97) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(5); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 129) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(6); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 161) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(7); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 257) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(9); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 321) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(10); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 513) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 545) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(12); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 1025) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(13); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 2049) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 4097) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(15); if (_take) { goto L_08b7fc44; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 8193) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(16); if (_take) { goto L_08b7fc44; } }
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(0u + uint32_t(0), 0u); goto L_08b7fc44; }
L_08b7fd2c:;
    ctx.r[4] = ctx.r[8] + 0u;
    { ctx.r[6] = 0u + uint32_t(29); sub_08a5d510(ctx); return; }
}

void sub_08b7fd38(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = ctx.r[2] + uint32_t(28232);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(168);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_08b7fd88:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(172));
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(-1); goto L_08b7fe10; }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[20] = g_mem->read32(ctx.r[21] + uint32_t(240)); if (_take) { goto L_08b7fe0c; } }
    ctx.r[23] = 0u + uint32_t(4);
    ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[23])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[23]));
L_08b7fda8:;
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08b7fde8; }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
L_08b7fdb8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08b7fdd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08b7fdd8:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b7fdb8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08b7fde8:;
    ctx.r[17] = ctx.r[17] - ctx.r[6];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b7fe04u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (int32_t(ctx.r[17]) > 0); ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[23])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[23])); if (_take) { goto L_08b7fda8; } }
L_08b7fe0c:;
    ctx.r[22] = ctx.r[22] + uint32_t(-1);
L_08b7fe10:;
    ctx.r[16] = ctx.r[16] + uint32_t(-8);
    ctx.r[19] = ctx.r[19] + uint32_t(-8);
    { bool _take = (ctx.r[22] != ctx.r[30]); ctx.r[21] = ctx.r[21] + uint32_t(-4); if (_take) { goto L_08b7fd88; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[3]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b7fe30u; g_hle->dispatchCall(ctx, _tgt); }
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

void sub_08b7fe60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = ctx.r[2] + uint32_t(28232);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(168);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_08b7feb0:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(172));
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(-1); goto L_08b7ff38; }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[20] = g_mem->read32(ctx.r[21] + uint32_t(240)); if (_take) { goto L_08b7ff34; } }
    ctx.r[23] = 0u + uint32_t(4);
    ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[23])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[23]));
L_08b7fed0:;
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08b7ff10; }
    ctx.r[7] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
L_08b7fee0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08b7ff00; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08b7ff00:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b7fee0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_08b7ff10:;
    ctx.r[17] = ctx.r[17] - ctx.r[6];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b7ff2cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (int32_t(ctx.r[17]) > 0); ctx.r[6] = uint32_t((int32_t(ctx.r[17]) < int32_t(ctx.r[23])) ? int32_t(ctx.r[17]) : int32_t(ctx.r[23])); if (_take) { goto L_08b7fed0; } }
L_08b7ff34:;
    ctx.r[22] = ctx.r[22] + uint32_t(-1);
L_08b7ff38:;
    ctx.r[16] = ctx.r[16] + uint32_t(-8);
    ctx.r[19] = ctx.r[19] + uint32_t(-8);
    { bool _take = (ctx.r[22] != ctx.r[30]); ctx.r[21] = ctx.r[21] + uint32_t(-4); if (_take) { goto L_08b7feb0; } }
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

void sub_08b7ff78(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ff80(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ff88(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ff90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ff98(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b7ffa0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ffa8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b7ffb0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ffb8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b7ffc0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ffc8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b7ffd0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b7ffd8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b7ffe0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7ffe8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b7fff0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b7fff8(PspCpuContext& ctx) {
    { ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u; return; }
}

void sub_08b80000(PspCpuContext& ctx) {
    { ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u; return; }
}

void sub_08b80008(PspCpuContext& ctx) {
L_08b80008:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08b80044:;
    ctx.r[2] = ctx.r[23] + ctx.r[30];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[30] + 0u;
    ctx.r[18] = ctx.r[23] + 0u;
    ctx.r[2] = ctx.r[18] << 2;
L_08b80064:;
    ctx.r[20] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b80074u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 2;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[3]; if (_take) { goto L_08b80090; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b80124; }
L_08b8008c:;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
L_08b80090:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b8009cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08b8008c; }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b800e0; } }
    { bool _take = (ctx.r[17] == ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b800cc; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
L_08b800cc:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 2; if (_take) { goto L_08b80064; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b800e0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b8012c; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b800ec:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[18] + 0u; if (_take) { goto L_08b80044; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08b8013cu: goto L_08b8013c; default: return; } }
L_08b80124:;
    { ctx.r[2] = ctx.r[18] << 2; goto L_08b80064; }
L_08b8012c:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08b8013cu; goto L_08b80008; }
L_08b8013c:;
    { ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b800ec; }
}

void sub_08b80144(PspCpuContext& ctx) {
L_08b80144:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08b80180:;
    ctx.r[2] = ctx.r[23] + ctx.r[30];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[30] + 0u;
    ctx.r[18] = ctx.r[23] + 0u;
    ctx.r[2] = ctx.r[18] << 2;
L_08b801a0:;
    ctx.r[20] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b801b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 2;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[3]; if (_take) { goto L_08b801cc; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b80260; }
L_08b801c8:;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
L_08b801cc:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b801d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08b801c8; }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b8021c; } }
    { bool _take = (ctx.r[17] == ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b80208; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
L_08b80208:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 2; if (_take) { goto L_08b801a0; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b8021c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b80268; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b80228:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[18] + 0u; if (_take) { goto L_08b80180; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08b80278u: goto L_08b80278; default: return; } }
L_08b80260:;
    { ctx.r[2] = ctx.r[18] << 2; goto L_08b801a0; }
L_08b80268:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08b80278u; goto L_08b80144; }
L_08b80278:;
    { ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b80228; }
L_08b80280:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28696);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); switch (ctx.r[31]) { case 0x08b80278u: goto L_08b80278; default: return; } }
L_08b80290:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(28696);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b802a8; }
L_08b802a8:;
    { ctx.r[2] = 0u + uint32_t(1); switch (ctx.r[31]) { case 0x08b80278u: goto L_08b80278; default: return; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b802b8; }
L_08b802b8:;
    { ctx.r[2] = ctx.r[6] + 0u; switch (ctx.r[31]) { case 0x08b80278u: goto L_08b80278; default: return; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b802c8; }
L_08b802c8:;
    { ctx.r[2] = ctx.r[6] + 0u; switch (ctx.r[31]) { case 0x08b80278u: goto L_08b80278; default: return; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b802d8; }
L_08b802d8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ switch (_tgt) { case 0x08b80280u: goto L_08b80280; case 0x08b80290u: goto L_08b80290; default: g_hle->dispatchCall(ctx, _tgt); return; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b802f4; }
L_08b802f4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ switch (_tgt) { case 0x08b80280u: goto L_08b80280; case 0x08b80290u: goto L_08b80290; default: g_hle->dispatchCall(ctx, _tgt); return; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a5fdf4(ctx); return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a5fe04(ctx); return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b8031c; }
L_08b8031c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(28696);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); switch (ctx.r[31]) { case 0x08b80278u: goto L_08b80278; default: return; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b80340; }
L_08b80340:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(28696);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(18752));
    { uint32_t _tgt = ctx.r[25]; /* nop */ switch (_tgt) { case 0x08b80280u: goto L_08b80280; case 0x08b80290u: goto L_08b80290; default: g_hle->dispatchCall(ctx, _tgt); return; } }
}

void sub_08b80368(PspCpuContext& ctx) {
L_08b80368:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b80388:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[16] << 2;
L_08b803a8:;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[6] << 2; if (_take) { goto L_08b803dc; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b803c0:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b803c0; }
    ctx.r[3] = ctx.r[6] << 2;
L_08b803dc:;
    ctx.r[4] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08b80408; } }
L_08b803f0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b803f0; } }
    ctx.r[4] = ctx.r[3] + 0u;
L_08b80408:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b8043c; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[6] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b80428; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
L_08b80428:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_08b803a8; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b8043c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b80468; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b80448:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b80388; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b80470u: goto L_08b80470; default: return; } }
L_08b80468:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b80470u; goto L_08b80368; }
L_08b80470:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b80448; }
}

void sub_08b80478(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b80488(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b804ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b804bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(1); sub_08a5d770(ctx); return; }
}

void sub_08b804e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x08b80504u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b80520(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(27832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x08b80544u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(22);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b80574(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    { ctx.r[6] = 0u + 0u; sub_08b7f990(ctx); return; }
}

void sub_08b80580(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b805a8u; sub_08b7efb8(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08b805e8; }
L_08b805b0:;
    { /* nop */ ctx.r[31] = 0x08b805b8u; sub_08b7f00c(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b805c8u; sub_08b7f028(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[19] + uint32_t(8); ctx.r[31] = 0x08b805d8u; sub_08b7f47c(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b805e4u; sub_08b7f068(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08b805e8:;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b805f4u; sub_08b7f3ec(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b805b0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b80620(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + uint32_t(8); sub_08b7f47c(ctx); return; }
}

void sub_08b80630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b80654u; sub_08b7f990(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08b80674; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b80674; } }
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b80674u; g_hle->dispatchCall(ctx, _tgt); }
L_08b80674:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b8068c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b806b0u; sub_08b7f990(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08b806cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b806cc; } }
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b806ccu; g_hle->dispatchCall(ctx, _tgt); }
L_08b806cc:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b806e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29288);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b80708u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b80724(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29288);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b80748u; sub_08b7fa78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(22);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b80778(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(8); sub_08b7e2c4(ctx); return; }
}

void sub_08b80780(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(8);
    { ctx.r[6] = 0u + 0u; sub_08b7dedc(ctx); return; }
}

void sub_08b80790(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[7]) < 0); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_08b807d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[6] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08b8086c; } }
L_08b807d0:;
    ctx.r[4] = 0u + 0u;
L_08b807d4:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[4])) ? 1u : 0u;
L_08b807d8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b80838; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08b808c0; }
L_08b807e8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[4] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[17]);
    ctx.r[6] = ctx.r[16] + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[4]);
    ctx.r[8] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[7] = (int32_t(ctx.r[8]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[7] != 0u) { ctx.r[16] = ctx.r[6] + 0u; goto L_08b808bc; }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[5] = ctx.r[2] + uint32_t(8); if (_take) { goto L_08b80894; } }
    { bool _take = (ctx.r[7] != 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_08b808bc; } }
L_08b80838:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b8083c:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = (ctx.r[3] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[5] != ctx.r[3]); ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(4)); if (_take) { goto L_08b807e8; } }
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b80864u; sub_08a524cc(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_08b807e8; }
L_08b8086c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08b807d4; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_08b8086c; } }
    { ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[4])) ? 1u : 0u; goto L_08b807d8; }
L_08b80894:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[7] = (int32_t(ctx.r[8]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[7] != 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_08b808bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(8); if (_take) { goto L_08b80894; } }
    if (ctx.r[7] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b8083c; }
L_08b808bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08b808c0:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b808d8:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29440);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b808fcu; sub_08b7e910(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b80918:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29440);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08b8093cu; sub_08b7e910(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(22);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(19912));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = ctx.r[6] + 0u; switch (_tgt) { case 0x08b808d8u: goto L_08b808d8; case 0x08b80918u: goto L_08b80918; default: g_hle->dispatchCall(ctx, _tgt); return; } }
}

void sub_08b8098c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b80994(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(19908));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08b809d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = 0u + uint32_t(27);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b809e4u; sub_08a5dff8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(12);
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b809fcu; sub_08a69f1c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[17] + 0u; ctx.r[31] = 0x08b80a10u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[5] = 0u + uint32_t(36);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(27); if (_take) { goto L_08b80a5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08b80a24:;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b80a40; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08b80a40u; sub_08a5d770(ctx); }
L_08b80a40:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b80a5c:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164)); ctx.r[31] = 0x08b80a64u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(36);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(4096); ctx.r[31] = 0x08b80a80u; sub_08a69be0(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b80a88u; sub_08a62084(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08b80a24; }
}

void sub_08b80a90(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(19908));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08b80accu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = 0u + uint32_t(27);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b80ae0u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b80af8u; sub_08a6d238(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(28);
    { ctx.r[6] = 0u + uint32_t(27); ctx.r[31] = 0x08b80b08u; sub_08a5dff8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[6] = 0u + uint32_t(4096);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b80b24u; sub_08a6cbd4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b80b2cu; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b80b4c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08b80b4cu; sub_08a5d770(ctx); }
L_08b80b4c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b80b68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b80b8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b80b9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b80bac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b80bd0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b80be0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b80c04(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b80c0c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b80c14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30000);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b80c54; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); ctx.r[31] = 0x08b80c54u; sub_08a5d770(ctx); }
L_08b80c54:;
    { ctx.r[4] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08b80c5cu; sub_08b7e910(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(22);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b80c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30000);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b80cc8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08b80cc8u; sub_08a5d770(ctx); }
L_08b80cc8:;
    { ctx.r[4] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08b80cd0u; sub_08b7e910(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b80cec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b80cfc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b80d20(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b80d28(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
}

void sub_08b80d30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_08b80e00; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[6] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_08b80e08; }
    if (ctx.r[6] == 0u) { ctx.r[16] = ctx.r[5] + 0u; goto L_08b80d70; }
L_08b80d70:;
    { bool _take = (int32_t(ctx.r[16]) < 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b80d94; } }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[16] + uint32_t(1); if (_take) { goto L_08b80db4; } }
L_08b80d8c:;
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[16]);
    ctx.r[2] = 0u + 0u;
L_08b80d94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b80db4:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[20])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[20]); goto L_08b80df4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[20])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b80e14; }
    ctx.r[3] = ctx.r[18] + 0u;
L_08b80dd8:;
    ctx.r[4] = ctx.r[20] + 0u;
L_08b80ddc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[3]); g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u)); if (_take) { goto L_08b80ddc; } }
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[20]);
L_08b80df4:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[16]); goto L_08b80d8c; }
L_08b80e00:;
    { ctx.r[16] = ctx.r[16] + ctx.r[5]; goto L_08b80d70; }
L_08b80e08:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[16] = ctx.r[3] - ctx.r[5]; goto L_08b80d70; }
L_08b80e14:;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[20])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[20]));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08b80e24u; sub_08a52414(ctx); }
    { ctx.r[3] = ctx.r[18] + 0u; goto L_08b80dd8; }
}

void sub_08b80e2c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b80e34(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b80e3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = (ctx.r[3] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[3] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[5])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[5]));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08b80e90; } }
    { /* nop */ ctx.r[31] = 0x08b80e8cu; sub_08a52414(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08b80e90:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b80eb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = ctx.r[6] + ctx.r[4];
    ctx.r[2] = ctx.r[4] - ctx.r[8];
    ctx.r[17] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08b80f74; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[5] = ctx.r[2] << 1;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = uint32_t((int32_t(ctx.r[3]) > int32_t(ctx.r[5])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[5])); if (_take) { goto L_08b80fd8; } }
L_08b80f18:;
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
L_08b80f34:;
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[4] + ctx.r[8]; ctx.r[31] = 0x08b80f48u; sub_08a52944(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b80f74:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_08b80f34; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + ctx.r[8]; ctx.r[31] = 0x08b80facu; sub_08a52944(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b80fd8:;
    { /* nop */ ctx.r[31] = 0x08b80fe0u; sub_08a52414(ctx); }
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08b80f18; }
}

void sub_08b80fe8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30184);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[18] = 0x08c90000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b81080; } }
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[17] == 0u); ctx.r[7] = 0u + uint32_t(24); if (_take) { goto L_08b81080; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b81040; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08b81040u; sub_08a5d770(ctx); }
L_08b81040:;
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[8] + uint32_t(48); if (_take) { goto L_08b810b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[17]);
L_08b81080:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(27);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_08b810b4:;
    { /* nop */ ctx.r[31] = 0x08b810bcu; sub_08a5d604(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(27);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b810f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30184);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b81188; } }
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[17] == 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_08b81188; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b81148; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08b81148u; sub_08a5d770(ctx); }
L_08b81148:;
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[8] + uint32_t(48); if (_take) { goto L_08b811ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(48), ctx.r[17]);
L_08b81188:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b811ac:;
    { /* nop */ ctx.r[31] = 0x08b811b4u; sub_08a5d604(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b811d8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b811e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(27); sub_08a5d770(ctx); return; }
}

void sub_08b81204(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b81214(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b81224(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08b8123c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    ctx.r[7] = 0u + uint32_t(22);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-3164));
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4))); sub_08a5d770(ctx); return; }
}

void sub_08b81268(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(27); sub_08a5d770(ctx); return; }
}

void sub_08b8128c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(27); sub_08a5d770(ctx); return; }
}

void sub_08b812b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b812c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(27); sub_08a5d770(ctx); return; }
}

void sub_08b812e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b812f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_08b813d4; } }
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[18]) <= 0); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); if (_take) { goto L_08b81384; } }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[17] = 0u + 0u;
L_08b81350:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[23] = 0x08c90000u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b81374; } }
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08b81374u; sub_08a5d770(ctx); }
L_08b81374:;
    { bool _take = (ctx.r[18] != ctx.r[17]); ctx.r[16] = ctx.r[16] + uint32_t(12); if (_take) { goto L_08b81350; } }
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(8));
L_08b81384:;
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] << 1; goto L_08b81658; }
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b81678; } }
L_08b813a4:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b813d4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b814f8; } }
    { bool _take = (int32_t(ctx.r[4]) <= 0); ctx.r[20] = 0u + 0u; if (_take) { goto L_08b814b4; } }
    ctx.r[20] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[22] = 0x40000000u;
L_08b813f8:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[16] = ctx.r[2] + ctx.r[18];
    ctx.r[17] = ctx.r[3] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b81470; }
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[23] = 0x08c90000u; if (_take) { goto L_08b81444; } }
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08b81440u; sub_08a5d770(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08b81444:;
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[5] = ctx.r[7] << 2;
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b81454u; sub_08a5dff8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] & ctx.r[22];
    ctx.r[3] = ctx.r[7] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[2] + 0u;
L_08b81470:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[7]);
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_08b8149c; } }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b81484:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[7] != ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b81484; } }
L_08b8149c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_08b813f8; } }
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(4));
L_08b814b4:;
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[16])) ? 1u : 0u;
    ctx.r[3] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b8172c; } }
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[3]);
L_08b814c8:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b814f8:;
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08b815c8; } }
    ctx.r[18] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
    ctx.r[22] = 0x40000000u;
L_08b8150c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[16] = ctx.r[2] + ctx.r[20];
    ctx.r[17] = ctx.r[3] + ctx.r[20];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b81584; }
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[23] = 0x08c90000u; if (_take) { goto L_08b81558; } }
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x08b81554u; sub_08a5d770(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08b81558:;
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[5] = ctx.r[7] << 2;
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b81568u; sub_08a5dff8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] & ctx.r[22];
    ctx.r[3] = ctx.r[7] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[2] + 0u;
L_08b81584:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[7]);
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_08b815b0; } }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b81598:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[7] != ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b81598; } }
L_08b815b0:;
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(12); if (_take) { goto L_08b8150c; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
L_08b815c8:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[16]); goto L_08b81628; }
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[18] << 4;
    ctx.r[16] = ctx.r[2] - ctx.r[3];
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b815e8:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b81614; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x08b81610u; sub_08a5d770(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
L_08b81614:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b815e8; }
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(4));
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[16]);
L_08b81628:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b81658:;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[6] = 0u + uint32_t(12); ctx.r[31] = 0x08b81668u; sub_08a52414(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b813a4; } }
L_08b81678:;
    ctx.r[17] = ctx.r[3] + 0u;
    ctx.r[20] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[23] = 0x08c90000u;
L_08b81688:;
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[6] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[18] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = ctx.r[5] << 2; ctx.r[31] = 0x08b816a4u; sub_08a5dff8(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[5]) <= 0); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[5]); if (_take) { goto L_08b816e4; } }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b816cc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b816cc; } }
L_08b816e4:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(12); if (_take) { goto L_08b81688; } }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b8172c:;
    ctx.r[3] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[20] << 4;
    ctx.r[18] = ctx.r[2] - ctx.r[3];
    ctx.r[17] = ctx.r[4] + ctx.r[18];
    ctx.r[23] = 0x08c90000u;
L_08b81740:;
    ctx.r[16] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(-3164));
    ctx.r[6] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[18] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = ctx.r[5] << 2; ctx.r[31] = 0x08b8175cu; sub_08a5dff8(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[5]) <= 0); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[5]); if (_take) { goto L_08b8179c; } }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b81784:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b81784; } }
L_08b8179c:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(12); if (_take) { goto L_08b81740; } }
    { g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[3]); goto L_08b814c8; }
}

void sub_08b817bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[30]);
    ctx.r[30] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[23]);
    ctx.r[23] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(-1216));
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[6] + 0u; if (_take) { goto L_08b81970; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(64));
L_08b8180c:;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[3] = ctx.r[2] + uint32_t(120);
    ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0)))));
L_08b8181c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[20] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[18] << 4;
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    ctx.r[4] = ctx.r[19] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[18]) < 0); ctx.r[17] = ctx.r[4] + uint32_t(8); if (_take) { goto L_08b81a70; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    if (ctx.r[2] == 0u) { ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(0))))); goto L_08b8181c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[9] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] << 7;
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[10] = ctx.r[6] + uint32_t(112);
L_08b81860:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[10]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b81860; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[2] == ctx.r[3]); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08b81b48; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b818d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
    if (ctx.r[2] == ctx.r[3]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b81a78; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
L_08b818e0:;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_08b818f4:;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[22] == ctx.r[2]); /* nop */ if (_take) { goto L_08b81934; } }
    { bool _take = (ctx.r[18] == ctx.r[22]); /* nop */ if (_take) { goto L_08b81934; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(116));
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[22] << 1; if (_take) { goto L_08b81928; } }
    ctx.r[4] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(44)));
    { bool _take = (ctx.r[3] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_08b81c78; } }
L_08b81928:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b81934u; sub_08a6d520(ctx); }
L_08b81934:;
    { bool _take = (int32_t(ctx.r[18]) < 0); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b8197c; } }
L_08b8193c:;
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
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
L_08b81970:;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(200))))); goto L_08b8180c; }
L_08b8197c:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(60));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_08b81b80; } }
    ctx.r[8] = g_mem->read32(ctx.r[21] + uint32_t(16));
L_08b81994:;
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (int32_t(ctx.r[8]) <= 0); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b819c8; } }
L_08b819a4:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08b81c4c; } }
    ctx.r[7] = 0u + uint32_t(1);
L_08b819b8:;
    ctx.r[2] = ctx.r[7] << (ctx.r[4] & 31u);
L_08b819bc:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[8]); ctx.r[6] = ctx.r[6] | ctx.r[2]; if (_take) { goto L_08b819a4; } }
L_08b819c8:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & ctx.r[6];
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = (ctx.r[6] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08b81cc8; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(-1216));
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(200))))); goto L_08b81c98; }
    { bool _take = (ctx.r[16] == 0u); ctx.r[18] = ctx.r[21] + 0u; if (_take) { goto L_08b81a38; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(116));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[20] = 0u + 0u; if (_take) { goto L_08b81a38; } }
L_08b819f8:;
    ctx.r[17] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(44)));
    { bool _take = (int32_t(ctx.r[17]) <= 0); g_mem->write16(ctx.r[19] + uint32_t(44), uint16_t(0u)); if (_take) { goto L_08b81a20; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(96));
L_08b81a0c:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08b81a18u; sub_08a71a34(ctx); }
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(96)); goto L_08b81a0c; }
L_08b81a20:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(116));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(2);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08b819f8; } }
L_08b81a38:;
    ctx.r[4] = 0u + uint32_t(2);
L_08b81a3c:;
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
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
L_08b81a70:;
    { ctx.r[18] = 0u + uint32_t(-1); goto L_08b818f4; }
L_08b81a78:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b81aa0; }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = ctx.r[5] << 1; if (_take) { goto L_08b81e20; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[3]); if (_take) { goto L_08b81d4c; } }
L_08b81a9c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b81aa0:;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b81ab4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08b81ab4:;
    ctx.r[3] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] << 7;
    ctx.r[6] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(112);
L_08b81acc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b81acc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(116));
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[18] << 1; if (_take) { goto L_08b81b34; } }
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(44)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08b81d30; } }
L_08b81b34:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b81b40u; sub_08a6d520(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1))); goto L_08b818e0; }
L_08b81b48:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[6]);
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08b81b6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1))); if (_take) { goto L_08b818e0; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b81a78; }
L_08b81b80:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[2] + uint32_t(72);
    ctx.r[5] = 0u + 0u;
L_08b81b9c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(20);
    { bool _take = (ctx.r[4] != ctx.r[6]); ctx.r[5] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b81b9c; } }
    if (ctx.r[5] == 0u) { ctx.r[8] = g_mem->read32(ctx.r[21] + uint32_t(16)); goto L_08b81994; }
    ctx.r[2] = 0u + uint32_t(1);
L_08b81bbc:;
    { bool _take = (ctx.r[30] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b8193c; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(-1216));
    ctx.r[20] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[18] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(200)))));
    ctx.r[3] = ctx.r[18] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(44)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(44), uint16_t(ctx.r[2]));
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b81ef0; } }
L_08b81c00:;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x08b81c10u; sub_08a71a2c(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_08b8193c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4456);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b81c38u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    ctx.r[4] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b8193c; }
L_08b81c4c:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(28));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = ctx.r[7] << (ctx.r[4] & 31u); if (_take) { goto L_08b819bc; } }
    { ctx.r[7] = 0u + uint32_t(1); goto L_08b819b8; }
L_08b81c78:;
    ctx.r[2] = ctx.r[22] << 2;
    g_mem->write16(ctx.r[4] + uint32_t(44), uint16_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x08b81c90u; sub_08a71a34(ctx); }
    { /* nop */ goto L_08b81934; }
L_08b81c98:;
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[2] + ctx.r[19];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(44)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08b81cc8; } }
    g_mem->write16(ctx.r[3] + uint32_t(44), uint16_t(ctx.r[2]));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(200)))));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(96)); ctx.r[31] = 0x08b81cc8u; sub_08a71a34(ctx); }
L_08b81cc8:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b81bbc; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(40));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[18] = ctx.r[21] + 0u; if (_take) { goto L_08b81bbc; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(116));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[20] = 0u + 0u; if (_take) { goto L_08b81a38; } }
L_08b81ce8:;
    ctx.r[17] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(44)));
    { bool _take = (int32_t(ctx.r[17]) <= 0); g_mem->write16(ctx.r[19] + uint32_t(44), uint16_t(0u)); if (_take) { goto L_08b81d10; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(96));
L_08b81cfc:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08b81d08u; sub_08a71a34(ctx); }
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(96)); goto L_08b81cfc; }
L_08b81d10:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(116));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(2);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08b81ce8; } }
    { ctx.r[4] = 0u + uint32_t(2); goto L_08b81a3c; }
L_08b81d30:;
    g_mem->write16(ctx.r[3] + uint32_t(44), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[20] + ctx.r[21];
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(96)); ctx.r[31] = 0x08b81d44u; sub_08a71a34(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1))); goto L_08b818e0; }
L_08b81d4c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[5] << 8;
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b81d60u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[4] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b81ddc; }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    if (ctx.r[6] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[6]); goto L_08b81dd4; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[3] << 7; if (_take) { goto L_08b81f24; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = ctx.r[16] << 7;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08b81db4u; sub_08a52944(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + ctx.r[16];
    { ctx.r[6] = ctx.r[3] << 7; ctx.r[31] = 0x08b81dccu; sub_08a52944(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_08b81dd0:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[6]);
L_08b81dd4:;
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08b81ddc:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(132)); if (_take) { goto L_08b81df4; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b81a9c; }
L_08b81df4:;
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 7;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b81e0cu; sub_08a5d770(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(132));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b81a9c; }
L_08b81e20:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(1024);
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b81e34u; sub_08a5dff8(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b81eac; }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    if (ctx.r[6] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[6]); goto L_08b81ea4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[4] << 7; if (_take) { goto L_08b81f0c; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = ctx.r[3] + ctx.r[5];
    ctx.r[16] = ctx.r[16] - ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[16] = ctx.r[16] << 7;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08b81e84u; sub_08a52944(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + ctx.r[16];
    { ctx.r[6] = ctx.r[3] << 7; ctx.r[31] = 0x08b81e9cu; sub_08a52944(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_08b81ea0:;
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[6]);
L_08b81ea4:;
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08b81eac:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(140)); if (_take) { goto L_08b81ec4; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); goto L_08b81a9c; }
L_08b81ec4:;
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 7;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b81edcu; sub_08a5d770(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(140));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]); goto L_08b81a9c; }
L_08b81ef0:;
    ctx.r[2] = ctx.r[2] + uint32_t(-4476);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b81efcu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b81c00; }
L_08b81f0c:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[6] = ctx.r[6] << 7;
    { ctx.r[5] = ctx.r[3] + ctx.r[5]; ctx.r[31] = 0x08b81f1cu; sub_08a52944(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08b81ea0; }
L_08b81f24:;
    ctx.r[5] = ctx.r[4] + ctx.r[5];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(132));
    { ctx.r[6] = ctx.r[6] << 7; ctx.r[31] = 0x08b81f34u; sub_08a52944(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_08b81dd0; }
}

void sub_08b81f3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b81f4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(1); sub_08a5d770(ctx); return; }
}

void sub_08b81f70(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u; return; }
}

void sub_08b81f80(PspCpuContext& ctx) {
L_08b81f80:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08b81fbc:;
    ctx.r[2] = ctx.r[23] + ctx.r[30];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[30] + 0u;
    ctx.r[18] = ctx.r[23] + 0u;
    ctx.r[2] = ctx.r[18] << 2;
L_08b81fdc:;
    ctx.r[20] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b81fecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 2;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[3]; if (_take) { goto L_08b82008; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b8209c; }
L_08b82004:;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
L_08b82008:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b82014u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08b82004; }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b82058; } }
    { bool _take = (ctx.r[17] == ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b82044; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
L_08b82044:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 2; if (_take) { goto L_08b81fdc; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b82058:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b820a4; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b82064:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[18] + 0u; if (_take) { goto L_08b81fbc; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08b820b4u: goto L_08b820b4; default: return; } }
L_08b8209c:;
    { ctx.r[2] = ctx.r[18] << 2; goto L_08b81fdc; }
L_08b820a4:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08b820b4u; goto L_08b81f80; }
L_08b820b4:;
    { ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b82064; }
}

void sub_08b820bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(27); sub_08a5d770(ctx); return; }
}

void sub_08b820e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b820f0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(100)); return; }
}

void sub_08b820f8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92)); return; }
}

void sub_08b82100(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(92), ctx.r[5]); return; }
}

void sub_08b82108(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(96)); return; }
}

void sub_08b82110(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(1); sub_08a5d770(ctx); return; }
}

void sub_08b82134(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b82144(PspCpuContext& ctx) {
L_08b82144:;
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[2] = ctx.r[6] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]);
L_08b82188:;
    ctx.r[2] = ctx.r[23] + ctx.r[30];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[23] << 2;
    ctx.r[2] = ctx.r[23] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[21] = ctx.r[23] + 0u;
    ctx.r[18] = ctx.r[3] + ctx.r[22];
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[19] = ctx.r[2] + ctx.r[4];
    ctx.r[17] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[9]);
L_08b821ec:;
    ctx.r[4] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b821f8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[19]; if (_take) { goto L_08b82214; } }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08b82318; }
L_08b8220c:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[19] = ctx.r[19] + uint32_t(-20);
L_08b82214:;
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b82220u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[12] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(-20); if (_take) { goto L_08b8220c; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b822d4; } }
    { bool _take = (ctx.r[17] == ctx.r[21]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b822bc; } }
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[11] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[7]);
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[12] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[9]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[10]);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[11]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[6]);
L_08b822bc:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[21])) ? 1u : 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(-20);
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(20); if (_take) { goto L_08b821ec; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b822d4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b82320; } }
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b822e0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[21] + 0u; if (_take) { goto L_08b82188; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(128); switch (ctx.r[31]) { case 0x08b82330u: goto L_08b82330; default: return; } }
L_08b82318:;
    { ctx.r[18] = ctx.r[18] + uint32_t(20); goto L_08b821ec; }
L_08b82320:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08b82330u; goto L_08b82144; }
L_08b82330:;
    { ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b822e0; }
}

void sub_08b82338(PspCpuContext& ctx) {
L_08b82338:;
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
L_08b82370:;
    ctx.r[2] = ctx.r[22] + ctx.r[23];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[23] + 0u;
    ctx.r[18] = ctx.r[22] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = ctx.r[18] << 3;
L_08b8239c:;
    ctx.r[19] = ctx.r[21] + ctx.r[2];
    ctx.r[4] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b823acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 3;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[21] + ctx.r[3]; if (_take) { goto L_08b823c8; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b8246c; }
L_08b823c4:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
L_08b823c8:;
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b823d4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(-8); if (_take) { goto L_08b823c4; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b8242c; } }
    { bool _take = (ctx.r[18] == ctx.r[17]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b82418; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[0]);
L_08b82418:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 3; if (_take) { goto L_08b8239c; } }
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b8242c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08b82474; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[23])) ? 1u : 0u;
L_08b82438:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = ctx.r[18] + 0u; if (_take) { goto L_08b82370; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); switch (ctx.r[31]) { case 0x08b82484u: goto L_08b82484; default: return; } }
L_08b8246c:;
    { ctx.r[2] = ctx.r[18] << 3; goto L_08b8239c; }
L_08b82474:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08b82484u; goto L_08b82338; }
L_08b82484:;
    { ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[23])) ? 1u : 0u; goto L_08b82438; }
}

void sub_08b8248c(PspCpuContext& ctx) {
L_08b8248c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
L_08b824c4:;
    ctx.r[2] = ctx.r[22] + ctx.r[23];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[17] = ctx.r[23] + 0u;
    ctx.r[19] = ctx.r[22] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    ctx.r[2] = ctx.r[19] << 4;
L_08b82500:;
    ctx.r[18] = ctx.r[21] + ctx.r[2];
    ctx.r[4] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b82510u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 4;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[21] + ctx.r[3]; if (_take) { goto L_08b8252c; } }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08b825f0; }
L_08b82528:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
L_08b8252c:;
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b82538u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(-16); if (_take) { goto L_08b82528; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b825b0; } }
    { bool _take = (ctx.r[17] == ctx.r[19]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b8259c; } }
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[7]);
L_08b8259c:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[19] << 4; if (_take) { goto L_08b82500; } }
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b825b0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08b825f8; } }
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[23])) ? 1u : 0u;
L_08b825bc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = ctx.r[19] + 0u; if (_take) { goto L_08b824c4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); switch (ctx.r[31]) { case 0x08b82608u: goto L_08b82608; default: return; } }
L_08b825f0:;
    { ctx.r[2] = ctx.r[19] << 4; goto L_08b82500; }
L_08b825f8:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08b82608u; goto L_08b8248c; }
L_08b82608:;
    { ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[23])) ? 1u : 0u; goto L_08b825bc; }
}

void sub_08b82610(PspCpuContext& ctx) {
L_08b82610:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b82630:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[16] << 2;
L_08b82650:;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[6] << 2; if (_take) { goto L_08b82684; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b82668:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b82668; }
    ctx.r[3] = ctx.r[6] << 2;
L_08b82684:;
    ctx.r[4] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08b826b0; } }
L_08b82698:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b82698; } }
    ctx.r[4] = ctx.r[3] + 0u;
L_08b826b0:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b826e4; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[6] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b826d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
L_08b826d0:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_08b82650; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b826e4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b82710; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b826f0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b82630; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b82718u: goto L_08b82718; default: return; } }
L_08b82710:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b82718u; goto L_08b82610; }
L_08b82718:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b826f0; }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(640);
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(640));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = ctx.r[5] & 0x0008u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[8]); if (_take) { goto L_08b82800; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[5] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08b82810; } }
L_08b82774:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.r[2] = ctx.r[5] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08b82820; } }
L_08b82784:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.r[2] = ctx.r[5] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); if (_take) { goto L_08b82830; } }
L_08b82794:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20030u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    { ctx.r[29] = ctx.r[29] + uint32_t(96); switch (ctx.r[31]) { case 0x08b82718u: goto L_08b82718; default: return; } }
L_08b82800:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08b82774; } }
L_08b82810:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[5] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08b82784; } }
L_08b82820:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[5] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); if (_take) { goto L_08b82794; } }
L_08b82830:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20030u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    { ctx.r[29] = ctx.r[29] + uint32_t(96); switch (ctx.r[31]) { case 0x08b82718u: goto L_08b82718; default: return; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(656);
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(656));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = ctx.r[5] & 0x0008u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[8]); if (_take) { goto L_08b8297c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[5] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08b8298c; } }
L_08b828f0:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.r[2] = ctx.r[5] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08b8299c; } }
L_08b82900:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.r[2] = ctx.r[5] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); if (_take) { goto L_08b829ac; } }
L_08b82910:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20030u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    { ctx.r[29] = ctx.r[29] + uint32_t(96); switch (ctx.r[31]) { case 0x08b82718u: goto L_08b82718; default: return; } }
L_08b8297c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08b828f0; } }
L_08b8298c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[5] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); if (_take) { goto L_08b82900; } }
L_08b8299c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[5] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); if (_take) { goto L_08b82910; } }
L_08b829ac:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20030u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    { ctx.r[29] = ctx.r[29] + uint32_t(96); switch (ctx.r[31]) { case 0x08b82718u: goto L_08b82718; default: return; } }
}

void sub_08b82a18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    ctx.f[24] = u32_to_f32(0u);
    ctx.r[14] = ctx.r[8] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[25]);
    ctx.r[15] = 0u + 0u;
    ctx.r[24] = 0u + uint32_t(15);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[12] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[13] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[10] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[7] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]);
L_08b82a84:;
    ctx.r[2] = ctx.r[15] << 4;
    ctx.r[3] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[21] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[23] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[25] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[17] = g_mem->readf32(ctx.r[14] + uint32_t(0));
    ctx.f[18] = g_mem->readf32(ctx.r[14] + uint32_t(4));
    ctx.f[19] = g_mem->readf32(ctx.r[14] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[14] + uint32_t(12));
    ctx.f[0] = ctx.f[21] - ctx.f[13];
    ctx.f[1] = ctx.f[22] - ctx.f[14];
    ctx.f[2] = ctx.f[23] - ctx.f[15];
    ctx.f[3] = ctx.f[25] - ctx.f[16];
    ctx.f[4] = ctx.f[17] - ctx.f[13];
    ctx.f[5] = ctx.f[18] - ctx.f[14];
    ctx.f[6] = ctx.f[19] - ctx.f[15];
    ctx.f[7] = ctx.f[20] - ctx.f[16];
    ctx.fcr31 = (ctx.f[24] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[8] = ctx.r[8] + uint32_t(32);
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.f[3] = ctx.f[3] * ctx.f[11];
    ctx.f[4] = ctx.f[4] * ctx.f[12];
    ctx.f[5] = ctx.f[5] * ctx.f[8];
    ctx.f[6] = ctx.f[6] * ctx.f[10];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[7] = ctx.f[7] * ctx.f[11]; if (_take) { goto L_08b82e94; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08b82b20:;
    ctx.fcr31 = (ctx.f[24] <= ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + 0u; goto L_08b82b34; }
    ctx.r[2] = 0u + uint32_t(4);
L_08b82b34:;
    ctx.fcr31 = (ctx.f[24] <= ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b82e8c; } }
    ctx.r[6] = 0u + uint32_t(2);
L_08b82b48:;
    ctx.f[9] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[9] <= ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b82b60; } }
    ctx.r[3] = 0u + 0u;
L_08b82b60:;
    ctx.fcr31 = (ctx.f[12] == ctx.f[9]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[6] | ctx.r[2];
    ctx.r[10] = ctx.r[3] | ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08b82b78; } }
    ctx.r[3] = 0u + 0u;
L_08b82b78:;
    ctx.fcr31 = (ctx.f[8] == ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b82b8c; } }
    ctx.r[2] = 0u + 0u;
L_08b82b8c:;
    ctx.fcr31 = (ctx.f[10] == ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = 0u + uint32_t(2); if (_take) { goto L_08b82ba0; } }
    ctx.r[6] = 0u + 0u;
L_08b82ba0:;
    ctx.fcr31 = (ctx.f[11] == ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b82bb4; } }
    ctx.r[3] = 0u + 0u;
L_08b82bb4:;
    ctx.fcr31 = (ctx.f[13] <= ctx.f[17]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[6] | ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b82e84; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08b82bc8:;
    ctx.fcr31 = (ctx.f[14] <= ctx.f[18]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + 0u; goto L_08b82bdc; }
    ctx.r[2] = 0u + uint32_t(4);
L_08b82bdc:;
    ctx.fcr31 = (ctx.f[15] <= ctx.f[19]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b82e7c; } }
    ctx.r[6] = 0u + uint32_t(2);
L_08b82bf0:;
    ctx.fcr31 = (ctx.f[16] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b82c04; } }
    ctx.r[3] = 0u + 0u;
L_08b82c04:;
    ctx.fcr31 = (ctx.f[21] <= ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[6] | ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[9] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b82e74; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08b82c18:;
    ctx.fcr31 = (ctx.f[22] <= ctx.f[14]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + 0u; goto L_08b82c2c; }
    ctx.r[2] = 0u + uint32_t(4);
L_08b82c2c:;
    ctx.fcr31 = (ctx.f[23] <= ctx.f[15]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b82e6c; } }
    ctx.r[6] = 0u + uint32_t(2);
L_08b82c40:;
    ctx.fcr31 = (ctx.f[25] <= ctx.f[16]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b82c54; } }
    ctx.r[3] = 0u + 0u;
L_08b82c54:;
    ctx.r[2] = ctx.r[6] | ctx.r[2];
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[9] & ctx.r[2];
    ctx.r[3] = ~(0u | ctx.r[7]);
    ctx.r[3] = ctx.r[3] & ctx.r[24];
    ctx.r[2] = ctx.r[7] & ctx.r[2];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[9] = ctx.r[10] >> 3;
    ctx.r[24] = ctx.r[24] & ctx.r[2];
    { bool _take = (ctx.r[9] != 0u); ctx.f[8] = ctx.f[0]; if (_take) { goto L_08b82c84; } }
    ctx.f[8] = ctx.f[4];
L_08b82c84:;
    ctx.r[6] = (ctx.r[10] >> 2) & 0x1u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[8]);
    { bool _take = (ctx.r[6] != 0u); ctx.f[8] = ctx.f[1]; if (_take) { goto L_08b82c98; } }
    ctx.f[8] = ctx.f[5];
L_08b82c98:;
    ctx.r[3] = (ctx.r[10] >> 1) & 0x1u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[8]);
    { bool _take = (ctx.r[3] != 0u); ctx.f[8] = ctx.f[2]; if (_take) { goto L_08b82cac; } }
    ctx.f[8] = ctx.f[6];
L_08b82cac:;
    ctx.r[2] = ctx.r[10] & 0x0001u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[8]);
    { bool _take = (ctx.r[2] != 0u); ctx.f[8] = ctx.f[3]; if (_take) { goto L_08b82cc0; } }
    ctx.f[8] = ctx.f[7];
L_08b82cc0:;
    { bool _take = (ctx.r[9] != 0u); g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[8]); if (_take) { goto L_08b82ccc; } }
    ctx.f[4] = ctx.f[0];
L_08b82ccc:;
    { bool _take = (ctx.r[6] != 0u); g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[4]); if (_take) { goto L_08b82cd8; } }
    ctx.f[5] = ctx.f[1];
L_08b82cd8:;
    { bool _take = (ctx.r[3] != 0u); g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[5]); if (_take) { goto L_08b82ce4; } }
    ctx.f[6] = ctx.f[2];
L_08b82ce4:;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[6]); if (_take) { goto L_08b82cf0; } }
    ctx.f[7] = ctx.f[3];
L_08b82cf0:;
    ctx.r[9] = ctx.r[7] >> 3;
    { bool _take = (ctx.r[9] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[7]); if (_take) { goto L_08b82e64; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_08b82d00:;
    ctx.r[6] = (ctx.r[7] >> 2) & 0x1u;
    { bool _take = (ctx.r[6] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]); if (_take) { goto L_08b82e5c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
L_08b82d10:;
    ctx.r[3] = (ctx.r[7] >> 1) & 0x1u;
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]); if (_take) { goto L_08b82e54; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
L_08b82d20:;
    ctx.r[2] = ctx.r[7] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]); if (_take) { goto L_08b82e4c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
L_08b82d30:;
    { bool _take = (ctx.r[9] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]); if (_take) { goto L_08b82e44; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
L_08b82d3c:;
    { bool _take = (ctx.r[6] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]); if (_take) { goto L_08b82e3c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
L_08b82d48:;
    { bool _take = (ctx.r[3] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]); if (_take) { goto L_08b82e34; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
L_08b82d54:;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]); if (_take) { goto L_08b82e2c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
L_08b82d60:;
    ctx.r[15] = ctx.r[15] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    { bool _take = (ctx.r[15] != ctx.r[2]); ctx.r[14] = ctx.r[14] + uint32_t(32); if (_take) { goto L_08b82a84; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b82db0; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08b82db0:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08b82e9c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b82eb4; } }
L_08b82de0:;
    ctx.r[4] = 0u + uint32_t(2);
L_08b82de4:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b82e00; } }
    ctx.r[3] = 0u + 0u;
L_08b82e00:;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[2] & ctx.r[24];
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08b82e2c:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60)); goto L_08b82d60; }
L_08b82e34:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56)); goto L_08b82d54; }
L_08b82e3c:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52)); goto L_08b82d48; }
L_08b82e44:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48)); goto L_08b82d3c; }
L_08b82e4c:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44)); goto L_08b82d30; }
L_08b82e54:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40)); goto L_08b82d20; }
L_08b82e5c:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36)); goto L_08b82d10; }
L_08b82e64:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32)); goto L_08b82d00; }
L_08b82e6c:;
    { ctx.r[6] = 0u + 0u; goto L_08b82c40; }
L_08b82e74:;
    { ctx.r[3] = 0u + 0u; goto L_08b82c18; }
L_08b82e7c:;
    { ctx.r[6] = 0u + 0u; goto L_08b82bf0; }
L_08b82e84:;
    { ctx.r[3] = 0u + 0u; goto L_08b82bc8; }
L_08b82e8c:;
    { ctx.r[6] = 0u + 0u; goto L_08b82b48; }
L_08b82e94:;
    { ctx.r[3] = 0u + 0u; goto L_08b82b20; }
L_08b82e9c:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = 0u + 0u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b82de0; } }
L_08b82eb4:;
    { ctx.r[4] = 0u + 0u; goto L_08b82de4; }
}

void sub_08b82ebc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[8] + 0u;
    ctx.r[7] = ctx.r[7] << 3;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[7] = ctx.r[7] + ctx.r[4];
    ctx.r[2] = (ctx.r[2] & ~0x80000000u) | ((0u & 0x1u) << 31);
    ctx.r[8] = ctx.r[8] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[8] + ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[9]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[9]) <= 0); g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[9]); if (_take) { goto L_08b82f48; } }
    ctx.r[6] = ctx.r[6] + ctx.r[8];
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[8] = 0u + 0u;
L_08b82ef8:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[9] != ctx.r[8]); ctx.r[6] = ctx.r[6] + uint32_t(16); if (_take) { goto L_08b82ef8; } }
L_08b82f48:;
    ctx.r[2] = ctx.r[9] << 1;
    ctx.r[2] = ctx.r[2] + uint32_t(-2);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
}

void sub_08b82f60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[2] = 0x7fff0000u;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(4), 0u); return; }
}

void sub_08b82f84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[12] = ctx.r[9] + 0u;
    ctx.r[24] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[13] = ctx.r[6] - ctx.r[5];
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[10] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[11] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(4)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(12)));
    ctx.r[3] = ctx.r[3] - ctx.r[10];
    ctx.r[2] = ctx.r[2] - ctx.r[9];
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[14] = ctx.r[3] & 0xffffu;
    ctx.r[9] = ctx.r[2] & 0xffffu;
    ctx.r[4] = ctx.r[4] - ctx.r[11];
    ctx.r[2] = (ctx.r[9] < ctx.r[14]) ? 1u : 0u;
    ctx.r[11] = ctx.r[5] << 4;
    ctx.r[10] = ctx.r[10] + ctx.r[11];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] & 0xffffu; if (_take) { goto L_08b831c4; } }
    ctx.r[2] = (ctx.r[3] < ctx.r[14]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08b831d0; } }
L_08b83008:;
    { bool _take = (int32_t(ctx.r[13]) <= 0); ctx.r[7] = 0u + 0u; if (_take) { goto L_08b83040; } }
    ctx.r[2] = ctx.r[20] << 1;
    ctx.r[2] = ctx.r[10] + ctx.r[2];
    ctx.r[4] = ctx.r[2] + uint32_t(8);
    ctx.r[6] = 0u + 0u;
L_08b83020:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(-8)));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    { bool _take = (ctx.r[13] != ctx.r[6]); ctx.r[7] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08b83020; } }
L_08b83040:;
    { int32_t d = int32_t(ctx.r[13]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[7]) / d); ctx.hi = uint32_t(int32_t(ctx.r[7]) % d); } }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[13]) <= 0); ctx.r[14] = ctx.lo; if (_take) { goto L_08b8308c; } }
    ctx.r[2] = ctx.r[20] << 1;
    ctx.r[4] = ctx.r[10] + ctx.r[2];
    ctx.r[6] = 0u + 0u;
L_08b83060:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(8)));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[14]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[14])) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    ctx.r[3] = ctx.r[3] ^ 0x0001u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[7] = ctx.r[7] + ctx.r[3];
    { bool _take = (ctx.r[13] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_08b83060; } }
L_08b8308c:;
    ctx.r[3] = (ctx.r[5] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = (ctx.r[7] < uint32_t(1)) ? 1u : 0u;
    { bool _take = (ctx.r[5] == ctx.r[7]); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b83294; } }
L_08b8309c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[8] = ctx.r[20] << 1;
    ctx.r[2] = ctx.r[8] + ctx.r[12];
    ctx.r[15] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[11] = ctx.r[11] + ctx.r[4];
    { bool _take = (ctx.r[3] == 0u); ctx.r[9] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(8))); if (_take) { goto L_08b831d8; } }
    ctx.r[14] = uint32_t(int32_t(ctx.r[13]) >> 1);
    ctx.r[19] = ctx.r[24] + ctx.r[14];
    ctx.r[7] = ctx.r[10] + 0u;
    { bool _take = (int32_t(ctx.r[14]) <= 0); ctx.r[24] = 0u + 0u; if (_take) { goto L_08b8311c; } }
    ctx.r[2] = ctx.r[10] + ctx.r[8];
    ctx.r[12] = ctx.r[2] + uint32_t(8);
L_08b830d4:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[15] & 0xffffu;
    ctx.r[15] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    ctx.r[24] = ctx.r[24] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[6]);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(0)));
    ctx.r[12] = ctx.r[12] + uint32_t(16);
    ctx.r[2] = (ctx.r[3] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[24] != ctx.r[14]); if (ctx.r[2] == 0) { ctx.r[15] = ctx.r[3]; } if (_take) { goto L_08b830d4; } }
L_08b8311c:;
    ctx.r[2] = (int32_t(ctx.r[24]) < int32_t(ctx.r[13])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[19]); goto L_08b83180; }
    ctx.r[10] = ctx.r[13] - ctx.r[24];
    ctx.r[12] = ctx.r[7] + ctx.r[8];
    ctx.r[13] = 0u + 0u;
L_08b83134:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[9] & 0xffffu;
    ctx.r[9] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    ctx.r[13] = ctx.r[13] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[6]);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(0)));
    ctx.r[12] = ctx.r[12] + uint32_t(16);
    ctx.r[2] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[10] != ctx.r[13]); if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; } if (_take) { goto L_08b83134; } }
L_08b8317c:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[19]);
L_08b83180:;
    ctx.r[4] = 0u + 0u;
    g_mem->write16(ctx.r[17] + uint32_t(8), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(ctx.r[15]));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[20]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[21] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[3]);
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08b831a4:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b831c4:;
    ctx.r[2] = (ctx.r[3] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + uint32_t(1); if (_take) { goto L_08b83008; } }
L_08b831d0:;
    { ctx.r[20] = 0u + uint32_t(2); goto L_08b83008; }
L_08b831d8:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[13] - ctx.r[7]; if (_take) { goto L_08b832a4; } }
    ctx.r[19] = ctx.r[24] + ctx.r[5];
    ctx.r[2] = ctx.r[19] << 4;
    { bool _take = (int32_t(ctx.r[13]) <= 0); ctx.r[25] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08b8317c; } }
    ctx.r[12] = ctx.r[10] + ctx.r[8];
    { ctx.r[16] = 0u + 0u; goto L_08b8323c; }
L_08b83200:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    ctx.r[9] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[25] + uint32_t(0), ctx.r[2]);
    if (ctx.r[24] == 0) { ctx.r[9] = ctx.r[6]; }
    g_mem->write32(ctx.r[25] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[25] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[25] + uint32_t(12), ctx.r[5]);
    ctx.r[25] = ctx.r[25] + uint32_t(16);
L_08b8322c:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    { bool _take = (ctx.r[13] == ctx.r[16]); ctx.r[12] = ctx.r[12] + uint32_t(16); if (_take) { goto L_08b8317c; } }
L_08b8323c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(0)));
    ctx.r[7] = ctx.r[9] & 0xffffu;
    ctx.r[8] = ctx.r[15] & 0xffffu;
    ctx.r[6] = ctx.r[2] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[14]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[24] = (ctx.r[7] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(8))); if (_take) { goto L_08b83200; } }
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(12));
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[3] < ctx.r[8]) ? 1u : 0u;
    ctx.r[15] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[4]);
    if (ctx.r[2] == 0) { ctx.r[15] = ctx.r[3]; }
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[7]);
    { ctx.r[11] = ctx.r[11] + uint32_t(16); goto L_08b8322c; }
L_08b83294:;
    { bool _take = (ctx.r[13] != ctx.r[7]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b8309c; } }
    { ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_08b831a4; }
L_08b832a4:;
    ctx.r[19] = ctx.r[24] + ctx.r[2];
    ctx.r[3] = ctx.r[19] << 4;
    { bool _take = (int32_t(ctx.r[13]) <= 0); ctx.r[25] = ctx.r[4] + ctx.r[3]; if (_take) { goto L_08b8317c; } }
    ctx.r[12] = ctx.r[10] + ctx.r[8];
    { ctx.r[16] = 0u + 0u; goto L_08b83304; }
L_08b832c0:;
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[10] + uint32_t(12));
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[8] < ctx.r[3]) ? 1u : 0u;
    ctx.r[9] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[25] + uint32_t(0), ctx.r[4]);
    if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; }
    g_mem->write32(ctx.r[25] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[25] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[25] + uint32_t(12), ctx.r[7]);
    ctx.r[25] = ctx.r[25] + uint32_t(16);
L_08b832f4:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    { bool _take = (ctx.r[13] == ctx.r[16]); ctx.r[12] = ctx.r[12] + uint32_t(16); if (_take) { goto L_08b8317c; } }
L_08b83304:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(8)));
    ctx.r[7] = ctx.r[15] & 0xffffu;
    ctx.r[8] = ctx.r[9] & 0xffffu;
    ctx.r[6] = ctx.r[2] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[14])) ? 1u : 0u;
    ctx.r[24] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(0))); if (_take) { goto L_08b832c0; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    ctx.r[15] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    if (ctx.r[24] == 0) { ctx.r[15] = ctx.r[6]; }
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[5]);
    { ctx.r[11] = ctx.r[11] + uint32_t(16); goto L_08b832f4; }
}

void sub_08b83354(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[8] << 4;
    ctx.r[5] = ctx.r[3] + ctx.r[5];
    ctx.r[9] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[11] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[12] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[7] = ctx.r[7] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[7] = ctx.r[7] + ctx.r[4];
    ctx.r[8] = (ctx.r[8] & ~0x80000000u) | ((0u & 0x1u) << 31);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[10]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[11]);
    { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[12]); return; }
}

void sub_08b833a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-784);
    g_mem->write32(ctx.r[29] + uint32_t(756), ctx.r[21]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[21] = ctx.r[6] - ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(768), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(760), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(744), ctx.r[18]);
    ctx.r[18] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(772), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(764), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(752), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(748), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(740), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(736), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(716), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(720), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(688), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(708), ctx.r[4]);
    { bool _take = (ctx.r[21] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(712), ctx.r[7]); if (_take) { goto L_08b83ce8; } }
    ctx.r[2] = (int32_t(ctx.r[21]) < 8) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(708)); if (_take) { goto L_08b83ca4; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[2]);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(320);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[3]);
    ctx.r[9] = ctx.r[29] + uint32_t(336);
    ctx.r[10] = ctx.r[29] + uint32_t(352);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[4]);
    ctx.r[8] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(308), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(312), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(316), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(216), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(336), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(340), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(344), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(348), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    ctx.r[11] = g_mem->read32(ctx.r[11] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(696), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(352), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(328), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(332), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(356), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(360), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(364), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[5]);
L_08b834d4:;
    ctx.r[2] = ctx.r[6] + ctx.r[9];
    ctx.r[3] = ctx.r[6] + ctx.r[10];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[6] = ctx.r[6] + uint32_t(2);
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(ctx.r[4]));
    g_mem->write16(ctx.r[7] + uint32_t(2), uint16_t(ctx.r[5]));
    { bool _take = (ctx.r[6] != ctx.r[8]); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08b834d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(320));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(200));
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[2]);
    ctx.r[11] = 0u + 0u;
    ctx.r[12] = ctx.r[29] + uint32_t(368);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(324));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(196));
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[2]);
    ctx.r[15] = ctx.r[29] + uint32_t(384);
    ctx.r[14] = ctx.r[29] + uint32_t(400);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(328));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(220));
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[2]);
    ctx.r[13] = 0u + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(332));
    g_mem->write32(ctx.r[29] + uint32_t(400), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(404), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(408), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(412), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(384), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(388), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(392), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(396), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(368), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(372), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(376), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(380), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[6]);
L_08b835ac:;
    ctx.r[2] = ctx.r[15] + ctx.r[11];
    ctx.r[3] = ctx.r[14] + ctx.r[11];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(8)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(8)));
    ctx.r[11] = ctx.r[11] + uint32_t(2);
    g_mem->write16(ctx.r[12] + uint32_t(0), uint16_t(ctx.r[4]));
    g_mem->write16(ctx.r[12] + uint32_t(2), uint16_t(ctx.r[5]));
    { bool _take = (ctx.r[11] != ctx.r[13]); ctx.r[12] = ctx.r[12] + uint32_t(4); if (_take) { goto L_08b835ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(368));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(372));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(224));
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(376));
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(380));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(228));
    g_mem->write32(ctx.r[29] + uint32_t(416), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(420), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(232));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(236));
    g_mem->write32(ctx.r[29] + uint32_t(424), ctx.r[3]);
    { bool _take = (int32_t(ctx.r[4]) < 0); g_mem->write32(ctx.r[29] + uint32_t(428), ctx.r[2]); if (_take) { goto L_08b840e0; } }
    ctx.f[1] = u32_to_f32(ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(420));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->writef32(ctx.r[29] + uint32_t(256), ctx.f[0]); if (_take) { goto L_08b84104; } }
L_08b83628:;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(424));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->writef32(ctx.r[29] + uint32_t(260), ctx.f[0]); if (_take) { goto L_08b84128; } }
L_08b8363c:;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(428));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->writef32(ctx.r[29] + uint32_t(264), ctx.f[0]); if (_take) { goto L_08b8414c; } }
L_08b83650:;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    g_mem->writef32(ctx.r[29] + uint32_t(268), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[4]) < 0); g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[4]); if (_take) { goto L_08b8418c; } }
L_08b83680:;
    ctx.f[1] = u32_to_f32(ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->writef32(ctx.r[29] + uint32_t(272), ctx.f[0]); if (_take) { goto L_08b841b0; } }
L_08b83694:;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->writef32(ctx.r[29] + uint32_t(276), ctx.f[0]); if (_take) { goto L_08b841d4; } }
L_08b836a8:;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->writef32(ctx.r[29] + uint32_t(280), ctx.f[0]); if (_take) { goto L_08b841f8; } }
L_08b836bc:;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
L_08b836c4:;
    g_mem->writef32(ctx.r[29] + uint32_t(284), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + uint32_t(560);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(256));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(272));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(276));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(280));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(260));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(284));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(18628));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(264));
    ctx.f[5] = ctx.f[4] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[4]);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[6] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(268));
    ctx.f[11] = ctx.f[3] + ctx.f[4];
    ctx.f[9] = ctx.f[2] + ctx.f[4];
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    ctx.f[7] = ctx.f[3] + ctx.f[2];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[6] = ctx.f[6] * ctx.f[9];
    ctx.f[8] = ctx.f[10] * ctx.f[1];
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[7];
    ctx.f[9] = ctx.f[3] * ctx.f[4];
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[0] = ctx.f[3] * ctx.f[2];
    ctx.f[7] = ctx.f[2] * ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[10]);
    { g_mem->write32(ctx.r[29] + uint32_t(172), 0u); ctx.r[31] = 0x08b83774u; sub_08a87b2c(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(432); ctx.r[31] = 0x08b8377cu; sub_08a87b2c(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(8)));
    ctx.r[20] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(10)));
    ctx.r[23] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(12)));
    ctx.r[19] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    ctx.r[4] = ctx.r[4] - ctx.r[20];
    ctx.r[3] = ctx.r[3] - ctx.r[23];
    ctx.r[2] = ctx.r[2] - ctx.r[19];
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[5] = ctx.r[4] + uint32_t(-256);
    ctx.r[10] = ctx.r[3] + uint32_t(-256);
    ctx.r[8] = ctx.r[2] + uint32_t(-256);
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 16);
    ctx.r[10] = uint32_t(int32_t(ctx.r[10]) >> 16);
    ctx.r[8] = uint32_t(int32_t(ctx.r[8]) >> 16);
    ctx.r[5] = ctx.r[5] & 0x0008u;
    ctx.r[10] = ctx.r[10] & 0x0008u;
    ctx.r[8] = ctx.r[8] & 0x0008u;
    ctx.r[4] = ctx.r[4] << (ctx.r[5] & 31u);
    ctx.r[3] = ctx.r[3] << (ctx.r[10] & 31u);
    ctx.r[2] = ctx.r[2] << (ctx.r[8] & 31u);
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[14] = ctx.r[4] + uint32_t(-4096);
    ctx.r[15] = ctx.r[3] + uint32_t(-4096);
    ctx.r[16] = ctx.r[2] + uint32_t(-4096);
    ctx.r[14] = uint32_t(int32_t(ctx.r[14]) >> 16);
    ctx.r[15] = uint32_t(int32_t(ctx.r[15]) >> 16);
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 16);
    ctx.r[14] = ctx.r[14] & 0x0004u;
    ctx.r[15] = ctx.r[15] & 0x0004u;
    ctx.r[16] = ctx.r[16] & 0x0004u;
    ctx.r[4] = ctx.r[4] << (ctx.r[14] & 31u);
    ctx.r[3] = ctx.r[3] << (ctx.r[15] & 31u);
    ctx.r[2] = ctx.r[2] << (ctx.r[16] & 31u);
    ctx.r[4] = ctx.r[4] & 0xffffu;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[11] = ctx.r[4] + uint32_t(-16384);
    ctx.r[12] = ctx.r[3] + uint32_t(-16384);
    ctx.r[13] = ctx.r[2] + uint32_t(-16384);
    ctx.r[11] = uint32_t(int32_t(ctx.r[11]) >> 16);
    ctx.r[12] = uint32_t(int32_t(ctx.r[12]) >> 16);
    ctx.r[13] = uint32_t(int32_t(ctx.r[13]) >> 16);
    ctx.r[12] = ctx.r[12] & 0x0002u;
    ctx.r[13] = ctx.r[13] & 0x0002u;
    ctx.r[11] = ctx.r[11] & 0x0002u;
    ctx.r[3] = ctx.r[3] << (ctx.r[12] & 31u);
    ctx.r[2] = ctx.r[2] << (ctx.r[13] & 31u);
    ctx.r[4] = ctx.r[4] << (ctx.r[11] & 31u);
    ctx.r[4] = (ctx.r[4] >> 14) & 0x3u;
    ctx.r[3] = (ctx.r[3] >> 14) & 0x3u;
    ctx.r[2] = (ctx.r[2] >> 14) & 0x3u;
    ctx.r[6] = uint32_t(int32_t(ctx.r[4]) >> 1);
    ctx.r[7] = uint32_t(int32_t(ctx.r[3]) >> 1);
    ctx.r[9] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[5] = ctx.r[5] + ctx.r[14];
    ctx.r[6] = ~(0u | ctx.r[6]);
    ctx.r[10] = ctx.r[10] + ctx.r[15];
    ctx.r[7] = ~(0u | ctx.r[7]);
    ctx.r[8] = ctx.r[8] + ctx.r[16];
    ctx.r[9] = ~(0u | ctx.r[9]);
    ctx.r[4] = ctx.r[4] & ctx.r[6];
    ctx.r[10] = ctx.r[10] + ctx.r[12];
    ctx.r[3] = ctx.r[3] & ctx.r[7];
    ctx.r[8] = ctx.r[8] + ctx.r[13];
    ctx.r[2] = ctx.r[2] & ctx.r[9];
    ctx.r[5] = ctx.r[5] + ctx.r[11];
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    ctx.r[10] = ctx.r[10] - ctx.r[3];
    ctx.r[8] = ctx.r[8] - ctx.r[2];
    ctx.r[3] = 0u + uint32_t(13);
    ctx.r[5] = ctx.r[5] + uint32_t(2);
    ctx.r[10] = ctx.r[10] + uint32_t(2);
    ctx.r[8] = ctx.r[8] + uint32_t(2);
    ctx.r[2] = 0u + 0u;
    ctx.r[13] = ctx.r[3] - ctx.r[8];
    ctx.r[5] = ctx.r[3] - ctx.r[5];
    ctx.r[3] = ctx.r[3] - ctx.r[10];
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[2]));
    ctx.r[13] = uint32_t((int32_t(ctx.r[13]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[13]) : int32_t(ctx.r[2]));
    ctx.r[3] = uint32_t((int32_t(ctx.r[3]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[3]) : int32_t(ctx.r[2]));
    ctx.r[2] = ctx.r[30] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(704), ctx.r[2]);
    ctx.r[2] = (int32_t(ctx.r[21]) < 11) ? 1u : 0u;
    ctx.r[14] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(696));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(704));
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[3]);
    ctx.r[12] = ctx.r[4] + ctx.r[5];
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[13]); if (_take) { goto L_08b83928; } }
    ctx.r[2] = (int32_t(ctx.r[21]) < 101) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[14] = 0u + uint32_t(2); if (_take) { goto L_08b83928; } }
    ctx.r[2] = (int32_t(ctx.r[21]) < 1001) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[14] = 0u + uint32_t(3); if (_take) { goto L_08b83928; } }
    ctx.r[3] = (int32_t(ctx.r[21]) < 10001) ? 1u : 0u;
    ctx.r[14] = 0u + uint32_t(5);
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] != 0) { ctx.r[14] = ctx.r[2]; }
L_08b83928:;
    ctx.r[2] = (int32_t(ctx.r[30]) < int32_t(ctx.r[22])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[14] + ctx.r[21]; if (_take) { goto L_08b83a28; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[25] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[15] = ctx.r[19] & 0xffffu;
    ctx.r[24] = ctx.r[20] & 0xffffu;
    ctx.r[16] = ctx.r[23] & 0xffffu;
    ctx.r[19] = ctx.r[14] << 4;
    ctx.r[11] = ctx.r[30] + 0u;
    ctx.r[10] = ctx.r[12] + 0u;
L_08b83954:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(10)));
    ctx.r[3] = ctx.r[3] - ctx.r[24];
    ctx.r[2] = ctx.r[2] - ctx.r[24];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[17] & 31u));
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> (ctx.r[17] & 31u));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(560));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(432));
    ctx.r[6] = ctx.r[6] - ctx.r[16];
    ctx.r[7] = ctx.r[7] - ctx.r[16];
    ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> (ctx.r[25] & 31u));
    ctx.r[7] = uint32_t(int32_t(ctx.r[7]) >> (ctx.r[25] & 31u));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(12)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(4)));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[7] = ctx.r[7] << 4;
    g_mem->write32(ctx.r[2] + uint32_t(560), ctx.r[8]);
    ctx.r[6] = ctx.r[6] + ctx.r[29];
    ctx.r[7] = ctx.r[7] + ctx.r[29];
    g_mem->write32(ctx.r[3] + uint32_t(432), ctx.r[9]);
    ctx.r[4] = ctx.r[4] - ctx.r[15];
    ctx.r[5] = ctx.r[5] - ctx.r[15];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(564));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(436));
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> (ctx.r[13] & 31u));
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> (ctx.r[13] & 31u));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[5] = ctx.r[5] << 4;
    g_mem->write32(ctx.r[6] + uint32_t(564), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + ctx.r[29];
    ctx.r[5] = ctx.r[5] + ctx.r[29];
    g_mem->write32(ctx.r[7] + uint32_t(436), ctx.r[3]);
    ctx.r[11] = ctx.r[11] + ctx.r[14];
    ctx.r[6] = (int32_t(ctx.r[11]) < int32_t(ctx.r[22])) ? 1u : 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(568));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(440));
    ctx.r[10] = ctx.r[10] + ctx.r[19];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(568), ctx.r[2]);
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[5] + uint32_t(440), ctx.r[3]); if (_take) { goto L_08b83954; } }
    ctx.r[2] = ctx.r[14] + ctx.r[21];
L_08b83a28:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { int32_t d = int32_t(ctx.r[14]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(716));
    ctx.r[3] = 0x08be0000u;
    ctx.r[4] = ctx.r[3] + uint32_t(752);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(752));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(696));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(18632));
    ctx.r[3] = ctx.r[22] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(700), ctx.r[3]);
    ctx.r[6] = (int32_t(ctx.r[6]) < 2) ? 1u : 0u;
    ctx.r[23] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[20] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    ctx.r[14] = 0u + 0u;
    ctx.r[16] = ctx.r[29] + uint32_t(144);
    g_mem->write32(ctx.r[29] + uint32_t(692), 0u);
    ctx.r[25] = ctx.r[29] + uint32_t(160);
    ctx.r[19] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[13] = 0u + 0u;
    ctx.r[24] = ctx.lo;
    ctx.r[17] = ctx.r[24] + 0u;
    ctx.r[15] = ctx.r[24] + 0u;
L_08b83aa0:;
    ctx.r[2] = ctx.r[16] + ctx.r[14];
    ctx.r[5] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(18636));
    ctx.r[3] = ctx.r[25] + ctx.r[14];
    ctx.r[4] = ctx.r[14] + ctx.r[29];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(688));
    ctx.f[3] = ctx.f[2] + ctx.f[0];
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = ctx.r[2] & ctx.r[3]; if (_take) { goto L_08b84220; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[29] + uint32_t(560); if (_take) { goto L_08b842a8; } }
    ctx.r[3] = ctx.r[29] + uint32_t(432);
    ctx.r[7] = ctx.r[2] + ctx.r[13];
    ctx.r[5] = ctx.r[3] + ctx.r[13];
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + uint32_t(7); goto L_08b83b0c; }
L_08b83afc:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_08b83b00:;
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    { bool _take = (ctx.r[9] == ctx.r[10]); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08b83b84; } }
L_08b83b0c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[8] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[6] = u32_to_f32(ctx.r[8]);
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.r[3] = (0 < int32_t(ctx.r[4])) ? 1u : 0u;
    ctx.r[2] = (0 < int32_t(ctx.r[8])) ? 1u : 0u;
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] & ctx.r[2]; if (_take) { goto L_08b83afc; } }
    if (ctx.r[3] == 0u) { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_08b83b00; }
    ctx.r[20] = ctx.r[9] + 0u;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.f[5] = ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(692), ctx.r[11]);
    ctx.r[15] = ctx.r[8] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    { bool _take = (ctx.r[9] != ctx.r[10]); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08b83b0c; } }
L_08b83b84:;
    ctx.r[11] = ctx.r[11] + uint32_t(1);
L_08b83b88:;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[13] = ctx.r[13] + uint32_t(4);
    { bool _take = (ctx.r[11] != ctx.r[2]); ctx.r[14] = ctx.r[14] + uint32_t(4); if (_take) { goto L_08b83aa0; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(692));
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[16] = ctx.r[3] << 1;
    ctx.r[6] = ctx.r[16] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(708));
    ctx.r[25] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[2] = ctx.r[20] + uint32_t(1);
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << (ctx.r[4] & 31u);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(700));
    ctx.r[18] = ctx.r[2] + ctx.r[25];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(704));
    ctx.r[3] = (int32_t(ctx.r[15]) < int32_t(ctx.r[24])) ? 1u : 0u;
    ctx.r[5] = ctx.r[7] + ctx.r[4];
    ctx.r[3] = ctx.r[3] ^ 0x0001u;
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(8)));
    ctx.r[11] = ctx.r[7] + ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); ctx.r[15] = ctx.r[5] + uint32_t(-16); if (_take) { goto L_08b83e08; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[24])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = uint32_t(int32_t(ctx.r[21]) >> 1); if (_take) { goto L_08b84008; } }
    ctx.r[2] = (ctx.r[12] < ctx.r[23]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[12] + ctx.r[16]; if (_take) { goto L_08b83c54; } }
    { ctx.r[2] = ctx.r[11] - ctx.r[7]; goto L_08b83e18; }
L_08b83c10:;
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[13] < ctx.r[3]) ? 1u : 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[15] + uint32_t(0), ctx.r[4]);
    if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; }
    g_mem->write32(ctx.r[15] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[15] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[15] + uint32_t(12), ctx.r[7]);
    ctx.r[15] = ctx.r[15] + uint32_t(-16);
L_08b83c44:;
    ctx.r[12] = ctx.r[12] + uint32_t(16);
    ctx.r[2] = (ctx.r[12] < ctx.r[23]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[8] + uint32_t(16); if (_take) { goto L_08b84214; } }
L_08b83c54:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(8)));
    ctx.r[7] = ctx.r[25] & 0xffffu;
    ctx.r[13] = ctx.r[9] & 0xffffu;
    ctx.r[6] = ctx.r[2] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[18])) ? 1u : 0u;
    ctx.r[10] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0))); if (_take) { goto L_08b83c10; } }
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[25] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    if (ctx.r[10] == 0) { ctx.r[25] = ctx.r[6]; }
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[5]);
    { ctx.r[11] = ctx.r[11] + uint32_t(16); goto L_08b83c44; }
L_08b83ca4:;
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(720));
    { ctx.r[9] = ctx.r[10] + 0u; ctx.r[31] = 0x08b83cb0u; sub_08b82f84(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(772));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(768));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(764));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(760));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(756));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(752));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(748));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(744));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(740));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(736));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(784); return; }
L_08b83ce8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[12] = ctx.r[5] << 4;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] + ctx.r[12];
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(8)));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(10)));
    ctx.r[5] = ctx.r[5] - ctx.r[6];
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[7]);
    ctx.r[14] = ctx.r[5] & 0xffffu;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[8]);
    ctx.r[13] = ctx.r[3] & 0xffffu;
    ctx.r[11] = (ctx.r[13] < ctx.r[14]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[10]);
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(708));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(12)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[5]);
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.r[12] = ctx.r[12] + ctx.r[4];
    ctx.r[2] = ctx.r[3] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[8]);
    { bool _take = (ctx.r[11] == 0u); g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[9]); if (_take) { goto L_08b83f74; } }
    ctx.r[2] = (ctx.r[2] < ctx.r[14]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08b83f80; } }
L_08b83d84:;
    ctx.r[2] = ctx.r[7] << 1;
    ctx.r[6] = ctx.r[2] + ctx.r[29];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(208)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(192)));
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[8] = ctx.r[30] + uint32_t(1); if (_take) { goto L_08b83fa0; } }
L_08b83da0:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(192));
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(216));
    g_mem->write32(ctx.r[12] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(20), ctx.r[4]);
    g_mem->write32(ctx.r[12] + uint32_t(24), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(712));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(208)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(200)));
    g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[3]));
    ctx.r[4] = 0u + 0u;
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(712));
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[8]);
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[7]); goto L_08b83e48; }
L_08b83e08:;
    ctx.r[2] = (ctx.r[12] < ctx.r[23]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[12] + ctx.r[16]; if (_take) { goto L_08b83ed4; } }
L_08b83e14:;
    ctx.r[2] = ctx.r[11] - ctx.r[7];
L_08b83e18:;
    ctx.r[10] = uint32_t(int32_t(ctx.r[2]) >> 4);
L_08b83e1c:;
    { bool _take = (ctx.r[10] == ctx.r[30]); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(716)); if (_take) { goto L_08b83f64; } }
    if (ctx.r[10] == ctx.r[22]) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08b83f68; }
L_08b83e2c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(692));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(712));
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    g_mem->write16(ctx.r[11] + uint32_t(8), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[11] + uint32_t(10), uint16_t(ctx.r[25]));
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[10]);
L_08b83e48:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(708));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(720));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(708));
    ctx.r[3] = g_mem->read32(ctx.r[11] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(772));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(768));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(764));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(760));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(756));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(752));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(748));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(744));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(740));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(736));
    { ctx.r[29] = ctx.r[29] + uint32_t(784); return; }
L_08b83e98:;
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[12] = ctx.r[12] + uint32_t(16);
    g_mem->write32(ctx.r[15] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[24] + 0u;
    ctx.r[2] = (ctx.r[12] < ctx.r[23]) ? 1u : 0u;
    g_mem->write32(ctx.r[15] + uint32_t(4), ctx.r[3]);
    if (ctx.r[14] == 0) { ctx.r[9] = ctx.r[8]; }
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[15] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[15] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[15] = ctx.r[15] + uint32_t(-16); if (_take) { goto L_08b83f58; } }
L_08b83ed4:;
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(12));
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[24] = ctx.r[9] & 0xffffu;
    ctx.r[16] = ctx.r[25] & 0xffffu;
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[19] + uint32_t(12), ctx.r[5]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(8)));
    ctx.r[8] = ctx.r[2] & 0xffffu;
    ctx.r[7] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[18])) ? 1u : 0u;
    ctx.r[14] = (ctx.r[24] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[13] = (ctx.r[7] < ctx.r[16]) ? 1u : 0u; if (_take) { goto L_08b83e98; } }
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[12] = ctx.r[12] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[25] = ctx.r[16] + 0u;
    ctx.r[2] = (ctx.r[12] < ctx.r[23]) ? 1u : 0u;
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    if (ctx.r[13] == 0) { ctx.r[25] = ctx.r[7]; }
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = ctx.r[11] + uint32_t(16); if (_take) { goto L_08b83ed4; } }
L_08b83f58:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(708));
    { ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08b83e14; }
L_08b83f64:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08b83f68:;
    ctx.r[2] = ctx.r[2] + uint32_t(-2);
    { g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]); goto L_08b83e2c; }
L_08b83f74:;
    ctx.r[2] = (ctx.r[2] < ctx.r[13]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + uint32_t(1); if (_take) { goto L_08b83d84; } }
L_08b83f80:;
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[7] << 1;
    ctx.r[6] = ctx.r[2] + ctx.r[29];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(208)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(192)));
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[8] = ctx.r[30] + uint32_t(1); if (_take) { goto L_08b83da0; } }
L_08b83fa0:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(208));
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[5]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(192));
    g_mem->write32(ctx.r[12] + uint32_t(20), ctx.r[4]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(24), ctx.r[5]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(192)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(216)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(712));
    g_mem->write16(ctx.r[5] + uint32_t(8), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[5] + uint32_t(10), uint16_t(ctx.r[3]));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(712));
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[8]);
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[7]); goto L_08b83e48; }
L_08b84008:;
    ctx.r[10] = ctx.r[30] + ctx.r[2];
    ctx.r[3] = (int32_t(ctx.r[30]) < int32_t(ctx.r[10])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[13] = ctx.r[30] + 0u; if (_take) { goto L_08b84078; } }
    ctx.r[2] = ctx.r[12] + ctx.r[16];
    ctx.r[15] = ctx.r[2] + uint32_t(8);
    ctx.r[14] = ctx.r[30] + 0u;
    ctx.r[17] = ctx.r[10] + 0u;
L_08b84028:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[15] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[4] = ctx.r[25] & 0xffffu;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    ctx.r[25] = ctx.r[4] + 0u;
    ctx.r[14] = ctx.r[14] + uint32_t(1);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[5]);
    ctx.r[13] = ctx.r[17] + 0u;
    if (ctx.r[3] == 0) { ctx.r[25] = ctx.r[2]; }
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[6]);
    ctx.r[12] = ctx.r[12] + uint32_t(16);
    ctx.r[15] = ctx.r[15] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[8]);
    { bool _take = (ctx.r[17] != ctx.r[14]); ctx.r[11] = ctx.r[11] + uint32_t(16); if (_take) { goto L_08b84028; } }
L_08b84078:;
    ctx.r[2] = (int32_t(ctx.r[13]) < int32_t(ctx.r[22])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[14] = ctx.r[12] + ctx.r[16]; if (_take) { goto L_08b83e1c; } }
    ctx.r[15] = ctx.r[22] - ctx.r[13];
    ctx.r[13] = 0u + 0u;
L_08b8408c:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[14] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[4] = ctx.r[9] & 0xffffu;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[13] = ctx.r[13] + uint32_t(1);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[5]);
    if (ctx.r[2] == 0) { ctx.r[9] = ctx.r[3]; }
    ctx.r[12] = ctx.r[12] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[6]);
    ctx.r[14] = ctx.r[14] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[7]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[8]);
    { bool _take = (ctx.r[15] != ctx.r[13]); ctx.r[11] = ctx.r[11] + uint32_t(16); if (_take) { goto L_08b8408c; } }
    { /* nop */ goto L_08b83e1c; }
L_08b840e0:;
    ctx.r[3] = ctx.r[4] >> 1;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(420));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->writef32(ctx.r[29] + uint32_t(256), ctx.f[0]); if (_take) { goto L_08b83628; } }
L_08b84104:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(424));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->writef32(ctx.r[29] + uint32_t(260), ctx.f[0]); if (_take) { goto L_08b8363c; } }
L_08b84128:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(428));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->writef32(ctx.r[29] + uint32_t(264), ctx.f[0]); if (_take) { goto L_08b83650; } }
L_08b8414c:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(252));
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(268), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[3]);
    { bool _take = (int32_t(ctx.r[4]) >= 0); g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[2]); if (_take) { goto L_08b83680; } }
L_08b8418c:;
    ctx.r[3] = ctx.r[4] >> 1;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->writef32(ctx.r[29] + uint32_t(272), ctx.f[0]); if (_take) { goto L_08b83694; } }
L_08b841b0:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->writef32(ctx.r[29] + uint32_t(276), ctx.f[0]); if (_take) { goto L_08b836a8; } }
L_08b841d4:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { bool _take = (int32_t(ctx.r[2]) >= 0); g_mem->writef32(ctx.r[29] + uint32_t(280), ctx.f[0]); if (_take) { goto L_08b836bc; } }
L_08b841f8:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[6] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08b836c4; }
L_08b84214:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(708));
    { ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08b83e14; }
L_08b84220:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[29] + uint32_t(560); if (_take) { goto L_08b84354; } }
    ctx.r[3] = ctx.r[29] + uint32_t(432);
    ctx.r[7] = ctx.r[2] + ctx.r[13];
    ctx.r[5] = ctx.r[3] + ctx.r[13];
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(7);
L_08b84244:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[9] = ctx.r[9] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[9]);
    ctx.f[6] = u32_to_f32(ctx.r[4]);
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.r[3] = (0 < int32_t(ctx.r[9])) ? 1u : 0u;
    ctx.r[2] = (0 < int32_t(ctx.r[4])) ? 1u : 0u;
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[3] & ctx.r[2]; if (_take) { goto L_08b84334; } }
L_08b84290:;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_08b84294:;
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    { bool _take = (ctx.r[8] != ctx.r[10]); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08b84244; } }
    { ctx.r[11] = ctx.r[11] + uint32_t(1); goto L_08b83b88; }
L_08b842a8:;
    ctx.r[3] = ctx.r[29] + uint32_t(432);
    ctx.r[7] = ctx.r[2] + ctx.r[13];
    ctx.r[5] = ctx.r[3] + ctx.r[13];
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(7);
L_08b842c4:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[8] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[8]);
    ctx.f[6] = u32_to_f32(ctx.r[4]);
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_08b84320; }
    ctx.f[5] = ctx.f[1];
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(692), ctx.r[11]);
    ctx.r[15] = ctx.r[8] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_08b84320:;
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    { bool _take = (ctx.r[9] != ctx.r[10]); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08b842c4; } }
    { ctx.r[11] = ctx.r[11] + uint32_t(1); goto L_08b83b88; }
L_08b84334:;
    if (ctx.r[3] == 0u) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_08b84294; }
    ctx.f[5] = ctx.f[1];
    ctx.r[20] = ctx.r[8] + 0u;
    ctx.r[15] = ctx.r[9] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(692), ctx.r[11]); goto L_08b84290; }
L_08b84354:;
    ctx.r[4] = ctx.r[29] + uint32_t(560);
    ctx.r[5] = ctx.r[29] + uint32_t(432);
    ctx.r[8] = ctx.r[4] + ctx.r[13];
    ctx.r[7] = ctx.r[5] + ctx.r[13];
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(7);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
L_08b84378:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[5]);
    ctx.f[6] = u32_to_f32(ctx.r[4]);
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[6])));
    ctx.r[3] = (0 < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[2] = (0 < int32_t(ctx.r[4])) ? 1u : 0u;
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[3] & ctx.r[2]; if (_take) { goto L_08b843e4; } }
    if (ctx.r[3] == 0u) { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_08b843e8; }
    ctx.f[5] = ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(692), ctx.r[11]);
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[20] = ctx.r[9] + 0u;
L_08b843e4:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_08b843e8:;
    if (ctx.r[9] != ctx.r[10]) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_08b84378; }
    { ctx.r[11] = ctx.r[11] + uint32_t(1); goto L_08b83b88; }
}

void sub_08b843f8(PspCpuContext& ctx) {
L_08b843f8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[17] = ctx.r[9] - ctx.r[3];
    { bool _take = (ctx.r[17] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08b8466c; } }
    ctx.r[19] = 0u + uint32_t(1);
    { bool _take = (ctx.r[17] == ctx.r[19]); ctx.r[2] = (int32_t(ctx.r[17]) < 5) ? 1u : 0u; if (_take) { goto L_08b846f0; } }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b844b8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[10] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = ctx.r[3] + 0u;
L_08b84470:;
    { ctx.r[9] = ctx.r[17] + 0u; ctx.r[31] = 0x08b84478u; sub_08b82ebc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[16] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); switch (ctx.r[31]) { case 0x08b84618u: goto L_08b84618; case 0x08b84634u: goto L_08b84634; default: return; } }
L_08b844b8:;
    ctx.r[11] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[20] = ctx.r[16] + uint32_t(32);
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(44);
    ctx.r[9] = ctx.r[29] + uint32_t(8);
    { ctx.r[10] = ctx.r[20] + 0u; ctx.r[31] = 0x08b844d8u; sub_08b833a4(ctx); }
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[2] = 0x80000000u; if (_take) { goto L_08b84740; } }
    ctx.r[6] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(54)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(52)));
    ctx.r[12] = ctx.r[6] + uint32_t(2);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[12]);
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    ctx.r[4] = (ctx.r[4] & ~0x7ffffffcu) | ((0u & 0x1fffffffu) << 2);
    ctx.r[4] = ctx.r[4] | ctx.r[2];
    g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[7]));
    ctx.r[5] = ctx.r[6] - ctx.r[3];
    ctx.r[3] = ctx.r[3] << 3;
    g_mem->write16(ctx.r[29] + uint32_t(22), uint16_t(ctx.r[8]));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[5] | ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[5]);
    ctx.r[9] = 0u + uint32_t(14);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = ctx.r[29] + uint32_t(24);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[11] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[15] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[6]);
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[15]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[13]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[8]);
    ctx.r[14] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(54)));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[3] = ctx.r[14] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[7]);
    g_mem->write16(ctx.r[3] + uint32_t(168), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(52)));
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[29]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[5]);
    g_mem->write16(ctx.r[3] + uint32_t(96), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { bool _take = (ctx.r[13] == ctx.r[6]); g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[6]); if (_take) { goto L_08b846b0; } }
    { bool _take = (ctx.r[13] == ctx.r[15]); ctx.r[2] = 0x08be0000u; if (_take) { goto L_08b846b4; } }
L_08b84600:;
    ctx.r[4] = ctx.r[29] + uint32_t(128);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    { ctx.r[8] = ctx.r[22] + 0u; ctx.r[31] = 0x08b84618u; goto L_08b843f8; }
L_08b84618:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[22] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(64);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b84634u; goto L_08b843f8; }
L_08b84634:;
    ctx.r[16] = uint32_t((int32_t(ctx.r[16]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[16]) : int32_t(ctx.r[2]));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); switch (ctx.r[31]) { case 0x08b84618u: goto L_08b84618; case 0x08b84634u: goto L_08b84634; default: return; } }
L_08b8466c:;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[16] = 0u + uint32_t(1); ctx.r[31] = 0x08b84680u; sub_08b82f60(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); switch (ctx.r[31]) { case 0x08b84618u: goto L_08b84618; case 0x08b84634u: goto L_08b84634; default: return; } }
L_08b846b0:;
    ctx.r[2] = 0x08be0000u;
L_08b846b4:;
    ctx.r[4] = ctx.r[2] + uint32_t(764);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(764));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[14] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]);
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[7]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & ctx.r[4];
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[2]); goto L_08b84600; }
L_08b846f0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = 0u + uint32_t(1);
    { ctx.r[8] = ctx.r[3] + 0u; ctx.r[31] = 0x08b84710u; sub_08b83354(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); switch (ctx.r[31]) { case 0x08b84618u: goto L_08b84618; case 0x08b84634u: goto L_08b84634; default: return; } }
L_08b84740:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[10] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[6] = ctx.r[23] + 0u; goto L_08b84470; }
}

void sub_08b84760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-2784);
    g_mem->write32(ctx.r[29] + uint32_t(2756), ctx.r[21]);
    ctx.r[2] = ctx.r[29] + uint32_t(608);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2748), ctx.r[19]);
    ctx.r[3] = 0u + 0u;
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2700), ctx.r[4]);
    ctx.r[4] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(2772), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(2768), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(2764), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(2760), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(2752), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(2744), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(2740), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(2736), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(2704), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(2708), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(2712), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(2716), ctx.r[9]);
L_08b847b4:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_08b847b4; } }
    ctx.r[20] = ctx.r[29] + uint32_t(1632);
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(64);
L_08b847e0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(16); if (_take) { goto L_08b847e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(2700));
    ctx.r[12] = 0u + uint32_t(1);
    ctx.r[24] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[19]) < 11) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = ctx.r[24] + 0u; if (_take) { goto L_08b8518c; } }
    ctx.r[2] = (int32_t(ctx.r[19]) < 101) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = 0u + uint32_t(2); if (_take) { goto L_08b8518c; } }
    ctx.r[2] = (int32_t(ctx.r[19]) < 1001) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = 0u + uint32_t(3); if (_take) { goto L_08b8518c; } }
    ctx.r[2] = (int32_t(ctx.r[19]) < 10001) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = 0u + uint32_t(5); if (_take) { goto L_08b85188; } }
    ctx.r[13] = ctx.r[12] << 4;
L_08b8483c:;
    ctx.r[11] = 0u + 0u;
L_08b84840:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(10)));
    ctx.r[3] = ctx.r[3] >> 10;
    ctx.r[2] = ctx.r[2] >> 10;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(608));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(1632));
    ctx.r[5] = ctx.r[5] >> 10;
    ctx.r[7] = ctx.r[7] >> 10;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[7] = ctx.r[7] << 4;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(12)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(4)));
    ctx.r[5] = ctx.r[5] + ctx.r[29];
    g_mem->write32(ctx.r[2] + uint32_t(608), ctx.r[8]);
    ctx.r[7] = ctx.r[7] + ctx.r[29];
    ctx.r[6] = ctx.r[6] >> 10;
    g_mem->write32(ctx.r[3] + uint32_t(1632), ctx.r[9]);
    ctx.r[4] = ctx.r[4] >> 10;
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(612));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(1636));
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(612), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + ctx.r[29];
    ctx.r[6] = ctx.r[6] + ctx.r[29];
    g_mem->write32(ctx.r[7] + uint32_t(1636), ctx.r[3]);
    ctx.r[11] = ctx.r[11] + ctx.r[12];
    ctx.r[5] = (int32_t(ctx.r[11]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(616));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(1640));
    ctx.r[10] = ctx.r[10] + ctx.r[13];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(616), ctx.r[2]);
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[6] + uint32_t(1640), ctx.r[3]); if (_take) { goto L_08b84840; } }
    { int32_t d = int32_t(ctx.r[12]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[19]) / d); ctx.hi = uint32_t(int32_t(ctx.r[19]) % d); } }
L_08b848fc:;
    ctx.r[22] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[22] + uint32_t(18640));
    ctx.r[30] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(2696), ctx.r[30]);
    ctx.f[2] = ctx.f[3];
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2692), ctx.r[30]);
    ctx.r[25] = ctx.r[29] + uint32_t(608);
    ctx.r[18] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2688), ctx.r[30]);
    ctx.r[23] = ctx.r[29] + uint32_t(68);
    g_mem->write32(ctx.r[29] + uint32_t(2672), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(2668), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(2664), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(2660), 0u);
L_08b84938:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[13] = ctx.r[17] << 2;
    ctx.r[6] = g_mem->read32(ctx.r[25] + uint32_t(0));
    ctx.r[2] = ctx.r[13] + uint32_t(16);
    ctx.r[5] = ctx.lo;
    ctx.r[8] = ctx.r[29] + uint32_t(608);
    ctx.r[4] = ctx.r[5] - ctx.r[3];
    ctx.r[7] = ctx.r[20] + ctx.r[2];
    ctx.r[5] = ctx.r[8] + ctx.r[2];
    ctx.r[11] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[12] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + uint32_t(62);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08b84974:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[2] = ctx.r[6] - ctx.r[4];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[7] + uint32_t(16); if (_take) { goto L_08b849b4; } }
    ctx.f[2] = ctx.f[1];
    ctx.r[11] = ctx.r[8] + 0u;
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[12] = ctx.r[4] + 0u;
L_08b849b4:;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    if (ctx.r[8] != ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08b84974; }
    if (int32_t(ctx.r[11]) > 0) { ctx.f[2] = g_mem->readf32(ctx.r[22] + uint32_t(18640)); goto L_08b84b34; }
    ctx.r[13] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = ctx.r[11] + uint32_t(1);
L_08b849d8:;
    ctx.r[2] = (int32_t(ctx.r[6]) < 63) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_08b84aac; } }
    ctx.r[16] = 0u + 0u;
    ctx.r[14] = 0u + 0u;
    ctx.r[15] = 0u + 0u;
    ctx.f[2] = u32_to_f32(0u);
L_08b849f4:;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[9]);
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    ctx.r[9] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[14]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[15]);
L_08b84a10:;
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = ctx.r[8] << 2;
    ctx.r[5] = ctx.r[23] + ctx.r[2];
    ctx.r[4] = ctx.r[8] + 0u;
L_08b84a20:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[4]) < 4) ? 1u : 0u;
    ctx.r[2] = ctx.r[6] - ctx.r[2];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = std::fabs(ctx.f[0]);
    { bool _take = (ctx.r[3] != 0u); ctx.f[2] = ctx.f[2] + ctx.f[0]; if (_take) { goto L_08b84a20; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    { bool _take = (ctx.r[8] != ctx.r[9]); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08b84a10; } }
    ctx.fcr31 = (ctx.f[2] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08b84a98; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.f[3] = ctx.f[2];
    g_mem->write32(ctx.r[29] + uint32_t(2660), ctx.r[3]);
    ctx.r[30] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2664), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(2668), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(2696), ctx.r[13]);
    g_mem->write32(ctx.r[29] + uint32_t(2692), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(2688), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(2672), ctx.r[15]);
    ctx.r[17] = ctx.r[17] + uint32_t(1);
L_08b84a98:;
    ctx.r[25] = ctx.r[25] + uint32_t(4);
    { bool _take = (ctx.r[17] == ctx.r[8]); ctx.r[18] = ctx.r[18] + uint32_t(4); if (_take) { goto L_08b84bb0; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[22] + uint32_t(18640)); goto L_08b84938; }
L_08b84aac:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[2] = g_mem->readf32(ctx.r[22] + uint32_t(18640));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[8] = ctx.r[29] + uint32_t(608);
    ctx.r[4] = ctx.r[12] + 0u;
    ctx.r[5] = ctx.r[8] + ctx.r[2];
    ctx.r[7] = ctx.r[20] + ctx.r[2];
    ctx.r[8] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    ctx.r[14] = 0u + 0u;
    ctx.r[15] = 0u + 0u;
    ctx.r[12] = 0u + uint32_t(63);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08b84ae0:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    ctx.r[8] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[2] = ctx.r[8] - ctx.r[4];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[7] + uint32_t(16); if (_take) { goto L_08b84b20; } }
    ctx.f[2] = ctx.f[1];
    ctx.r[14] = ctx.r[8] + 0u;
    ctx.r[15] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
L_08b84b20:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    if (ctx.r[6] != ctx.r[12]) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08b84ae0; }
    { ctx.f[2] = u32_to_f32(0u); goto L_08b849f4; }
L_08b84b34:;
    ctx.r[3] = ctx.r[29] + uint32_t(608);
    ctx.r[8] = ctx.r[20] + ctx.r[13];
    ctx.r[6] = ctx.r[10] + 0u;
    ctx.r[7] = ctx.r[3] + ctx.r[13];
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[13] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(0));
L_08b84b5c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[3] = ctx.r[5] - ctx.r[6];
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[7] + uint32_t(16); if (_take) { goto L_08b84b9c; } }
    ctx.f[2] = ctx.f[1];
    ctx.r[10] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[6] + 0u;
    ctx.r[13] = ctx.r[4] + 0u;
L_08b84b9c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    if (ctx.r[4] != ctx.r[11]) { ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_08b84b5c; }
    { ctx.r[6] = ctx.r[11] + uint32_t(1); goto L_08b849d8; }
L_08b84bb0:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[2] = ctx.r[4] + uint32_t(776);
    ctx.r[6] = ctx.r[30] << 1;
    ctx.r[3] = ctx.r[6] + ctx.r[21];
    g_mem->write32(ctx.r[29] + uint32_t(2720), ctx.r[6]);
    ctx.r[17] = ctx.r[24] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(776));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(2692));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(2696));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2688));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[11] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(8)));
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[6]);
    ctx.r[3] = ctx.r[2] << 10;
    ctx.r[2] = ctx.r[4] << 10;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(2660));
    ctx.r[4] = ctx.r[5] << 10;
    ctx.r[3] = ctx.r[3] + uint32_t(1024);
    ctx.r[5] = ctx.r[19] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(1024);
    ctx.r[4] = ctx.r[4] + uint32_t(1024);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[10]);
    ctx.r[20] = ctx.r[24] + ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(2684), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(2680), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(2676), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[8]);
    g_mem->write16(ctx.r[29] + uint32_t(16), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(18), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(22), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(24), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[29] + uint32_t(26), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[29] + uint32_t(28), uint16_t(ctx.r[9]));
    { bool _take = (ctx.r[6] == 0u); g_mem->write16(ctx.r[29] + uint32_t(30), uint16_t(ctx.r[9])); if (_take) { goto L_08b84c5c; } }
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(2664));
    { bool _take = (ctx.r[8] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(2668)); if (_take) { goto L_08b8519c; } }
L_08b84c5c:;
    ctx.r[4] = 0u + uint32_t(1);
L_08b84c60:;
    g_mem->write32(ctx.r[29] + uint32_t(2656), ctx.r[4]);
L_08b84c64:;
    ctx.r[3] = (int32_t(ctx.r[19]) < 0) ? 1u : 0u;
    ctx.r[2] = ctx.r[19] + uint32_t(3);
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[19]; }
    ctx.r[18] = uint32_t(int32_t(ctx.r[2]) >> 2);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2708));
    ctx.r[3] = ctx.r[18] << 3;
    ctx.r[3] = ctx.r[3] + uint32_t(8);
    ctx.r[3] = (int32_t(ctx.r[5]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[22] = ctx.r[29] + uint32_t(40); if (_take) { goto L_08b852c0; } }
L_08b84c8c:;
    ctx.r[2] = ctx.r[18] << 4;
    ctx.r[3] = ctx.r[18] << 6;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[18] << 5;
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[30] & 0xFFFFu)));
    ctx.r[4] = ctx.r[24] + ctx.r[4];
    ctx.r[3] = ctx.r[24] + ctx.r[3];
    ctx.r[2] = ctx.r[24] + ctx.r[2];
    ctx.r[12] = ctx.r[5] << 1;
    ctx.r[11] = 0u + 0u;
    ctx.r[13] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
L_08b84cc8:;
    ctx.r[2] = ctx.r[11] << 1;
    ctx.r[9] = ctx.r[13] + ctx.r[29];
    ctx.r[10] = ctx.r[2] + ctx.r[29];
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(68));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[12] + ctx.r[17]; if (_take) { goto L_08b850a8; } }
    ctx.r[11] = ctx.r[11] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[11]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[13] = ctx.r[11] << 2; if (_take) { goto L_08b84cc8; } }
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2700));
L_08b84d04:;
    ctx.r[4] = ctx.r[10] << 4;
    ctx.r[2] = ctx.r[6] + ctx.r[10];
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[10] = ctx.r[9] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(2656));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[11] = ctx.r[9] + ctx.r[2];
    ctx.r[12] = ctx.r[9] + ctx.r[3];
    { bool _take = (ctx.r[4] == 0u); ctx.r[8] = ctx.r[24] + 0u; if (_take) { goto L_08b850ec; } }
    ctx.r[4] = ctx.r[19] + uint32_t(3);
    ctx.r[2] = (int32_t(ctx.r[19]) < 0) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[19] = ctx.r[4]; }
    ctx.r[3] = uint32_t(int32_t(ctx.r[19]) >> 2);
    ctx.r[4] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[3] << 6;
    ctx.r[13] = ctx.r[24] + ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[5] = (ctx.r[24] < ctx.r[13]) ? 1u : 0u;
    ctx.r[7] = ctx.r[24] + ctx.r[3];
    { bool _take = (ctx.r[5] != 0u); ctx.r[14] = ctx.r[24] + ctx.r[2]; if (_take) { goto L_08b84f08; } }
L_08b84d68:;
    ctx.r[2] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u;
L_08b84d6c:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_08b84f74; }
L_08b84d74:;
    ctx.r[2] = (ctx.r[8] < ctx.r[14]) ? 1u : 0u;
L_08b84d78:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_08b84fdc; }
L_08b84d80:;
    ctx.r[2] = (ctx.r[8] < ctx.r[20]) ? 1u : 0u;
L_08b84d84:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0)); goto L_08b85044; }
L_08b84d8c:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(24)));
L_08b84d90:;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(26)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(22)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20)));
    ctx.r[4] = (ctx.r[6] < ctx.r[5]) ? 1u : 0u;
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(18)));
    ctx.r[10] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(28)));
    if (ctx.r[4] == 0) { ctx.r[5] = ctx.r[6]; }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(2720));
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(2712));
    ctx.r[3] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[7]; }
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[30] = (ctx.r[30] & ~0x7ffffffcu) | ((0u & 0x1fffffffu) << 2);
    ctx.r[3] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[3] = ctx.r[30] | ctx.r[3];
    ctx.r[9] = ctx.r[3] | 0x0018u;
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    ctx.r[3] = ctx.r[3] | 0x0010u;
    ctx.r[15] = 0u + 0u;
    g_mem->write16(ctx.r[29] + uint32_t(12), uint16_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[12] = ctx.r[11] + ctx.r[2];
    g_mem->write16(ctx.r[29] + uint32_t(14), uint16_t(ctx.r[5]));
    ctx.r[16] = ctx.r[29] + uint32_t(52);
    ctx.r[14] = 0u + 0u;
    g_mem->write16(ctx.r[29] + uint32_t(4), uint16_t(ctx.r[8]));
    ctx.r[19] = ctx.r[29] + uint32_t(16);
    ctx.r[20] = ctx.r[29] + uint32_t(24);
    g_mem->write16(ctx.r[29] + uint32_t(6), uint16_t(ctx.r[6]));
    ctx.r[18] = 0u + uint32_t(8);
    g_mem->write16(ctx.r[29] + uint32_t(36), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[29] + uint32_t(38), uint16_t(ctx.r[10]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(2704));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2716));
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(28), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(16), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(20), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(24), ctx.r[9]);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(2700));
    ctx.r[17] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[8] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[9]);
L_08b84e58:;
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
    ctx.r[3] = ctx.r[14] + ctx.r[19];
    ctx.r[4] = ctx.r[14] + ctx.r[20];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[10]);
    ctx.r[14] = ctx.r[14] + uint32_t(2);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[15]);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[15] = ctx.r[15] + ctx.r[6];
    g_mem->write32(ctx.r[11] + uint32_t(16), ctx.r[15]);
    ctx.r[6] = ctx.r[6] << 1;
    g_mem->write32(ctx.r[11] + uint32_t(4), 0u);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[11] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(40), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(44), ctx.r[5]);
    g_mem->write16(ctx.r[12] + uint32_t(0), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[12] + uint32_t(8), uint16_t(ctx.r[8]));
    ctx.r[12] = ctx.r[12] + uint32_t(64);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(2708));
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[2]);
    ctx.r[11] = ctx.r[11] + uint32_t(64);
    g_mem->write32(ctx.r[13] + uint32_t(0), ctx.r[6]);
    { bool _take = (ctx.r[14] != ctx.r[18]); ctx.r[13] = ctx.r[13] + uint32_t(4); if (_take) { goto L_08b84e58; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2772));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(2768));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(2764));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(2760));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(2756));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(2752));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(2748));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(2744));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(2740));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(2736));
    { ctx.r[29] = ctx.r[29] + uint32_t(2784); return; }
L_08b84f08:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[13]) ? 1u : 0u;
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); ctx.r[9] = ctx.r[9] + uint32_t(16); if (_take) { goto L_08b84d68; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[13]) ? 1u : 0u;
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] != 0u); ctx.r[9] = ctx.r[9] + uint32_t(16); if (_take) { goto L_08b84f08; } }
    { ctx.r[2] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u; goto L_08b84d6c; }
L_08b84f70:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
L_08b84f74:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u;
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); ctx.r[10] = ctx.r[10] + uint32_t(16); if (_take) { goto L_08b84d74; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u;
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] != 0u); ctx.r[10] = ctx.r[10] + uint32_t(16); if (_take) { goto L_08b84f70; } }
    { ctx.r[2] = (ctx.r[8] < ctx.r[14]) ? 1u : 0u; goto L_08b84d78; }
L_08b84fd8:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
L_08b84fdc:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[14]) ? 1u : 0u;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); ctx.r[11] = ctx.r[11] + uint32_t(16); if (_take) { goto L_08b84d80; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[14]) ? 1u : 0u;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] != 0u); ctx.r[11] = ctx.r[11] + uint32_t(16); if (_take) { goto L_08b84fd8; } }
    { ctx.r[2] = (ctx.r[8] < ctx.r[20]) ? 1u : 0u; goto L_08b84d84; }
L_08b85040:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
L_08b85044:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[20]) ? 1u : 0u;
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); ctx.r[12] = ctx.r[12] + uint32_t(16); if (_take) { goto L_08b84d8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[6] = (ctx.r[8] < ctx.r[20]) ? 1u : 0u;
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[6] != 0u); ctx.r[12] = ctx.r[12] + uint32_t(16); if (_take) { goto L_08b85040; } }
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(24))); goto L_08b84d90; }
L_08b850a8:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(16)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(24)));
    ctx.r[7] = g_mem->read32(ctx.r[9] + uint32_t(52));
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = ctx.r[3] & 0xffffu;
    ctx.r[4] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = (ctx.r[3] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[4] == 0) { ctx.r[8] = ctx.r[2]; }
    if (ctx.r[5] == 0) { ctx.r[6] = ctx.r[3]; }
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(52), ctx.r[7]);
    g_mem->write16(ctx.r[10] + uint32_t(24), uint16_t(ctx.r[6]));
    { g_mem->write16(ctx.r[10] + uint32_t(16), uint16_t(ctx.r[8])); goto L_08b84cc8; }
L_08b850ec:;
    ctx.r[2] = (ctx.r[24] < ctx.r[20]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(24))); goto L_08b84d90; }
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[30] & 0xFFFFu)));
    ctx.r[2] = ctx.r[2] << 1;
    { ctx.r[6] = ctx.r[24] + ctx.r[2]; goto L_08b8513c; }
L_08b85108:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(12), ctx.r[5]);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
L_08b8512c:;
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[2] = (ctx.r[8] < ctx.r[20]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(16); if (_take) { goto L_08b84d8c; } }
L_08b8513c:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2684));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2680));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u; if (_take) { goto L_08b85108; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2676));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u; if (_take) { goto L_08b85294; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(12), ctx.r[5]);
    { ctx.r[10] = ctx.r[10] + uint32_t(16); goto L_08b8512c; }
L_08b85188:;
    ctx.r[12] = 0u + uint32_t(4);
L_08b8518c:;
    if (int32_t(ctx.r[19]) <= 0) { { int32_t d = int32_t(ctx.r[12]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[19]) / d); ctx.hi = uint32_t(int32_t(ctx.r[19]) % d); } } goto L_08b848fc; }
    { ctx.r[13] = ctx.r[12] << 4; goto L_08b8483c; }
L_08b8519c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b84c60; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2672));
    if (ctx.r[3] == 0u) { g_mem->write32(ctx.r[29] + uint32_t(2656), ctx.r[4]); goto L_08b84c64; }
    ctx.r[2] = (ctx.r[24] < ctx.r[20]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(2656), 0u); if (_take) { goto L_08b853c8; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[30] & 0xFFFFu)));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[13] = ctx.r[24] + ctx.r[2];
L_08b851cc:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[13] + uint32_t(0)));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(2684));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[13] + uint32_t(8)));
    ctx.r[7] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[8])) ? 1u : 0u;
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(2680));
    ctx.r[6] = ctx.r[4] & 0xffffu;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = (int32_t(ctx.r[3]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_08b85384; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(16)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(24)));
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    ctx.r[4] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    ctx.r[5] = (ctx.r[6] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[7]; }
    if (ctx.r[5] == 0) { ctx.r[3] = ctx.r[6]; }
    g_mem->write16(ctx.r[29] + uint32_t(16), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[29] + uint32_t(24), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[10]);
L_08b85218:;
    ctx.r[17] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = (ctx.r[17] < ctx.r[20]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[13] = ctx.r[13] + uint32_t(16); if (_take) { goto L_08b851cc; } }
L_08b85228:;
    { bool _take = (ctx.r[10] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b85258; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(56));
    if (ctx.r[6] == 0u) { ctx.r[17] = ctx.r[24] + 0u; goto L_08b8525c; }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(60));
    if (ctx.r[5] == 0u) { ctx.r[17] = ctx.r[24] + 0u; goto L_08b8525c; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2700)); if (_take) { goto L_08b84d04; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08b85258:;
    ctx.r[17] = ctx.r[24] + 0u;
L_08b8525c:;
    g_mem->write32(ctx.r[29] + uint32_t(2656), ctx.r[2]);
    g_mem->write16(ctx.r[29] + uint32_t(22), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(30), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[29] + uint32_t(16), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(18), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[11]));
    g_mem->write16(ctx.r[29] + uint32_t(24), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[29] + uint32_t(26), uint16_t(ctx.r[9]));
    g_mem->write16(ctx.r[29] + uint32_t(28), uint16_t(ctx.r[9]));
    g_mem->write32(ctx.r[29] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(64), 0u); goto L_08b84c64; }
L_08b85294:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0)); if (_take) { goto L_08b8533c; } }
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(12), ctx.r[5]);
    { ctx.r[11] = ctx.r[11] + uint32_t(16); goto L_08b8512c; }
L_08b852c0:;
    ctx.r[16] = ctx.r[29] + uint32_t(84);
    ctx.r[6] = 0u + uint32_t(512);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08b852d4u; sub_08a674b4(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(-3612); ctx.r[31] = 0x08b852e4u; sub_08a69010(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-1236));
    ctx.r[23] = 0x50100000u;
    ctx.r[8] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[8] + uint32_t(-3560);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[6] = ctx.r[23] | 0xd60cu;
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = 0u + uint32_t(408); ctx.r[31] = 0x08b85314u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[23] | 0xd60cu; if (_take) { goto L_08b85360; } }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    ctx.r[4] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x08b85330u; sub_08a68e18(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(2700));
    { ctx.r[24] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08b84c8c; }
L_08b8533c:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[5]);
    { ctx.r[12] = ctx.r[12] + uint32_t(16); goto L_08b8512c; }
L_08b85360:;
    g_mem->write32(0u + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    ctx.r[4] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[2]); ctx.r[31] = 0x08b85378u; sub_08a68e18(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(2700));
    { ctx.r[24] = g_mem->read32(ctx.r[6] + uint32_t(0)); goto L_08b84c8c; }
L_08b85384:;
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(2676));
    ctx.r[7] = ctx.r[3] & 0xffffu;
    ctx.r[6] = ctx.r[4] & 0xffffu;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_08b853d0; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(18)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(26)));
    ctx.r[2] = (ctx.r[3] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[7]; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[5] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[5] == 0) { ctx.r[4] = ctx.r[6]; }
    ctx.r[6] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[6]);
    g_mem->write16(ctx.r[29] + uint32_t(18), uint16_t(ctx.r[3]));
    { g_mem->write16(ctx.r[29] + uint32_t(26), uint16_t(ctx.r[4])); goto L_08b85218; }
L_08b853c8:;
    { ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(52)); goto L_08b85228; }
L_08b853d0:;
    ctx.r[12] = ctx.r[3] & 0xffffu;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[4] & 0xffffu; if (_take) { goto L_08b8540c; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(20)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(28)));
    ctx.r[2] = (ctx.r[3] < ctx.r[12]) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[12]; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[5] = (ctx.r[8] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[5] == 0) { ctx.r[4] = ctx.r[8]; }
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[5]);
    g_mem->write16(ctx.r[29] + uint32_t(20), uint16_t(ctx.r[3]));
    { g_mem->write16(ctx.r[29] + uint32_t(28), uint16_t(ctx.r[4])); goto L_08b85218; }
L_08b8540c:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(22)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(30)));
    ctx.r[2] = (ctx.r[3] < ctx.r[12]) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[12]; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[5] = (ctx.r[8] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[5] == 0) { ctx.r[4] = ctx.r[8]; }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]);
    g_mem->write16(ctx.r[29] + uint32_t(22), uint16_t(ctx.r[3]));
    { g_mem->write16(ctx.r[29] + uint32_t(30), uint16_t(ctx.r[4])); goto L_08b85218; }
}

void sub_08b8543c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-64); sub_08a87bd8(ctx); return; }
}

void sub_08b85444(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a87bd8(ctx); return; }
}

void sub_08b8544c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a87bd8(ctx); return; }
}

void sub_08b85454(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a87bd8(ctx); return; }
}

void sub_08b8545c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a87bd8(ctx); return; }
}

void sub_08b85464(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-64); sub_08a87de0(ctx); return; }
}

void sub_08b8546c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-64); sub_08a8803c(ctx); return; }
}

void sub_08b85474(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a8803c(ctx); return; }
}

void sub_08b8547c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a8803c(ctx); return; }
}

void sub_08b85484(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a8803c(ctx); return; }
}

void sub_08b8548c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a8803c(ctx); return; }
}

void sub_08b85494(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-64); sub_08a88088(ctx); return; }
}

void sub_08b8549c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-64); sub_08a8819c(ctx); return; }
}

void sub_08b854a4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a88234(ctx); return; }
}

void sub_08b854ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a883bc(ctx); return; }
}

void sub_08b854b4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a88400(ctx); return; }
}

void sub_08b854bc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a88444(ctx); return; }
}

void sub_08b854c4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a886a8(ctx); return; }
}

void sub_08b854cc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a8878c(ctx); return; }
}

void sub_08b854d4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a8878c(ctx); return; }
}

void sub_08b854dc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a8878c(ctx); return; }
}

void sub_08b854e4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a8878c(ctx); return; }
}

void sub_08b854ec(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08a88a40(ctx); return; }
}

void sub_08b854f4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08a88a40(ctx); return; }
}

void sub_08b854fc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08a88a40(ctx); return; }
}

void sub_08b85504(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08a88a40(ctx); return; }
}

void sub_08b8550c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(112);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = ctx.r[4] + uint32_t(128);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]); return; }
}

void sub_08b85558(PspCpuContext& ctx) {
L_08b85558:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b85578:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[11] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[9] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[16] << 2;
L_08b85598:;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[12] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[2] = ctx.r[12] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[9] << 2; if (_take) { goto L_08b855d4; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b855b4:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[12] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[2] = ctx.r[12] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[11]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b855b4; }
    ctx.r[2] = ctx.r[9] << 2;
L_08b855d4:;
    ctx.r[8] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0)));
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[4] = ctx.r[8] + uint32_t(-4);
    ctx.r[3] = (ctx.r[11] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08b85614; } }
L_08b855f0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = (ctx.r[11] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(-4); if (_take) { goto L_08b855f0; } }
    ctx.r[2] = ctx.r[9] - ctx.r[7];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[8] = ctx.r[17] + ctx.r[2];
    ctx.r[6] = ctx.r[9] - ctx.r[7];
L_08b85614:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b8565c; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[9] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b85644; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0)));
    g_mem->write16(ctx.r[8] + uint32_t(2), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[8] + uint32_t(0), uint16_t(ctx.r[12]));
    g_mem->write16(ctx.r[10] + uint32_t(0), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[10] + uint32_t(2), uint16_t(ctx.r[4]));
L_08b85644:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_08b85598; } }
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b8565c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b85688; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b85668:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b85578; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b85690u: goto L_08b85690; default: return; } }
L_08b85688:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b85690u; goto L_08b85558; }
L_08b85690:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b85668; }
}

void sub_08b85698(PspCpuContext& ctx) {
L_08b85698:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b856b8:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[11] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[9] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[16] << 2;
L_08b856d8:;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[12] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[2] = ctx.r[12] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[9] << 2; if (_take) { goto L_08b85714; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b856f4:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[12] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[2] = ctx.r[12] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[11]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b856f4; }
    ctx.r[2] = ctx.r[9] << 2;
L_08b85714:;
    ctx.r[8] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0)));
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[4] = ctx.r[8] + uint32_t(-4);
    ctx.r[3] = (ctx.r[11] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08b85754; } }
L_08b85730:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = (ctx.r[11] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(-4); if (_take) { goto L_08b85730; } }
    ctx.r[2] = ctx.r[9] - ctx.r[7];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[8] = ctx.r[17] + ctx.r[2];
    ctx.r[6] = ctx.r[9] - ctx.r[7];
L_08b85754:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b8579c; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[9] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b85784; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0)));
    g_mem->write16(ctx.r[8] + uint32_t(2), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[8] + uint32_t(0), uint16_t(ctx.r[12]));
    g_mem->write16(ctx.r[10] + uint32_t(0), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[10] + uint32_t(2), uint16_t(ctx.r[4]));
L_08b85784:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_08b856d8; } }
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b8579c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b857c8; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b857a8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b856b8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b857d0u: goto L_08b857d0; default: return; } }
L_08b857c8:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b857d0u; goto L_08b85698; }
L_08b857d0:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b857a8; }
}

void sub_08b857d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.r[23] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(164));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 5);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = (ctx.r[6] < ctx.r[2]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[11]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(160));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]); if (_take) { goto L_08b85ae4; } }
L_08b85848:;
    ctx.r[16] = g_mem->read32(ctx.r[30] + uint32_t(0));
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b85acc; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[22] = ctx.r[2] + uint32_t(60);
    ctx.r[21] = ctx.r[2] + uint32_t(44);
    ctx.r[20] = ctx.r[2] + uint32_t(28);
    ctx.r[17] = ctx.r[2] + 0u;
L_08b85868:;
    ctx.r[2] = ctx.r[16] & 0x000fu;
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] >> 4; goto L_08b85ab4; }
    ctx.r[2] = ctx.r[16] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] & 0x0002u; if (_take) { goto L_08b85904; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0x80000000u;
    ctx.r[3] = ctx.r[3] | 0x8000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] & 0x0002u; if (_take) { goto L_08b85904; } }
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[18] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] & 0x0002u; if (_take) { goto L_08b85904; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b85b3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[23] + 0u; goto L_08b85c84; }
L_08b858e0:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[4]);
L_08b85900:;
    ctx.r[2] = ctx.r[16] & 0x0002u;
L_08b85904:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] & 0x0004u; if (_take) { goto L_08b85994; } }
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0x80000000u;
    ctx.r[3] = ctx.r[3] | 0x8000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] & 0x0004u; if (_take) { goto L_08b85994; } }
    ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[18] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] & 0x0004u; if (_take) { goto L_08b85994; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b85b64; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[23] + 0u; goto L_08b85c64; }
L_08b85970:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[4]);
L_08b85990:;
    ctx.r[2] = ctx.r[16] & 0x0004u;
L_08b85994:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] & 0x0008u; if (_take) { goto L_08b85a24; } }
    ctx.r[6] = ctx.r[17] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(32));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0x80000000u;
    ctx.r[3] = ctx.r[3] | 0x8000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] & 0x0008u; if (_take) { goto L_08b85a24; } }
    ctx.r[18] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[18] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] & 0x0008u; if (_take) { goto L_08b85a24; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b85b8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[23] + 0u; goto L_08b85c74; }
L_08b85a00:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[4]);
L_08b85a20:;
    ctx.r[2] = ctx.r[16] & 0x0008u;
L_08b85a24:;
    if (ctx.r[2] == 0u) { ctx.r[16] = ctx.r[16] >> 4; goto L_08b85ab4; }
    ctx.r[6] = ctx.r[17] + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0x80000000u;
    ctx.r[3] = ctx.r[3] | 0x8000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] >> 4; goto L_08b85ab4; }
    ctx.r[18] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[18] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] >> 4; goto L_08b85ab4; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b85b14; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[23] + 0u; goto L_08b85c54; }
L_08b85a90:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[4]);
L_08b85ab0:;
    ctx.r[16] = ctx.r[16] >> 4;
L_08b85ab4:;
    ctx.r[17] = ctx.r[17] + uint32_t(64);
    ctx.r[22] = ctx.r[22] + uint32_t(64);
    ctx.r[21] = ctx.r[21] + uint32_t(64);
    { bool _take = (ctx.r[16] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(64); if (_take) { goto L_08b85868; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08b85acc:;
    ctx.r[30] = ctx.r[30] + uint32_t(4);
    ctx.r[2] = (ctx.r[30] < ctx.r[3]) ? 1u : 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + uint32_t(512);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]); if (_take) { goto L_08b85848; } }
L_08b85ae4:;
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
L_08b85b14:;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b85bb4; } }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b85b34u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[16] = ctx.r[16] >> 4; goto L_08b85ab4; }
L_08b85b3c:;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b85c04; } }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b85b5cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[16] & 0x0002u; goto L_08b85904; }
L_08b85b64:;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b85bdc; } }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b85b84u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[16] & 0x0004u; goto L_08b85994; }
L_08b85b8c:;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b85c2c; } }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08b85bacu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = ctx.r[16] & 0x0008u; goto L_08b85a24; }
L_08b85bb4:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_08b85ab0; }
L_08b85bdc:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_08b85990; }
L_08b85c04:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[17]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_08b85900; }
L_08b85c2c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_08b85a20; }
L_08b85c54:;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x08b85c5cu; sub_08a524cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b85a90; }
L_08b85c64:;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x08b85c6cu; sub_08a524cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b85970; }
L_08b85c74:;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x08b85c7cu; sub_08a524cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b85a00; }
L_08b85c84:;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x08b85c8cu; sub_08a524cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b858e0; }
}

void sub_08b85c94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[30]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[30] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(160);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[2] = uint32_t(int32_t(ctx.r[18]) >> 5);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[10] = ctx.r[11] + ctx.r[2];
    ctx.r[3] = (ctx.r[3] < ctx.r[10]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08b864b4; } }
    ctx.r[19] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[10]);
L_08b85d14:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[18]) >> 7);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = ctx.r[19] + 0u; if (_take) { goto L_08b85d44; } }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[4] = 0u + 0u;
L_08b85d28:;
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(-16), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(-12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(-8), 0u);
    { bool _take = (ctx.r[2] != ctx.r[4]); g_mem->write32(ctx.r[3] + uint32_t(-4), 0u); if (_take) { goto L_08b85d28; } }
L_08b85d44:;
    ctx.r[2] = ctx.r[17] + uint32_t(64);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[17] + uint32_t(96);
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.r[5] = 0x08c30000u;
    ctx.r[7] = 0x08c30000u;
    ctx.r[3] = ctx.r[5] + uint32_t(19984);
    ctx.r[2] = ctx.r[7] + uint32_t(20016);
    ctx.f[6] = ctx.f[6] * ctx.f[13];
    ctx.f[5] = ctx.f[5] * ctx.f[14];
    ctx.f[4] = ctx.f[4] * ctx.f[15];
    ctx.f[3] = ctx.f[3] * ctx.f[16];
    ctx.r[12] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[7] + uint32_t(20016));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(19984));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[6]);
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    ctx.r[5] = ctx.r[17] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    ctx.r[18] = ctx.r[17] + uint32_t(172);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10050u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00050u);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10050u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00050u);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[9]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[10]);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[11]);
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[12]);
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[10];
    ctx.f[6] = ctx.f[6] + ctx.f[11];
    ctx.f[7] = ctx.f[7] + ctx.f[9];
    ctx.f[8] = ctx.f[8] + ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[1]);
    ctx.f[6] = ctx.f[6] * ctx.f[13];
    ctx.f[5] = ctx.f[5] * ctx.f[14];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.f[7] = ctx.f[7] * ctx.f[15];
    ctx.f[8] = ctx.f[8] * ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[2]);
    ctx.r[2] = ctx.r[2] >> 7;
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[4]);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(88));
    g_mem->write16(ctx.r[29] + uint32_t(54), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[5] >> 7;
    ctx.r[4] = ctx.r[4] >> 7;
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[6]);
    ctx.r[13] = ctx.r[5] & 0xfffeu;
    ctx.r[14] = ctx.r[4] & 0xfffeu;
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[5]);
    ctx.r[3] = ctx.r[3] >> 7;
    ctx.r[16] = ctx.r[3] & 0xfffeu;
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[8]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00060u);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[9]);
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[10]);
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[11]);
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[12]);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[4]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(96));
    g_mem->write16(ctx.r[29] + uint32_t(48), uint16_t(ctx.r[5]));
    ctx.r[7] = ctx.r[2] >> 7;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(104));
    g_mem->write16(ctx.r[29] + uint32_t(50), uint16_t(ctx.r[4]));
    ctx.r[9] = ctx.r[5] >> 7;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(100));
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[1]);
    ctx.r[8] = ctx.r[4] >> 7;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(108));
    g_mem->write16(ctx.r[29] + uint32_t(52), uint16_t(ctx.r[3]));
    ctx.r[3] = ctx.r[7] | 0x0001u;
    ctx.r[11] = ctx.r[3] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[8] | 0x0001u;
    ctx.r[12] = ctx.r[2] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[10] = ctx.r[6] >> 7;
    ctx.r[4] = ctx.r[9] | 0x0001u;
    g_mem->write16(ctx.r[29] + uint32_t(66), uint16_t(ctx.r[8]));
    ctx.r[15] = ctx.r[4] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[6]);
    g_mem->write16(ctx.r[29] + uint32_t(64), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[29] + uint32_t(68), uint16_t(ctx.r[9]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(172));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(208));
    g_mem->write16(ctx.r[29] + uint32_t(70), uint16_t(ctx.r[10]));
    { bool _take = (ctx.r[3] == 0u); ctx.r[8] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08b86108; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(212));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(ctx.r[13]) >> (ctx.r[2] & 31u));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = ctx.r[2] << 4; if (_take) { goto L_08b86108; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(216));
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(-16)));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[9] = ctx.r[5] + uint32_t(-16);
    ctx.r[3] = uint32_t(int32_t(ctx.r[6]) >> 5);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[4] = ctx.r[4] ^ ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(-8));
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(-12)); if (_take) { goto L_08b86068; } }
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
L_08b8603c:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(2);
    ctx.r[3] = uint32_t(int32_t(ctx.r[4]) >> 5);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[8] << (ctx.r[4] & 31u);
    ctx.r[2] = ctx.r[2] ^ ctx.r[4];
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b8603c; } }
L_08b86068:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(8)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(10)));
    ctx.r[2] = ctx.r[4] & 0xffffu;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[6] = ctx.r[7] + ctx.r[2];
    ctx.r[8] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = (ctx.r[6] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] & 0xffffu; if (_take) { goto L_08b860fc; } }
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
L_08b860b0:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[6] = ctx.r[6] + uint32_t(4); goto L_08b860e4; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(2)));
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 5);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[7] << (ctx.r[2] & 31u);
    ctx.r[2] = ~(0u | ctx.r[2]);
    ctx.r[4] = ctx.r[4] & ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
L_08b860e4:;
    ctx.r[2] = (ctx.r[6] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0))); goto L_08b860b0; }
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(8)));
    ctx.r[2] = ctx.r[4] & 0xffffu;
L_08b860fc:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[8] = ctx.r[7] + ctx.r[2];
L_08b86108:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0)));
    ctx.r[6] = ctx.r[8] + uint32_t(4);
    ctx.r[2] = ctx.r[3] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < ctx.r[13]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[6] + 0u; if (_take) { goto L_08b8612c; } }
    { ctx.r[3] = ctx.r[3] & 0xffffu; goto L_08b8616c; }
L_08b86128:;
    ctx.r[6] = ctx.r[6] + uint32_t(4);
L_08b8612c:;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(2)));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[3] = uint32_t(int32_t(ctx.r[5]) >> 5);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    ctx.r[4] = ctx.r[4] ^ ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0)));
    ctx.r[2] = (ctx.r[2] < ctx.r[13]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(4); if (_take) { goto L_08b86128; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[3] = ctx.r[3] & 0xffffu;
L_08b8616c:;
    ctx.r[7] = ctx.r[8] + uint32_t(4);
    ctx.r[2] = (ctx.r[3] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[7] + 0u; if (_take) { goto L_08b861c4; } }
L_08b8617c:;
    ctx.r[2] = ctx.r[3] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0))); goto L_08b861b0; }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(2)));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = uint32_t(int32_t(ctx.r[5]) >> 5);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    ctx.r[4] = ctx.r[4] ^ ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0)));
L_08b861b0:;
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(4);
    ctx.r[2] = (ctx.r[3] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08b8617c; } }
L_08b861c4:;
    ctx.r[10] = ctx.r[17] + uint32_t(184);
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(184));
    ctx.r[4] = ctx.r[14] + 0u;
    ctx.r[2] = ctx.r[11] << 2;
    ctx.r[2] = ctx.r[9] + ctx.r[2];
    ctx.r[7] = ctx.r[9] + uint32_t(4);
    ctx.r[8] = ctx.r[2] + uint32_t(-8);
    ctx.r[6] = ctx.r[7] + 0u;
L_08b861e8:;
    ctx.r[3] = ctx.r[8] - ctx.r[6];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[6] + ctx.r[2]; if (_take) { goto L_08b8622c; } }
L_08b86200:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[8] = ctx.r[5] + 0u; goto L_08b861e8; }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[8] - ctx.r[6];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[6] + ctx.r[2]; if (_take) { goto L_08b86200; } }
L_08b8622c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[5] = ctx.r[6] + uint32_t(4);
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_08b8624c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0)); goto L_08b86264; }
L_08b86248:;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_08b8624c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b86248; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
L_08b86264:;
    ctx.r[4] = ctx.r[11] << 2;
    ctx.r[3] = ctx.r[6] - ctx.r[9];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 2);
    ctx.r[4] = ctx.r[2] + uint32_t(-8);
    ctx.r[6] = ctx.r[12] + 0u;
    g_mem->write16(ctx.r[29] + uint32_t(128), uint16_t(ctx.r[3]));
L_08b86280:;
    ctx.r[3] = ctx.r[4] - ctx.r[7];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08b862c4; } }
L_08b86298:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[5] + 0u; goto L_08b86280; }
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[4] - ctx.r[7];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08b86298; } }
L_08b862c4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0)));
    ctx.r[4] = ctx.r[7] + uint32_t(4);
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08b862e4; } }
    { ctx.r[11] = ctx.r[17] + uint32_t(196); goto L_08b862fc; }
L_08b862e0:;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_08b862e4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b862e0; } }
    ctx.r[11] = ctx.r[17] + uint32_t(196);
L_08b862fc:;
    ctx.r[4] = g_mem->read32(ctx.r[11] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[17] + uint32_t(196));
    ctx.r[3] = ctx.r[7] - ctx.r[9];
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
    ctx.r[2] = ctx.r[10] + ctx.r[2];
    ctx.r[7] = ctx.r[10] + uint32_t(4);
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 2);
    ctx.r[9] = ctx.r[2] + uint32_t(-8);
    ctx.r[8] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write16(ctx.r[29] + uint32_t(132), uint16_t(ctx.r[3]));
L_08b8632c:;
    ctx.r[3] = ctx.r[9] - ctx.r[6];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[6] + ctx.r[2]; if (_take) { goto L_08b86370; } }
L_08b86344:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[9] = ctx.r[5] + 0u; goto L_08b8632c; }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[9] - ctx.r[6];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[6] + ctx.r[2]; if (_take) { goto L_08b86344; } }
L_08b86370:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[5] = ctx.r[6] + uint32_t(4);
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_08b86390; } }
    { ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0)); goto L_08b863a8; }
L_08b8638c:;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_08b86390:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b8638c; } }
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
L_08b863a8:;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[6] - ctx.r[10];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 2);
    ctx.r[6] = ctx.r[2] + uint32_t(-8);
    ctx.r[4] = ctx.r[15] + 0u;
    g_mem->write16(ctx.r[29] + uint32_t(130), uint16_t(ctx.r[3]));
L_08b863c4:;
    ctx.r[3] = ctx.r[6] - ctx.r[7];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08b86408; } }
L_08b863dc:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = ctx.r[5] + 0u; goto L_08b863c4; }
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[6] - ctx.r[7];
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 3);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = (int32_t(ctx.r[3]) < 68) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[7] + ctx.r[2]; if (_take) { goto L_08b863dc; } }
L_08b86408:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0)));
    ctx.r[5] = ctx.r[7] + uint32_t(4);
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_08b86428; } }
    { ctx.r[2] = ctx.r[7] - ctx.r[10]; goto L_08b86440; }
L_08b86424:;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_08b86428:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b86424; } }
    ctx.r[2] = ctx.r[7] - ctx.r[10];
L_08b86440:;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[21] + 0u;
    ctx.r[9] = ctx.r[22] + 0u;
    ctx.r[10] = ctx.r[23] + 0u;
    ctx.r[11] = ctx.r[30] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(128);
    { g_mem->write16(ctx.r[29] + uint32_t(134), uint16_t(ctx.r[2])); ctx.r[31] = 0x08b86470u; sub_08b857d8(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[19] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[19]); if (_take) { goto L_08b864d0; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
L_08b864b4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b864c8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_08b85d14; }
L_08b864d0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b864e0u; g_hle->dispatchCall(ctx, _tgt); }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
}

void sub_08b86510(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.r[23] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[19] + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[21] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(2)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(196));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[8]);
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(-4)));
    ctx.r[4] = ctx.r[4] + uint32_t(196);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = (ctx.r[8] < ctx.r[6]) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[9]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[5]); if (_take) { goto L_08b866ac; } }
    ctx.r[17] = ctx.r[3] + uint32_t(-8);
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[20] = ctx.r[3] + uint32_t(-2);
    ctx.r[18] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08b86654; }
L_08b865a0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = ctx.r[2] - ctx.r[9];
    ctx.r[5] = ctx.r[5] - ctx.r[8];
    ctx.r[3] = ctx.r[3] - ctx.r[7];
    ctx.r[4] = ctx.r[4] - ctx.r[6];
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[21])); if (_take) { goto L_08b86628; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b86b00; } }
L_08b86604:;
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b86628:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    g_mem->write16(ctx.r[20] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[20] = ctx.r[20] + uint32_t(-4);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08b866a0; } }
L_08b86654:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    ctx.r[4] = ctx.r[6] & 0x0001u;
    g_mem->write16(ctx.r[17] + uint32_t(8), uint16_t(ctx.r[6]));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[16] = ctx.r[30] + ctx.r[3];
    { bool _take = (ctx.r[4] != 0u); g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(ctx.r[2])); if (_take) { goto L_08b865a0; } }
    g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(ctx.r[21]));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    g_mem->write16(ctx.r[20] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[20] = ctx.r[20] + uint32_t(-4);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08b86654; } }
L_08b866a0:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { ctx.r[3] = ctx.r[17] + uint32_t(8); goto L_08b866b0; }
L_08b866ac:;
    ctx.r[4] = ctx.r[5] + 0u;
L_08b866b0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = ctx.r[19] + uint32_t(6);
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[21]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(6)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[17] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[17] + 0u; if (_take) { goto L_08b867e0; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
L_08b86704:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
    g_mem->write16(ctx.r[5] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[4]));
    ctx.r[16] = ctx.r[30] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[6] != 0u); g_mem->write16(ctx.r[17] + uint32_t(2), uint16_t(ctx.r[5])); if (_take) { goto L_08b86a7c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[2] = ctx.r[2] - ctx.r[9];
    ctx.r[6] = ctx.r[6] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[4] = ctx.r[4] | ctx.r[6];
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(ctx.r[3])); if (_take) { goto L_08b867bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b86ad0; } }
L_08b86798:;
    ctx.r[2] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b867bc:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08b867c8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2))); goto L_08b86704; }
L_08b867e0:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[21] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[18] = ctx.r[5] + uint32_t(-4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[17] = ctx.r[5] + uint32_t(-2);
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[5] + uint32_t(-4); if (_take) { goto L_08b86908; } }
L_08b86828:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(-4)));
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[5] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[16] = ctx.r[30] + ctx.r[2];
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[6] != 0u); g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2])); if (_take) { goto L_08b86a98; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[2] = ctx.r[2] - ctx.r[9];
    ctx.r[6] = ctx.r[6] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[4] = ctx.r[4] | ctx.r[6];
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(ctx.r[3])); if (_take) { goto L_08b868e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b86af0; } }
L_08b868c0:;
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b868e4:;
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[5] = ctx.r[20] + 0u;
L_08b868f0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[5] + uint32_t(-4); if (_take) { goto L_08b86828; } }
L_08b86908:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[21] + ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[17] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[17] + 0u; if (_take) { goto L_08b86a34; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
L_08b86958:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
    g_mem->write16(ctx.r[5] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[4]));
    ctx.r[16] = ctx.r[2] + ctx.r[30];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[6] == 0u); g_mem->write16(ctx.r[17] + uint32_t(2), uint16_t(ctx.r[5])); if (_take) { goto L_08b86ab4; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[2] = ctx.r[2] - ctx.r[9];
    ctx.r[6] = ctx.r[6] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[4] = ctx.r[4] - ctx.r[7];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[4] = ctx.r[4] | ctx.r[6];
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[3])); if (_take) { goto L_08b86a10; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b86ae0; } }
L_08b869ec:;
    ctx.r[2] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b86a10:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08b86a1c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2))); goto L_08b86958; }
L_08b86a34:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[2]));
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
L_08b86a7c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[2])); goto L_08b867c8; }
L_08b86a98:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[20] + 0u;
    { g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[2])); goto L_08b868f0; }
L_08b86ab4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(ctx.r[2])); goto L_08b86a1c; }
L_08b86ad0:;
    { /* nop */ ctx.r[31] = 0x08b86ad8u; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4)); goto L_08b86798; }
L_08b86ae0:;
    { /* nop */ ctx.r[31] = 0x08b86ae8u; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b869ec; }
L_08b86af0:;
    { /* nop */ ctx.r[31] = 0x08b86af8u; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b868c0; }
L_08b86b00:;
    { /* nop */ ctx.r[31] = 0x08b86b08u; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4)); goto L_08b86604; }
}

void sub_08b86b10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.r[23] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[21] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(184));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[8]);
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(-4)));
    ctx.r[4] = ctx.r[4] + uint32_t(184);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[2] = (ctx.r[8] < ctx.r[6]) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[7]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[9]); if (_take) { goto L_08b86c9c; } }
    ctx.r[17] = ctx.r[3] + uint32_t(-8);
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[20] = ctx.r[3] + uint32_t(-2);
    ctx.r[18] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08b86c4c; }
L_08b86b98:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(6)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[3] = ctx.r[3] - ctx.r[9];
    ctx.r[2] = ctx.r[2] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[7];
    ctx.r[4] = ctx.r[4] - ctx.r[6];
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[21])); if (_take) { goto L_08b86c20; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b870e4; } }
L_08b86bfc:;
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b86c20:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    g_mem->write16(ctx.r[20] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[20] = ctx.r[20] + uint32_t(-4);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08b86c98; } }
L_08b86c4c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    ctx.r[4] = ctx.r[6] & 0x0001u;
    g_mem->write16(ctx.r[17] + uint32_t(8), uint16_t(ctx.r[6]));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[16] = ctx.r[30] + ctx.r[3];
    { bool _take = (ctx.r[4] != 0u); g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(ctx.r[2])); if (_take) { goto L_08b86b98; } }
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[21]));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    g_mem->write16(ctx.r[20] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[20] = ctx.r[20] + uint32_t(-4);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = (ctx.r[5] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08b86c4c; } }
L_08b86c98:;
    ctx.r[3] = ctx.r[17] + uint32_t(8);
L_08b86c9c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = ctx.r[19] + uint32_t(4);
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    g_mem->write16(ctx.r[19] + uint32_t(0), uint16_t(ctx.r[21]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[17] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[17] + 0u; if (_take) { goto L_08b86dcc; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
L_08b86cf0:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[5] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[16] = ctx.r[30] + ctx.r[2];
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[6] != 0u); g_mem->write16(ctx.r[17] + uint32_t(2), uint16_t(ctx.r[2])); if (_take) { goto L_08b87060; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(2)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] - ctx.r[9];
    ctx.r[2] = ctx.r[2] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    ctx.r[6] = ctx.r[6] - ctx.r[7];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    ctx.r[2] = ctx.r[2] | ctx.r[6];
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[4])); if (_take) { goto L_08b86da8; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b870b4; } }
L_08b86d84:;
    ctx.r[2] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b86da8:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08b86db4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2))); goto L_08b86cf0; }
L_08b86dcc:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[21] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[18] = ctx.r[5] + uint32_t(-4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = ctx.r[5] + uint32_t(-2);
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = ctx.r[5] + uint32_t(-4); if (_take) { goto L_08b86ef4; } }
L_08b86e14:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(-4)));
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[5] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[16] = ctx.r[30] + ctx.r[2];
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[6] != 0u); g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2])); if (_take) { goto L_08b8707c; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(2)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] - ctx.r[9];
    ctx.r[2] = ctx.r[2] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    ctx.r[6] = ctx.r[6] - ctx.r[7];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    ctx.r[2] = ctx.r[2] | ctx.r[6];
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[4])); if (_take) { goto L_08b86ed0; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b870d4; } }
L_08b86eac:;
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[6]);
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b86ed0:;
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[5] = ctx.r[20] + 0u;
L_08b86edc:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[5] + uint32_t(-4); if (_take) { goto L_08b86e14; } }
L_08b86ef4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[21] + ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[17] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[17] + 0u; if (_take) { goto L_08b8701c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
L_08b86f40:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[5] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[16] = ctx.r[2] + ctx.r[30];
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[4]));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[6] == 0u); g_mem->write16(ctx.r[17] + uint32_t(2), uint16_t(ctx.r[2])); if (_take) { goto L_08b87098; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(8)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(2)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(6)));
    ctx.r[3] = ctx.r[3] - ctx.r[9];
    ctx.r[2] = ctx.r[2] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    ctx.r[6] = ctx.r[6] - ctx.r[7];
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[3] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    ctx.r[2] = ctx.r[2] | ctx.r[6];
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[4])); if (_take) { goto L_08b86ff8; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08b870c4; } }
L_08b86fd4:;
    ctx.r[2] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[23] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
L_08b86ff8:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08b87004:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[6] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2))); goto L_08b86f40; }
L_08b8701c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(0)));
    ctx.r[2] = ctx.r[20] + ctx.r[2];
    g_mem->write16(ctx.r[19] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[4]));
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
L_08b87060:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2])); goto L_08b86db4; }
L_08b8707c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[5] = ctx.r[20] + 0u;
    { g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2])); goto L_08b86edc; }
L_08b87098:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[2])); goto L_08b87004; }
L_08b870b4:;
    { /* nop */ ctx.r[31] = 0x08b870bcu; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4)); goto L_08b86d84; }
L_08b870c4:;
    { /* nop */ ctx.r[31] = 0x08b870ccu; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b86fd4; }
L_08b870d4:;
    { /* nop */ ctx.r[31] = 0x08b870dcu; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(4)); goto L_08b86eac; }
L_08b870e4:;
    { /* nop */ ctx.r[31] = 0x08b870ecu; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4)); goto L_08b86bfc; }
}

void sub_08b870f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    ctx.r[30] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[22] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(8)));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(172));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[8]);
    ctx.r[3] = ctx.r[22] << 2;
    ctx.r[6] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(-4)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[19] + uint32_t(8);
    ctx.r[2] = (ctx.r[8] < ctx.r[3]) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(172);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[4] = ctx.r[6] + uint32_t(-4);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[11]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]); if (_take) { goto L_08b8725c; } }
    ctx.r[16] = ctx.r[6] + uint32_t(-8);
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[21] = ctx.r[6] + uint32_t(-2);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[2]);
    ctx.r[18] = ctx.r[16] + 0u;
L_08b87188:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[3]));
    ctx.r[4] = ctx.r[3] & 0x0001u;
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[17] = ctx.r[23] + ctx.r[3];
    { bool _take = (ctx.r[4] == 0u); g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[2])); if (_take) { goto L_08b875a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0x80000000u;
    ctx.r[3] = ctx.r[3] | 0x8000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(ctx.r[22])); if (_take) { goto L_08b8722c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(216)); if (_take) { goto L_08b87694; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[3] + 0u; goto L_08b8771c; }
    ctx.r[2] = ctx.r[3] + 0u;
L_08b87204:;
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
L_08b8722c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[22] = ctx.r[22] + uint32_t(-1);
    g_mem->write16(ctx.r[21] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    ctx.r[21] = ctx.r[21] + uint32_t(-4);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08b87188; } }
    ctx.r[6] = ctx.r[16] + uint32_t(8);
L_08b8725c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[19] + uint32_t(10);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[22]));
    ctx.r[22] = 0u + 0u;
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[20] & 0xffffu;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[4]);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[17] = ctx.r[6] + uint32_t(4);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = (ctx.r[5] < ctx.r[30]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[17] + 0u; if (_take) { goto L_08b87388; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
L_08b872b4:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[5] = ctx.r[5] & 0x0001u;
    g_mem->write16(ctx.r[6] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    ctx.r[16] = ctx.r[23] + ctx.r[2];
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[5] != 0u); g_mem->write16(ctx.r[17] + uint32_t(2), uint16_t(ctx.r[20])); if (_take) { goto L_08b87588; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.r[5] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[5] = ctx.r[5] | 0x8000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & ctx.r[5];
    { bool _take = (ctx.r[2] != 0u); g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[4])); if (_take) { goto L_08b8736c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(216));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0); if (_take) { goto L_08b875dc; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[3] + 0u; goto L_08b87734; }
L_08b87344:;
    ctx.r[2] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
L_08b8736c:;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_08b87378:;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = (ctx.r[5] < ctx.r[30]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2))); goto L_08b872b4; }
L_08b87388:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[21] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0xffffu;
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[17] = ctx.r[6] + uint32_t(-4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[16] = ctx.r[6] + uint32_t(-2);
    ctx.r[5] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[30] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[6] + uint32_t(-4); if (_take) { goto L_08b8745c; } }
L_08b873cc:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(-4)));
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[6] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    ctx.r[9] = ctx.r[23] + ctx.r[2];
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[5] != 0u); g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[20])); if (_take) { goto L_08b87640; } }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(8)));
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0x80000000u;
    ctx.r[3] = ctx.r[3] | 0x8000u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[9] + uint32_t(8), uint16_t(ctx.r[4])); if (_take) { goto L_08b87624; } }
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    ctx.r[6] = ctx.r[18] + 0u;
L_08b87448:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[5] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[30] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[6] + uint32_t(-4); if (_take) { goto L_08b873cc; } }
L_08b8745c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[18] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[3] = 0x80000000u;
    ctx.r[22] = ctx.r[3] | 0x8000u;
    ctx.r[2] = ctx.r[21] + ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[30]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[16] = ctx.r[6] + uint32_t(4);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[5] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[16] + 0u; if (_take) { goto L_08b87540; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
L_08b874b8:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write16(ctx.r[6] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[9] = ctx.r[2] + ctx.r[23];
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[5] == 0u); g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(ctx.r[20])); if (_take) { goto L_08b87678; } }
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & ctx.r[22];
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[4])); if (_take) { goto L_08b8765c; } }
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08b87528:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[5] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2))); goto L_08b874b8; }
L_08b87540:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(ctx.r[5]));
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
L_08b87588:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { g_mem->write16(ctx.r[16] + uint32_t(10), uint16_t(ctx.r[2])); goto L_08b87378; }
L_08b875a4:;
    g_mem->write16(ctx.r[17] + uint32_t(8), uint16_t(ctx.r[22]));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[22] = ctx.r[22] + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    g_mem->write16(ctx.r[21] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[21] = ctx.r[21] + uint32_t(-4);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08b87188; } }
    { ctx.r[6] = ctx.r[16] + uint32_t(8); goto L_08b8725c; }
L_08b875dc:;
    ctx.r[21] = ctx.r[4] + ctx.r[3];
    ctx.r[16] = ctx.r[21] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[16] + 0u; goto L_08b8774c; }
L_08b875f8:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[3] = ctx.r[4] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[5]));
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]); goto L_08b87378; }
L_08b87624:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(216)); ctx.r[31] = 0x08b87638u; sub_08a8d744(ctx); }
    { ctx.r[6] = ctx.r[18] + 0u; goto L_08b87448; }
L_08b87640:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[17] = ctx.r[17] + uint32_t(-4);
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[6] = ctx.r[18] + 0u;
    { g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2])); goto L_08b87448; }
L_08b8765c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(216)); ctx.r[31] = 0x08b8766cu; sub_08a8d744(ctx); }
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); goto L_08b87528; }
L_08b87678:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(8)));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    { g_mem->write16(ctx.r[9] + uint32_t(8), uint16_t(ctx.r[2])); goto L_08b87528; }
L_08b87694:;
    ctx.r[3] = (ctx.r[3] & ~0x1u) | ((0u & 0x1u) << 0);
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    ctx.r[17] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[17] + 0u; goto L_08b8770c; }
L_08b876b8:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = ctx.r[4] << 1;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[22] = ctx.r[22] + uint32_t(-1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[4]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write16(ctx.r[21] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[21] = ctx.r[21] + uint32_t(-4);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_08b87188; } }
    { ctx.r[6] = ctx.r[16] + uint32_t(8); goto L_08b8725c; }
L_08b8770c:;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x08b87714u; sub_08a524cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08b876b8; }
L_08b8771c:;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x08b87724u; sub_08a524cc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { ctx.r[2] = ctx.r[5] + 0u; goto L_08b87204; }
L_08b87734:;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x08b8773cu; sub_08a524cc(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    { ctx.r[3] = ctx.r[5] + 0u; goto L_08b87344; }
L_08b8774c:;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x08b87754u; sub_08a524cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08b875f8; }
}

void sub_08b8775c(PspCpuContext& ctx) {
L_08b8775c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08b87798:;
    ctx.r[2] = ctx.r[23] + ctx.r[30];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[30] + 0u;
    ctx.r[18] = ctx.r[23] + 0u;
    ctx.r[2] = ctx.r[18] << 2;
L_08b877b8:;
    ctx.r[20] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b877c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 2;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[3]; if (_take) { goto L_08b877e4; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b87878; }
L_08b877e0:;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
L_08b877e4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b877f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08b877e0; }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b87834; } }
    { bool _take = (ctx.r[17] == ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b87820; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
L_08b87820:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 2; if (_take) { goto L_08b877b8; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b87834:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b87880; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b87840:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[18] + 0u; if (_take) { goto L_08b87798; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08b87890u: goto L_08b87890; default: return; } }
L_08b87878:;
    { ctx.r[2] = ctx.r[18] << 2; goto L_08b877b8; }
L_08b87880:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08b87890u; goto L_08b8775c; }
L_08b87890:;
    { ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b87840; }
}

void sub_08b87898(PspCpuContext& ctx) {
L_08b87898:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_08b878d4:;
    ctx.r[2] = ctx.r[23] + ctx.r[30];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[30] + 0u;
    ctx.r[18] = ctx.r[23] + 0u;
    ctx.r[2] = ctx.r[18] << 2;
L_08b878f4:;
    ctx.r[20] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b87904u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 2;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[3]; if (_take) { goto L_08b87920; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b879b4; }
L_08b8791c:;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
L_08b87920:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b8792cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08b8791c; }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b87970; } }
    { bool _take = (ctx.r[17] == ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b8795c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
L_08b8795c:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 2; if (_take) { goto L_08b878f4; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b87970:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b879bc; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b8797c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[18] + 0u; if (_take) { goto L_08b878d4; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08b879ccu: goto L_08b879cc; default: return; } }
L_08b879b4:;
    { ctx.r[2] = ctx.r[18] << 2; goto L_08b878f4; }
L_08b879bc:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08b879ccu; goto L_08b87898; }
L_08b879cc:;
    { ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b8797c; }
}

void sub_08b879d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[18] = ctx.r[7] + 0u; if (_take) { goto L_08b87b58; } }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b87b20; } }
L_08b87a34:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(200)); ctx.r[31] = 0x08b87a44u; sub_089b7528(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(96));
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x08b87a54u; sub_08a191a4(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-3160));
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(100));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[5] << 10; ctx.r[31] = 0x08b87a74u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08b87ae8; } }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = 0x08c00000u; goto L_08b87b3c; }
L_08b87a98:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(120));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(96));
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[7] = ctx.r[2] + uint32_t(8);
    { if (ctx.r[2] == 0) { ctx.r[7] = 0u; } ctx.r[31] = 0x08b87ab4u; sub_08a19234(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(200));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089b7abc(ctx); return; }
L_08b87ae8:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(200));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089b7abc(ctx); return; }
L_08b87b20:;
    ctx.r[2] = ctx.r[2] + uint32_t(-3264);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b87b2cu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b87a34; }
L_08b87b3c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-3252);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b87b48u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b87a98; }
L_08b87b58:;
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

void sub_08b87b80(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b87b88(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b87b90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b87ba0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b87bc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b87c2c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b87bf8; } }
L_08b87be4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87bf8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87c08u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87be4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87c2c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87c3cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87be4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b87be4; }
}

void sub_08b87c50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32048);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b87c60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32048);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b87c70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b87cd8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b87ca4; } }
L_08b87c90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87ca4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87cb4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87c90; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87cd8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87ce8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87c90; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b87c90; }
}

void sub_08b87cfc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b87d64; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b87d30; } }
L_08b87d1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87d30:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87d40u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87d1c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87d64:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(172));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87d74u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87d1c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b87d1c; }
}

void sub_08b87d88(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b87d90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b87da0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b87db0(PspCpuContext& ctx) {
    { /* nop */ sub_08abc7d8(ctx); return; }
}

void sub_08b87db8(PspCpuContext& ctx) {
    { /* nop */ sub_08abc86c(ctx); return; }
}

void sub_08b87dc0(PspCpuContext& ctx) {
    { /* nop */ sub_08abc90c(ctx); return; }
}

void sub_08b87dc8(PspCpuContext& ctx) {
    { /* nop */ sub_08abc9a4(ctx); return; }
}

void sub_08b87dd0(PspCpuContext& ctx) {
    { /* nop */ sub_08abca3c(ctx); return; }
}

void sub_08b87dd8(PspCpuContext& ctx) {
    { /* nop */ sub_08abcad4(ctx); return; }
}

void sub_08b87de0(PspCpuContext& ctx) {
    { /* nop */ sub_08abcb74(ctx); return; }
}

void sub_08b87de8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32048);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b87df8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b87e08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b87e18(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32048);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b87e28(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b87e38(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b87e48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b87eb0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b87e7c; } }
L_08b87e68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87e7c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87e8cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87e68; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87eb0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87ec0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87e68; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b87e68; }
}

void sub_08b87ed4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b87ee4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b87ef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b87f5c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b87f28; } }
L_08b87f14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87f28:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87f38u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87f14; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87f5c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87f6cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87f14; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b87f14; }
}

void sub_08b87f80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b87fe8; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b87fb4; } }
L_08b87fa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87fb4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87fc4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87fa0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b87fe8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b87ff8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b87fa0; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b87fa0; }
}

void sub_08b8800c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8801c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8802c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88094; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88060; } }
L_08b8804c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88060:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88070u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8804c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88094:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b880a4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8804c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b8804c; }
}

void sub_08b880b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b880c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-31072);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b880d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b880e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b880f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88160; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(16)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8812c; } }
L_08b88118:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8812c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8813cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88118; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88160:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88170u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88118; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(16), uint8_t(0u)); goto L_08b88118; }
}

void sub_08b88184(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88194(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30816);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b881a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29168);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b881b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29168);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b881c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b881d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b881e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b881f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88204(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b8820c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b88214(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29280);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88224(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29280);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88234(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b8823c(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(12); return; }
}

void sub_08b88244(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); return; }
}

void sub_08b8824c(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]); return; }
}

void sub_08b88254(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b8825c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b882c4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88290; } }
L_08b8827c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88290:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b882a0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8827c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b882c4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b882d4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8827c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b8827c; }
}

void sub_08b882e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88350; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8831c; } }
L_08b88308:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8831c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8832cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88308; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88350:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88360u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88308; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b88308; }
}

void sub_08b88374(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_08b8837c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20)); return; }
}

void sub_08b88384(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); return; }
}

void sub_08b8838c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); return; }
}

void sub_08b88394(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b8839c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29136);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b883ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29136);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b883bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b883cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88434; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88400; } }
L_08b883ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88400:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88410u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b883ec; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88434:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88444u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b883ec; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(0u)); goto L_08b883ec; }
}

void sub_08b88458(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27808);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88468(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b884d0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8849c; } }
L_08b88488:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8849c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b884acu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88488; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b884d0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b884e0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88488; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(0u)); goto L_08b88488; }
}

void sub_08b884f4(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(20)));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[3]));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(1)));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = (ctx.r[2] & ~0xffu) | ((ctx.r[4] & 0xffu) << 0);
    { ctx.r[2] = (ctx.r[2] & ~0xff00u) | ((ctx.r[3] & 0xffu) << 8); return; }
}

void sub_08b8851c(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24)); return; }
}

void sub_08b88524(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b8852c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32)); return; }
}

void sub_08b88534(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
}

void sub_08b8853c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16)); return; }
}

void sub_08b88544(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36)); return; }
}

void sub_08b8854c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b885b4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88580; } }
L_08b8856c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88580:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88590u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8856c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b885b4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b885c4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8856c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b8856c; }
}

void sub_08b885d8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b885ec(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b885f4(ctx); return; }
}

void sub_08b885f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x73650000u;
    { ctx.r[2] = ctx.r[2] | 0x7563u; return; }
}

void sub_08b88600(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88668; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88634; } }
L_08b88620:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88634:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88644u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88620; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88668:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88678u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88620; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b88620; }
}

void sub_08b8868c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b886a0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b886a8(ctx); return; }
}

void sub_08b886a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x736d0000u;
    { ctx.r[2] = ctx.r[2] | 0x7270u; return; }
}

void sub_08b886b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8871c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b886e8; } }
L_08b886d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b886e8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b886f8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b886d4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8871c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8872cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b886d4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b886d4; }
}

void sub_08b88740(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88748(ctx); return; }
}

void sub_08b88748(PspCpuContext& ctx) {
    ctx.r[2] = 0x736e0000u;
    { ctx.r[2] = ctx.r[2] | 0x6373u; return; }
}

void sub_08b88754(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b887bc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88788; } }
L_08b88774:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88788:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88798u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88774; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b887bc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b887ccu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88774; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b88774; }
}

void sub_08b887e0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b887e8(ctx); return; }
}

void sub_08b887e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x736d0000u;
    { ctx.r[2] = ctx.r[2] | 0x6874u; return; }
}

void sub_08b887f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8885c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88828; } }
L_08b88814:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88828:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88838u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88814; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8885c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8886cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88814; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b88814; }
}

void sub_08b88880(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88888(ctx); return; }
}

void sub_08b88888(PspCpuContext& ctx) {
    ctx.r[2] = 0x736e0000u;
    { ctx.r[2] = ctx.r[2] | 0x6c74u; return; }
}

void sub_08b88894(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b888fc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b888c8; } }
L_08b888b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b888c8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b888d8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b888b4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b888fc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8890cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b888b4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b888b4; }
}

void sub_08b88920(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88988; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88954; } }
L_08b88940:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88954:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88964u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88940; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88988:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88998u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88940; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b88940; }
}

void sub_08b889ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b889b4(ctx); return; }
}

void sub_08b889b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x736d0000u;
    { ctx.r[2] = ctx.r[2] | 0x6773u; return; }
}

void sub_08b889c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88a28; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b889f4; } }
L_08b889e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b889f4:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88a04u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b889e0; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88a28:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88a38u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b889e0; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b889e0; }
}

void sub_08b88a4c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88a54(ctx); return; }
}

void sub_08b88a54(PspCpuContext& ctx) {
    ctx.r[2] = 0x736b0000u;
    { ctx.r[2] = ctx.r[2] | 0x6e6cu; return; }
}

void sub_08b88a60(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88a68(ctx); return; }
}

void sub_08b88a68(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-27488);
    ctx.r[5] = ctx.r[5] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b88a84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88a94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88aa4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88ab4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08aba9c8(ctx); return; }
}

void sub_08b88abc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08abad54(ctx); return; }
}

void sub_08b88ac4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08abb52c(ctx); return; }
}

void sub_08b88acc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88adc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27808);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88aec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88afc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29000);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88b0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88b1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88b2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28896);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88b3c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08abbee0(ctx); return; }
}

void sub_08b88b44(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88b54(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08abc24c(ctx); return; }
}

void sub_08b88b5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88b6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29256);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[3] + uint32_t(-28600);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]); if (_take) { goto L_08b88bac; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88bacu; g_hle->dispatchCall(ctx, _tgt); }
L_08b88bac:;
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29168);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29168);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b88bd8u; sub_08b279ac(ctx); }
    sub_08b88bd8(ctx);
}

void sub_08b88bd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c20000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29256);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = ctx.r[3] + uint32_t(-28600);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]); if (_take) { goto L_08b88c18; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88c18u; g_hle->dispatchCall(ctx, _tgt); }
L_08b88c18:;
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29168);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29168);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b88c48u; sub_08b279ac(ctx); }
    sub_08b88c48(ctx);
}

void sub_08b88c48(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88c50(ctx); return; }
}

void sub_08b88c50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27688);
    ctx.r[3] = ctx.r[3] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b88c6c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88c74(ctx); return; }
}

void sub_08b88c74(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-27688);
    ctx.r[5] = ctx.r[5] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b88c90(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88c98(ctx); return; }
}

void sub_08b88c98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27656);
    ctx.r[3] = ctx.r[3] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b88cb4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88cbc(ctx); return; }
}

void sub_08b88cbc(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-27656);
    ctx.r[5] = ctx.r[5] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b88cd8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88ce0(ctx); return; }
}

void sub_08b88ce0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27624);
    ctx.r[3] = ctx.r[3] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b88cfc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88d04(ctx); return; }
}

void sub_08b88d04(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-27624);
    ctx.r[5] = ctx.r[5] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b88d20(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88d28(ctx); return; }
}

void sub_08b88d28(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27592);
    ctx.r[3] = ctx.r[3] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b88d44(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88d4c(ctx); return; }
}

void sub_08b88d4c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-27592);
    ctx.r[5] = ctx.r[5] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b88d68(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88d70(ctx); return; }
}

void sub_08b88d70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27560);
    ctx.r[3] = ctx.r[3] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b88d8c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88d94(ctx); return; }
}

void sub_08b88d94(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-27560);
    ctx.r[5] = ctx.r[5] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b88db0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88db8(ctx); return; }
}

void sub_08b88db8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27528);
    ctx.r[3] = ctx.r[3] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b88dd4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88ddc(ctx); return; }
}

void sub_08b88ddc(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c20000u;
    ctx.r[5] = 0x08c20000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-27528);
    ctx.r[5] = ctx.r[5] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]); sub_08921044(ctx); return; }
}

void sub_08b88df8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b88e00(ctx); return; }
}

void sub_08b88e00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27488);
    ctx.r[3] = ctx.r[3] + uint32_t(-29280);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b88e1c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08abd444(ctx); return; }
}

void sub_08b88e24(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08abd978(ctx); return; }
}

void sub_08b88e2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88e94; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88e60; } }
L_08b88e4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88e60:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88e70u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88e4c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88e94:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88ea4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88e4c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b88e4c; }
}

void sub_08b88eb8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b88ec8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b88ed8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88f40; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88f0c; } }
L_08b88ef8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88f0c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88f1cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88ef8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88f40:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88f50u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88ef8; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b88ef8; }
}

void sub_08b88f64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b88fcc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b88f98; } }
L_08b88f84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88f98:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88fa8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88f84; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b88fcc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b88fdcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b88f84; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(0u)); goto L_08b88f84; }
}

void sub_08b88ff0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89058; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89024; } }
L_08b89010:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89024:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89034u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89010; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89058:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89068u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89010; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b89010; }
}

void sub_08b8907c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b89084(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b890ec; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b890b8; } }
L_08b890a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b890b8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b890c8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b890a4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b890ec:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b890fcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b890a4; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b890a4; }
}

void sub_08b89110(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(2); return; }
}

void sub_08b89118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89180; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8914c; } }
L_08b89138:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8914c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8915cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89138; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89180:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89190u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89138; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(0u)); goto L_08b89138; }
}

void sub_08b891a4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(3); return; }
}

void sub_08b891ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b891bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b891cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b891dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b891ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b891fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8920c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b8921c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-28640);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b8922c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89294; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89260; } }
L_08b8924c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89260:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89270u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8924c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89294:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b892a4u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8924c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8924c; }
}

void sub_08b892b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b892c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b892d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89340; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8930c; } }
L_08b892f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8930c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8931cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b892f8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89340:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89350u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b892f8; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b892f8; }
}

void sub_08b89364(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89374(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27920);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89384(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89394(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b893a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27808);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b893b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27808);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b893c4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b893cc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b893dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27744);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b893ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89454; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89420; } }
L_08b8940c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89420:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89430u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8940c; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89454:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89464u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b8940c; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b8940c; }
}

void sub_08b89478(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89488(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89498(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b89500; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b894cc; } }
L_08b894b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b894cc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b894dcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b894b8; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89500:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89510u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b894b8; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b894b8; }
}

void sub_08b89524(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27656);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b89534(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27656);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89544(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b89558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b895c0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b8958c; } }
L_08b89578:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8958c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8959cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89578; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b895c0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b895d0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89578; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89578; }
}

void sub_08b895e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27624);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b895f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27624);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b89604(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08b8966c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b89638; } }
L_08b89624:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b89638:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b89648u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89624; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b8966c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b8967cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b89624; } }
    ctx.r[3] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(0u)); goto L_08b89624; }
}

void sub_08b89690(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b896a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-27592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}
